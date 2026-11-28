#!/usr/bin/env python3
"""Read-only audit of Unity serialized asset GUID links.

The tool inventories .meta GUIDs and parses GUID references in Unity text
serialization files. It never edits .meta files, scenes, prefabs or GUIDs.
"""
from __future__ import annotations

import argparse
import csv
import json
import re
import sys
from collections import Counter
from pathlib import Path
from typing import Dict, Iterable, List, Optional, Tuple

GUID_LINE_RE = re.compile(r"(?m)^guid:\s*([0-9a-fA-F]{32})\s*$")
GUID_REFERENCE_RE = re.compile(r"\bguid:\s*([0-9a-fA-F]{32})", re.IGNORECASE)
M_SCRIPT_RE = re.compile(
    r"\bm_Script\s*:\s*\{[^}\r\n]*\bguid:\s*([0-9a-fA-F]{32})",
    re.IGNORECASE,
)
ZERO_GUIDS = {"00000000000000000000000000000000"}
PLACEHOLDER_GUID = "0000000deadbeef15deadf00d0000000"
BUILTIN_GUIDS = {
    "0000000000000000e000000000000000",
    "0000000000000000f000000000000000",
}
SERIALIZED_EXTENSIONS = {
    ".unity", ".prefab", ".asset", ".mat", ".controller", ".anim",
    ".overridecontroller", ".physicmaterial", ".rendertexture",
    ".guiskin", ".mask", ".playable", ".mixer", ".lighting",
    ".flare", ".cubemap", ".spriteatlas", ".preset",
}
SKIP_DIR_NAMES = {".git", "Library", "Temp", "Obj", "Build", "Builds"}


def _is_under_skipped_dir(path: Path, root: Path) -> bool:
    try:
        parts = path.relative_to(root).parts
    except ValueError:
        return True
    return any(part in SKIP_DIR_NAMES for part in parts)


def build_guid_index(
    assets_root: Path, package_root: Optional[Path] = None
) -> Tuple[Dict[str, str], List[dict], List[dict]]:
    """Return GUID -> absolute asset path for Assets and embedded Packages."""
    if not assets_root.is_dir():
        raise FileNotFoundError("Unity Assets directory not found: {}".format(assets_root))

    scan_roots = [assets_root]
    if package_root is not None and package_root.is_dir():
        scan_roots.append(package_root)

    index: Dict[str, str] = {}
    duplicates: List[dict] = []
    malformed: List[dict] = []

    for scan_root in scan_roots:
        for meta_path in scan_root.rglob("*.meta"):
            if _is_under_skipped_dir(meta_path, scan_root):
                continue
            try:
                text = meta_path.read_text(encoding="utf-8-sig", errors="replace")
            except OSError as exc:
                malformed.append({"meta_path": str(meta_path), "error": str(exc)})
                continue

            matches = GUID_LINE_RE.findall(text)
            if len(matches) != 1:
                malformed.append({
                    "meta_path": str(meta_path),
                    "guid_lines_found": len(matches),
                    "reason": "expected exactly one top-level guid line",
                })
                continue

            guid = matches[0].lower()
            asset_path = str(Path(str(meta_path)[:-5]).resolve())
            previous = index.get(guid)
            if previous is not None:
                duplicates.append({
                    "guid": guid,
                    "first_asset_path": previous,
                    "duplicate_asset_path": asset_path,
                })
            else:
                index[guid] = asset_path

    return index, duplicates, malformed


