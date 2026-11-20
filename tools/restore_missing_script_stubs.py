#!/usr/bin/env python3
"""Restore verified, empty AssetRipper script shells into a separate Unity export.

This utility only copies three allow-listed source stubs whose exact GUIDs are
referenced by the finalized export. It does not recover gameplay code, edit
scene YAML, or modify the source Unity project.
"""
from __future__ import annotations

import argparse
import json
import re
import shutil
import sys
from collections import Counter
from pathlib import Path

SCRIPT_REF_RE = re.compile(
    r"\bm_Script:\s*\{[^}\r\n]*?\bguid:\s*([0-9a-fA-F]{32})",
    re.MULTILINE,
)
META_GUID_RE = re.compile(r"(?m)^guid:\s*([0-9a-fA-F]{32})\s*$")
ZERO_GUID = "0" * 32
SERIALIZED_EXTENSIONS = {
    ".unity", ".prefab", ".asset", ".controller", ".overridecontroller",
    ".anim", ".mat", ".mask", ".playable", ".terrainlayer",
    ".physicmaterial", ".guiskin", ".preset", ".rendertexture",
    ".lighting", ".giparams",
}

# Exact original GUID -> source-project-relative script path and empty type declaration.
# The declaration check intentionally rejects any fields or methods: these are
# reference-preserving shells, not reconstructed implementations.
ALLOWLIST = {
    "545ce5f9d7148e8d1b7dbaf6ce8e3e6b": (
        Path("Assets/Scripts/Assembly-CSharp/DrawCircle.cs"),
        "usingUnityEngine;publicclassDrawCircle:MonoBehaviour{}",
    ),
    "4e1c2e531ee3bd710cb2a15b4ae8bc8d": (
        Path("Assets/Scripts/Assembly-CSharp/COW/SceneHelper.cs"),
        "usingUnityEngine;namespaceCOW{publicclassSceneHelper:MonoBehaviour{}}",
    ),
    "72b9f00c674b23367b6f7b59a204afa0": (
        Path("Assets/Scripts/Assembly-CSharp/DrawRectangle.cs"),
        "usingUnityEngine;publicclassDrawRectangle:MonoBehaviour{}",
    ),
}


def normalize_code(source: str) -> str:
    """Remove C# comments and whitespace for a strict empty-shell comparison."""
    source = re.sub(r"/\*.*?\*/", "", source, flags=re.DOTALL)
    source = re.sub(r"//[^\r\n]*", "", source)
    return re.sub(r"\s+", "", source)


def read_single_guid(meta_path: Path) -> str:
    if not meta_path.is_file():
        raise FileNotFoundError("Missing script metadata: {}".format(meta_path))
    text = meta_path.read_text(encoding="utf-8")
    matches = META_GUID_RE.findall(text)
    if len(matches) != 1:
        raise ValueError(
            "Expected exactly one GUID in {}; found {}".format(meta_path, len(matches))
        )
    guid = matches[0].lower()
    if guid == ZERO_GUID:
        raise ValueError("Zero GUID is invalid: {}".format(meta_path))
    return guid


def build_script_meta_index(assets_root: Path) -> dict[str, str]:
    if not assets_root.is_dir():
        raise FileNotFoundError("Unity Assets directory not found: {}".format(assets_root))
    index: dict[str, str] = {}
    for meta_path in assets_root.rglob("*.cs.meta"):
        guid = read_single_guid(meta_path)
        relative = meta_path.relative_to(assets_root.parent).as_posix()
        if guid in index:
            raise ValueError(
                "Duplicate script GUID {}: {} and {}".format(
                    guid, index[guid], relative
                )
            )
        index[guid] = relative
    return index


def scan_script_references(assets_root: Path) -> Counter:
    """Count m_Script GUIDs line-by-line to avoid loading large Unity assets at once."""
    counts: Counter = Counter()
    if not assets_root.is_dir():
        raise FileNotFoundError("Unity Assets directory not found: {}".format(assets_root))
    for path in assets_root.rglob("*"):
        if not path.is_file() or path.suffix.lower() not in SERIALIZED_EXTENSIONS:
            continue
        try:
            with path.open("r", encoding="utf-8", errors="replace") as handle:
                for line in handle:
                    for match in SCRIPT_REF_RE.finditer(line):
                        counts[match.group(1).lower()] += 1
        except OSError as exc:
            raise OSError("Could not read serialized asset {}: {}".format(path, exc))
    return counts


def scan_script_reference_locations(assets_root: Path) -> dict[str, dict[str, int]]:
    """List serialized Unity files that reference each allow-listed script GUID."""
    locations: dict[str, Counter] = {guid: Counter() for guid in ALLOWLIST}
    if not assets_root.is_dir():
        raise FileNotFoundError("Unity Assets directory not found: {}".format(assets_root))
    for path in assets_root.rglob("*"):
        if not path.is_file() or path.suffix.lower() not in SERIALIZED_EXTENSIONS:
            continue
        relative = path.relative_to(assets_root.parent).as_posix()
        try:
            with path.open("r", encoding="utf-8", errors="replace") as handle:
                for line in handle:
                    for match in SCRIPT_REF_RE.finditer(line):
                        guid = match.group(1).lower()
                        if guid in locations:
                            locations[guid][relative] += 1
        except OSError as exc:
            raise OSError("Could not read serialized asset {}: {}".format(path, exc))
    return {
        guid: dict(sorted(file_counts.items()))
        for guid, file_counts in locations.items()
    }


def validate_source_shell(source_project: Path, guid: str) -> tuple[Path, Path, str]:
    relative_script, expected = ALLOWLIST[guid]
    script_path = source_project / relative_script
    meta_path = Path(str(script_path) + ".meta")
    if not script_path.is_file():
        raise FileNotFoundError("Allow-listed source script is missing: {}".format(script_path))
    actual_guid = read_single_guid(meta_path)
    if actual_guid != guid:
        raise ValueError(
            "Source GUID mismatch for {}: expected {}, found {}".format(
                script_path, guid, actual_guid
            )
        )
    code = script_path.read_text(encoding="utf-8")
    if normalize_code(code) != expected:
        raise ValueError(
            "Source script is no longer the verified empty AssetRipper shell: {}".format(
                script_path
            )
        )
    return script_path, meta_path, expected