def scan_serialized_references(
    assets_root: Path,
    guid_index: Dict[str, str],
    package_root: Optional[Path] = None,
) -> Tuple[dict, List[dict]]:
    """Stream serialized YAML files from Assets and embedded Packages."""
    files_scanned = 0
    file_counts = Counter()
    references: List[dict] = []
    reference_counts = Counter()
    unresolved_counts = Counter()
    script_total = 0
    script_unresolved = 0
    zero_guid_count = 0
    placeholder_reference_count = 0
    placeholder_script_count = 0
    builtin_reference_count = 0
    builtin_script_count = 0
    unreadable_files: List[dict] = []

    project_root = assets_root.parent
    scan_roots = [assets_root]
    if package_root is not None and package_root.is_dir():
        scan_roots.append(package_root)

    for scan_root in scan_roots:
        for path in scan_root.rglob("*"):
            if not path.is_file() or path.name.endswith(".meta"):
                continue
            if _is_under_skipped_dir(path, scan_root):
                continue
            extension = path.suffix.lower()
            if extension not in SERIALIZED_EXTENSIONS:
                continue

            relative = path.relative_to(project_root).as_posix()
            file_counts[extension] += 1

            try:
                with path.open("r", encoding="utf-8-sig", errors="replace") as handle:
                    for line_number, line in enumerate(handle, start=1):
                        script_match = M_SCRIPT_RE.search(line)
                        script_guid = script_match.group(1).lower() if script_match else None

                        for match in GUID_REFERENCE_RE.finditer(line):
                            guid = match.group(1).lower()
                            if guid in ZERO_GUIDS:
                                zero_guid_count += 1
                                continue

                            reference_kind = "m_Script" if script_guid == guid else "asset"
                            target = guid_index.get(guid)
                            is_placeholder = guid == PLACEHOLDER_GUID
                            is_builtin = guid in BUILTIN_GUIDS

                            if is_placeholder:
                                placeholder_reference_count += 1
                                if reference_kind == "m_Script":
                                    placeholder_script_count += 1
                            if is_builtin:
                                builtin_reference_count += 1
                                if reference_kind == "m_Script":
                                    builtin_script_count += 1

                            resolved = (target is not None and not is_placeholder) or is_builtin
                            reference_counts[reference_kind] += 1
                            if reference_kind == "m_Script":
                                script_total += 1
                            if not resolved:
                                unresolved_counts[reference_kind] += 1
                                if reference_kind == "m_Script":
                                    script_unresolved += 1

                            references.append({
                                "source_path": relative,
                                "line": line_number,
                                "reference_kind": reference_kind,
                                "guid": guid,
                                "placeholder": is_placeholder,
                                "builtin": is_builtin,
                                "resolution_status": (
                                    "asset_ripper_placeholder" if is_placeholder else
                                    "unity_builtin" if is_builtin else
                                    "project_asset" if target is not None else
                                    "unresolved"
                                ),
                                "resolved": resolved,
                                "target_path": (
                                    Path(target).relative_to(project_root).as_posix()
                                    if target is not None else ""
                                ),
                            })
                files_scanned += 1
            except OSError as exc:
                unreadable_files.append({"source_path": relative, "error": str(exc)})

    summary = {
        "assets_root": str(assets_root.resolve()),
        "packages_root": str(package_root.resolve()) if package_root and package_root.is_dir() else None,
        "serialized_files_scanned": files_scanned,
        "serialized_file_counts_by_extension": dict(sorted(file_counts.items())),
        "guid_references_total": sum(reference_counts.values()),
        "guid_references_resolved": sum(1 for item in references if item["resolved"]),
        "guid_references_unresolved": sum(unresolved_counts.values()),
        "script_references_total": script_total,
        "script_references_resolved": script_total - script_unresolved,
        "script_references_unresolved": script_unresolved,
        "zero_guid_references_skipped": zero_guid_count,
        "asset_ripper_placeholder_guid_references": placeholder_reference_count,
        "asset_ripper_placeholder_script_references": placeholder_script_count,
        "unity_builtin_guid_references": builtin_reference_count,
        "unity_builtin_script_references": builtin_script_count,
        "guid_reference_counts_by_kind": dict(reference_counts),
        "unresolved_counts_by_kind": dict(unresolved_counts),
        "script_guids_resolved_to_cs": sum(
            1 for item in references
            if item["reference_kind"] == "m_Script"
            and item["resolved"]
            and item["target_path"].lower().endswith(".cs")
        ),
        "unreadable_serialized_files": unreadable_files,
    }
    return summary, references