def restore_missing_script_stubs(
    source_project: Path, export_project: Path, apply: bool = False
) -> dict:
    source_project = source_project.expanduser().resolve()
    export_project = export_project.expanduser().resolve()
    # Prevent accidental writes into the checked-out source tree. Source and
    # export must be separate, non-nested project roots.
    if (
        source_project == export_project
        or source_project in export_project.parents
        or export_project in source_project.parents
    ):
        raise ValueError("Source and export projects must be separate, non-nested directories.")
    source_assets = source_project / "Assets"
    export_assets = export_project / "Assets"

    source_index = build_script_meta_index(source_assets)
    export_index = build_script_meta_index(export_assets)
    reference_counts = scan_script_references(export_assets)
    reference_locations = scan_script_reference_locations(export_assets)

    plan = []
    for guid, (relative_script, _) in ALLOWLIST.items():
        count = reference_counts.get(guid, 0)
        if count == 0:
            plan.append({
                "guid": guid,
                "script": relative_script.as_posix(),
                "references": 0,
                "status": "not_referenced",
            })
            continue

        source_script, source_meta, _ = validate_source_shell(source_project, guid)
        source_matches = source_index.get(guid)
        expected_meta_path = relative_script.as_posix() + ".meta"
        if source_matches != expected_meta_path:
            raise ValueError(
                "Allow-listed GUID {} does not map to its expected source path".format(guid)
            )
        destination_script = export_project / relative_script
        destination_meta = Path(str(destination_script) + ".meta")
        indexed_export_path = export_index.get(guid)

        if indexed_export_path is not None:
            if indexed_export_path != expected_meta_path:
                raise ValueError(
                    "GUID {} already exists at unexpected export path {}".format(
                        guid, indexed_export_path
                    )
                )
            if not destination_script.is_file() or not destination_meta.is_file():
                raise ValueError(
                    "Export has a script GUID sidecar without its matching script: {}".format(
                        destination_script
                    )
                )
            plan.append({
                "guid": guid,
                "script": relative_script.as_posix(),
                "references": count,
                "status": "already_present",
            })
            continue

        if destination_script.exists() or destination_meta.exists():
            raise FileExistsError(
                "Refusing to overwrite a partial/conflicting export file: {}".format(
                    destination_script
                )
            )

        plan.append({
            "guid": guid,
            "script": relative_script.as_posix(),
            "references": count,
            "status": "copied" if apply else "planned",
            "_source_script": source_script,
            "_source_meta": source_meta,
            "_destination_script": destination_script,
            "_destination_meta": destination_meta,
        })

    if apply:
        for item in plan:
            if item["status"] != "copied":
                continue
            destination_script = item.pop("_destination_script")
            destination_meta = item.pop("_destination_meta")
            source_script = item.pop("_source_script")
            source_meta = item.pop("_source_meta")
            destination_script.parent.mkdir(parents=True, exist_ok=True)
            shutil.copy2(source_script, destination_script)
            shutil.copy2(source_meta, destination_meta)

        final_index = build_script_meta_index(export_assets)
        final_counts = scan_script_references(export_assets)
        unresolved = {
            guid: final_counts.get(guid, 0)
            for guid in ALLOWLIST
            if final_counts.get(guid, 0) and guid not in final_index
        }
        if unresolved:
            raise RuntimeError(
                "Allow-listed script references remain unresolved: {}".format(unresolved)
            )
    else:
        final_index = export_index
        final_counts = reference_counts

    cleaned_plan = [
        {key: value for key, value in item.items() if not key.startswith("_")}
        for item in plan
    ]
    return {
        "mode": "apply" if apply else "dry_run",
        "source_project": str(source_project),
        "export_project": str(export_project),
        "allowlisted_scripts": len(ALLOWLIST),
        "script_references_before": {
            guid: reference_counts.get(guid, 0) for guid in ALLOWLIST
        },
        "script_reference_files_before": reference_locations,
        "script_references_resolved_after": {
            guid: final_counts.get(guid, 0) if guid in final_index else 0
            for guid in ALLOWLIST
        },
        "scripts": cleaned_plan,
        "note": (
            "Copied files are empty AssetRipper shells used only to preserve serialized "
            "MonoBehaviour bindings. Original gameplay logic is NOT restored."
        ),
    }


def parse_args() -> argparse.Namespace:
    parser = argparse.ArgumentParser(
        description="Copy only three verified empty script shells into a separate Unity export."
    )
    parser.add_argument("--source-project", type=Path, required=True)
    parser.add_argument("--export-project", type=Path, required=True)
    parser.add_argument("--apply", action="store_true", help="Copy files; default is dry-run.")
    parser.add_argument("--json", action="store_true", help="Print machine-readable JSON.")
    return parser.parse_args()


def main() -> int:
    args = parse_args()
    try:
        report = restore_missing_script_stubs(
            args.source_project, args.export_project, apply=args.apply
        )
    except (OSError, ValueError, RuntimeError) as exc:
        print("RESTORE ERROR: {}".format(exc), file=sys.stderr)
        return 2

    if args.json:
        print(json.dumps(report, indent=2, ensure_ascii=False))
    else:
        print("Mode: {}".format(report["mode"]))
        for item in report["scripts"]:
            print(
                "{}: {} reference(s), {}".format(
                    item["script"], item["references"], item["status"]
                )
            )
        print(report["note"])
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