def audit_editor_build_settings(project_root: Path) -> Tuple[dict, List[dict], List[dict]]:
    """Validate every EditorBuildSettings scene path and GUID against its .meta."""
    settings_path = project_root / "ProjectSettings" / "EditorBuildSettings.asset"
    if not settings_path.is_file():
        return {
            "editor_build_settings_present": False,
            "editor_build_settings_scene_count": 0,
            "editor_build_settings_enabled_count": 0,
            "editor_build_settings_unique_paths": 0,
            "editor_build_settings_unique_guids": 0,
            "editor_build_settings_scene_files_missing": 0,
            "editor_build_settings_scene_metas_missing": 0,
            "editor_build_settings_guid_mismatches": 0,
            "editor_build_settings_duplicate_paths": 0,
            "editor_build_settings_duplicate_guids": 0,
            "editor_build_settings_diagnostics": [],
        }, [], []

    entries: List[dict] = []
    current: Optional[dict] = None

    def flush_current() -> None:
        nonlocal current
        if current is not None and current.get("path") and current.get("guid"):
            entries.append(current)
        current = None

    with settings_path.open("r", encoding="utf-8-sig", errors="replace") as handle:
        in_scenes = False
        for line in handle:
            if re.match(r"^\\s*m_Scenes:\\s*$", line):
                in_scenes = True
                continue
            if not in_scenes:
                continue

            enabled_match = re.match(r"^\\s*-\\s*enabled:\\s*([01])\\s*$", line)
            if enabled_match:
                flush_current()
                current = {"enabled": int(enabled_match.group(1))}
                continue

            if current is None:
                continue

            path_match = re.match(r"^\\s*path:\\s*(.*?)\\s*$", line)
            if path_match:
                current["path"] = path_match.group(1)
                continue

            guid_match = re.match(r"^\\s*guid:\\s*([0-9a-fA-F]{32})\\s*$", line)
            if guid_match:
                current["guid"] = guid_match.group(1).lower()
                continue
        flush_current()

    path_counts = Counter(item["path"] for item in entries)
    guid_counts = Counter(item["guid"] for item in entries)
    diagnostics: List[dict] = []
    for index, entry in enumerate(entries):
        scene_path = project_root / entry["path"]
        meta_path = Path(str(scene_path) + ".meta")
        meta_guid: Optional[str] = None
        if not scene_path.is_file():
            diagnostics.append({
                "index": index, "path": entry["path"], "guid": entry["guid"],
                "issue": "scene_file_missing", "meta_guid": "",
            })
        if not meta_path.is_file():
            diagnostics.append({
                "index": index, "path": entry["path"], "guid": entry["guid"],
                "issue": "scene_meta_missing", "meta_guid": "",
            })
        else:
            try:
                meta_text = meta_path.read_text(encoding="utf-8-sig", errors="replace")
                meta_guids = GUID_LINE_RE.findall(meta_text)
                if len(meta_guids) == 1:
                    meta_guid = meta_guids[0].lower()
                else:
                    diagnostics.append({
                        "index": index, "path": entry["path"], "guid": entry["guid"],
                        "issue": "scene_meta_malformed", "meta_guid": "",
                    })
            except OSError as exc:
                diagnostics.append({
                    "index": index, "path": entry["path"], "guid": entry["guid"],
                    "issue": "scene_meta_unreadable", "meta_guid": str(exc),
                })

        guid_matches = meta_guid == entry["guid"] if meta_guid is not None else False
        row = {
            "build_index": index,
            "enabled": entry["enabled"],
            "path": entry["path"],
            "build_guid": entry["guid"],
            "scene_exists": scene_path.is_file(),
            "meta_exists": meta_path.is_file(),
            "meta_guid": meta_guid or "",
            "guid_matches_meta": guid_matches,
        }
        entry.update(row)
        if meta_guid is not None and not guid_matches:
            diagnostics.append({
                "index": index, "path": entry["path"], "guid": entry["guid"],
                "issue": "scene_guid_mismatch", "meta_guid": meta_guid,
            })

    duplicate_paths = [path for path, count in path_counts.items() if count > 1]
    duplicate_guids = [guid for guid, count in guid_counts.items() if count > 1]
    for path in duplicate_paths:
        diagnostics.append({
            "index": -1, "path": path, "guid": "", "issue": "duplicate_scene_path",
            "meta_guid": "",
        })
    for guid in duplicate_guids:
        diagnostics.append({
            "index": -1, "path": "", "guid": guid, "issue": "duplicate_scene_guid",
            "meta_guid": "",
        })

    issues = Counter(item["issue"] for item in diagnostics)
    summary = {
        "editor_build_settings_present": True,
        "editor_build_settings_scene_count": len(entries),
        "editor_build_settings_enabled_count": sum(item["enabled"] == 1 for item in entries),
        "editor_build_settings_unique_paths": len(path_counts),
        "editor_build_settings_unique_guids": len(guid_counts),
        "editor_build_settings_scene_files_missing": issues["scene_file_missing"],
        "editor_build_settings_scene_metas_missing": issues["scene_meta_missing"],
        "editor_build_settings_guid_mismatches": issues["scene_guid_mismatch"],
        "editor_build_settings_duplicate_paths": len(duplicate_paths),
        "editor_build_settings_duplicate_guids": len(duplicate_guids),
        "editor_build_settings_diagnostics": diagnostics,
    }
    return summary, entries, diagnostics

def write_csv(path: Path, rows: Iterable[dict], fieldnames: List[str]) -> None:
    path.parent.mkdir(parents=True, exist_ok=True)
    with path.open("w", newline="", encoding="utf-8") as handle:
        writer = csv.DictWriter(handle, fieldnames=fieldnames)
        writer.writeheader()
        writer.writerows(rows)


def audit_project(project_root: Path, output_dir: Optional[Path] = None) -> dict:
    project_root = project_root.resolve()
    assets_root = project_root / "Assets"
    package_root = project_root / "Packages"
    guid_index, duplicates, malformed = build_guid_index(assets_root, package_root)
    summary, references = scan_serialized_references(assets_root, guid_index, package_root)
    build_settings_summary, build_settings_rows, build_settings_diagnostics = audit_editor_build_settings(project_root)
    summary.update(build_settings_summary)

    missing_asset_paths = [
        {"guid": guid, "asset_path": asset_path}
        for guid, asset_path in guid_index.items()
        if not Path(asset_path).exists()
    ]
    summary.update({
        "meta_guid_count": len(guid_index),
        "duplicate_guid_count": len(duplicates),
        "malformed_meta_count": len(malformed),
        "meta_targets_missing_from_disk": len(missing_asset_paths),
        "duplicate_guid_diagnostics": duplicates,
        "malformed_meta_diagnostics": malformed,
        "meta_targets_missing_from_disk_details": missing_asset_paths,
    })

    if output_dir is not None:
        output_dir.mkdir(parents=True, exist_ok=True)
        (output_dir / "asset_link_audit.json").write_text(
            json.dumps(summary, indent=2, ensure_ascii=False),
            encoding="utf-8",
        )
        fields = [
            "source_path", "line", "reference_kind", "guid",
            "placeholder", "builtin", "resolution_status", "resolved", "target_path",
        ]
        write_csv(output_dir / "serialized_guid_references.csv", references, fields)
        build_fields = [
            "build_index", "enabled", "path", "build_guid", "scene_exists",
            "meta_exists", "meta_guid", "guid_matches_meta",
        ]
        write_csv(output_dir / "editor_build_settings_scenes.csv", build_settings_rows, build_fields)
        write_csv(
            output_dir / "editor_build_settings_scene_errors.csv",
            build_settings_diagnostics,
            ["index", "path", "guid", "issue", "meta_guid"],
        )
        write_csv(
            output_dir / "unresolved_guid_references.csv",
            (item for item in references if not item["resolved"]),
            fields,
        )
        write_csv(
            output_dir / "duplicate_meta_guids.csv",
            duplicates,
            ["guid", "first_asset_path", "duplicate_asset_path"],
        )
        write_csv(
            output_dir / "malformed_meta_files.csv",
            malformed,
            ["meta_path", "guid_lines_found", "reason", "error"],
        )

    return summary


def parse_args() -> argparse.Namespace:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument(
        "--project", type=Path, required=True,
        help="Unity project root containing Assets/.",
    )
    parser.add_argument(
        "--output-dir", type=Path, default=None,
        help="Optional output directory for JSON/CSV reports. No project files are modified.",
    )
    parser.add_argument(
        "--fail-on-unresolved-scripts", action="store_true",
        help="Return exit code 1 if unresolved m_Script GUIDs remain.",
    )
    return parser.parse_args()


def main() -> int:
    args = parse_args()
    try:
        summary = audit_project(args.project, args.output_dir)
    except (OSError, ValueError) as exc:
        print("AUDIT ERROR: {}".format(exc), file=sys.stderr)
        return 2

    print("Unity asset-link audit")
    print("Project: {}".format(args.project.resolve()))
    print("Serialized files scanned: {}".format(summary["serialized_files_scanned"]))
    print("Meta GUIDs indexed: {}".format(summary["meta_guid_count"]))
    print("GUID refs: {} total / {} resolved / {} unresolved".format(
        summary["guid_references_total"],
        summary["guid_references_resolved"],
        summary["guid_references_unresolved"],
    ))
    print("m_Script refs: {} total / {} resolved / {} unresolved".format(
        summary["script_references_total"],
        summary["script_references_resolved"],
        summary["script_references_unresolved"],
    ))
    print("AssetRipper placeholder GUID refs: {} ({} m_Script)".format(
        summary["asset_ripper_placeholder_guid_references"],
        summary["asset_ripper_placeholder_script_references"],
    ))
    if summary["editor_build_settings_present"]:
        print("Build Settings scenes: {} total / {} enabled / {} unique paths / {} unique GUIDs".format(
            summary["editor_build_settings_scene_count"],
            summary["editor_build_settings_enabled_count"],
            summary["editor_build_settings_unique_paths"],
            summary["editor_build_settings_unique_guids"],
        ))
        print("Build Settings missing scene/meta/GUID mismatches: {}/{}/{}".format(
            summary["editor_build_settings_scene_files_missing"],
            summary["editor_build_settings_scene_metas_missing"],
            summary["editor_build_settings_guid_mismatches"],
        ))
    print("Unity built-in GUID refs: {}".format(summary["unity_builtin_guid_references"]))
    print("Duplicate GUIDs: {}".format(summary["duplicate_guid_count"]))
    print("Malformed .meta files: {}".format(summary["malformed_meta_count"]))
    print("Meta targets missing from disk: {}".format(summary["meta_targets_missing_from_disk"]))
    if args.output_dir:
        print("Reports: {}".format(args.output_dir.resolve()))

    if args.fail_on_unresolved_scripts and summary["script_references_unresolved"]:
        return 1
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
