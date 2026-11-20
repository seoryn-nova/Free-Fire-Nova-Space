#!/usr/bin/env python3
"""Restore scene GUID identities across a fresh AssetRipper Unity export.

The checked-in source project uses sequential levelN scene paths; the fresh
export restores the historical original_scene_path names. The CSV maps both
layouts by build index. This tool validates both build-settings files and both
sets of scene sidecars, then remaps references and restores source GUIDs only
inside the separately downloaded export. The source project is never edited.
"""
from __future__ import annotations

import argparse
import csv
import hashlib
import os
import re
import shutil
import sys
import tempfile
from dataclasses import dataclass
from pathlib import Path, PurePosixPath
from typing import Dict, List, Tuple

ZERO_GUID = "0" * 32
PROJECT_PREFIX = "FF NOVA SPACE/"
GUID_LINE_RE = re.compile(r"(?m)^guid:\s*([0-9a-fA-F]{32})\s*$")
BUILD_ENTRY_RE = re.compile(
    r"(?m)^  - enabled: (?P<enabled>[01])\r?\n"
    r"    path: (?P<path>[^\r\n]+)\r?\n"
    r"    guid: (?P<guid>[0-9a-fA-F]{32})(?P<ending>\r?)$"
)
GUID_TOKEN_RE = re.compile(r"(?<![0-9a-fA-F])[0-9a-fA-F]{32}(?![0-9a-fA-F])")
REQUIRED_COLUMNS = (
    "unity_build_index_0based",
    "original_scene_path",
    "asset_ripper_scene_path",
    "asset_ripper_scene_name",
    "asset_ripper_blob_sha",
)
TEXT_EXTENSIONS = {
    ".unity", ".prefab", ".asset", ".meta", ".mat", ".controller",
    ".overridecontroller", ".anim", ".playable", ".mask", ".guiskin",
    ".fontsettings", ".rendertexture", ".cubemap", ".flare", ".giparams",
    ".lighting", ".physicmaterial", ".terrainlayer", ".preset", ".asmdef",
    ".json", ".txt", ".xml", ".yaml", ".yml", ".uss", ".uxml",
    ".shader", ".compute", ".cginc", ".hlsl", ".cs", ".rsp", ".config",
    ".manifest",
}


@dataclass(frozen=True)
class SceneRecord:
    index: int
    relative_path: Path
    source_meta: Path
    target_scene: Path
    target_meta: Path
    old_guid: str
    export_build_setting_guid: str
    original_guid: str


def git_blob_sha1(path: Path) -> str:
    data = path.read_bytes()
    header = b"blob " + str(len(data)).encode("ascii") + b"\0"
    return hashlib.sha1(header + data).hexdigest()


def safe_relative_path(value: str) -> Path:
    if "\\" in value:
        raise ValueError("Mapped paths must use forward slashes: {}".format(value))
    parsed = PurePosixPath(value)
    if parsed.is_absolute() or any(part in ("", ".", "..") for part in parsed.parts):
        raise ValueError("Unsafe relative path: {}".format(value))
    return Path(*parsed.parts)


def read_single_guid(path: Path) -> str:
    if not path.is_file():
        raise FileNotFoundError("Scene .meta is missing: {}".format(path))
    matches = GUID_LINE_RE.findall(path.read_text(encoding="utf-8"))
    if len(matches) != 1:
        raise ValueError("Expected exactly one GUID in {}; found {}.".format(path, len(matches)))
    guid = matches[0].lower()
    if guid == ZERO_GUID:
        raise ValueError("Zero GUID is not valid for a scene asset: {}".format(path))
    return guid


def load_mapping(mapping_path: Path) -> List[dict]:
    with mapping_path.open("r", encoding="utf-8-sig", newline="") as handle:
        reader = csv.DictReader(handle)
        columns = reader.fieldnames or []
        missing = [name for name in REQUIRED_COLUMNS if name not in columns]
        if missing:
            raise ValueError("Mapping CSV is missing columns: {}".format(", ".join(missing)))
        rows = list(reader)
    if not rows:
        raise ValueError("Scene mapping CSV is empty.")

    seen_export_paths = set()
    for index, row in enumerate(rows):
        try:
            mapped_index = int(row["unity_build_index_0based"])
        except (TypeError, ValueError):
            raise ValueError("Invalid build index in mapping row {}.".format(index + 2))
        if mapped_index != index:
            raise ValueError(
                "Build indexes must be contiguous from zero; row {} has index {}."
                .format(index + 2, mapped_index)
            )
        original = row["original_scene_path"].strip()
        exported = row["asset_ripper_scene_path"].strip()
        if not original.startswith("Assets/Scenes/") or not original.endswith(".unity"):
            raise ValueError("Unexpected original scene path: {}".format(original))
        safe_relative_path(original)
        if not exported.startswith(PROJECT_PREFIX + "Assets/Scenes/") or not exported.endswith(".unity"):
            raise ValueError("Unexpected AssetRipper scene path: {}".format(exported))
        safe_relative_path(exported[len(PROJECT_PREFIX):])
        if exported in seen_export_paths:
            raise ValueError("Duplicate mapped source scene path: {}".format(exported))
        seen_export_paths.add(exported)
        name = row["asset_ripper_scene_name"].strip()
        if name and name != PurePosixPath(exported).stem:
            raise ValueError("Mapped scene name does not match its path: {}".format(exported))
        digest = row["asset_ripper_blob_sha"].strip().lower()
        if not re.fullmatch(r"[0-9a-f]{40}", digest):
            raise ValueError("Invalid scene Git blob SHA-1 at mapping row {}.".format(index + 2))
    return rows


def read_source_build_settings(path: Path) -> List[Tuple[str, str, str]]:
    if not path.is_file():
        raise FileNotFoundError("Original EditorBuildSettings.asset is missing: {}".format(path))
    entries = list(BUILD_ENTRY_RE.finditer(path.read_text(encoding="utf-8")))
    return [
        (m.group("enabled"), m.group("path").strip(), m.group("guid").lower())
        for m in entries
    ]


def iter_project_meta_files(project_root: Path):
    for current, dirnames, filenames in os.walk(project_root, topdown=True, followlinks=False):
        current_path = Path(current)
        dirnames[:] = [d for d in dirnames if not (current_path / d).is_symlink()]
        for filename in filenames:
            path = current_path / filename
            if filename.lower().endswith(".meta") and path.is_file() and not path.is_symlink():
                yield path


def iter_project_text_files(project_root: Path):
    for area in ("Assets", "ProjectSettings", "Packages"):
        root = project_root / area
        if not root.exists():
            continue
        for current, dirnames, filenames in os.walk(root, topdown=True, followlinks=False):
            current_path = Path(current)
            dirnames[:] = [d for d in dirnames if not (current_path / d).is_symlink()]
            for filename in filenames:
                path = current_path / filename
                if path.is_symlink() or not path.is_file():
                    continue
                if path.suffix.lower() in TEXT_EXTENSIONS:
                    yield path


def atomic_write(path: Path, data: bytes) -> None:
    descriptor, temporary_name = tempfile.mkstemp(
        prefix="." + path.name + ".", suffix=".tmp", dir=str(path.parent)
    )
    temporary = Path(temporary_name)
    try:
        with os.fdopen(descriptor, "wb") as handle:
            handle.write(data)
            handle.flush()
            os.fsync(handle.fileno())
        shutil.copystat(str(path), str(temporary))
        os.replace(str(temporary), str(path))
    except Exception:
        try:
            temporary.unlink()
        except OSError:
            pass
        raise


def build_plan(
    export_project: Path,
    source_project: Path,
    mapping_path: Path,
    allow_reserialized_scenes: bool = False,
) -> dict:
    export_project = export_project.expanduser().resolve()
    source_project = source_project.expanduser().resolve()
    if not (export_project / "Assets").is_dir() or not (export_project / "ProjectSettings").is_dir():
        raise ValueError("Export root must contain Assets/ and ProjectSettings/.")

    rows = load_mapping(mapping_path)
    source_settings = read_source_build_settings(
        source_project / "ProjectSettings" / "EditorBuildSettings.asset"
    )
    export_settings = read_source_build_settings(
        export_project / "ProjectSettings" / "EditorBuildSettings.asset"
    )
    if len(source_settings) != len(rows):
        raise ValueError(
            "Source project build settings contain {} scenes but mapping has {}."
            .format(len(source_settings), len(rows))
        )
    if len(export_settings) != len(rows):
        raise ValueError(
            "Exported build settings contain {} scenes but mapping has {}."
            .format(len(export_settings), len(rows))
        )

    records: List[SceneRecord] = []
    seen_original: Dict[str, str] = {}
    seen_export: Dict[str, str] = {}
    hash_mismatches = []
    export_setting_guid_mismatches = 0

    for index, row in enumerate(rows):
        source_enabled, source_setting_path, source_setting_guid = source_settings[index]
        export_enabled, export_setting_path, export_setting_guid = export_settings[index]
        if source_enabled != "1" or export_enabled != "1":
            raise ValueError("Source or exported build index {} is disabled.".format(index))

        original_path = row["original_scene_path"].strip()
        exported_path = row["asset_ripper_scene_path"].strip()
        source_relative = safe_relative_path(exported_path[len(PROJECT_PREFIX):])
        target_relative = safe_relative_path(original_path)

        # The checked-in project is the earlier sequential levelN export.
        # The fresh AssetRipper export preserves the original scene paths.
        if source_setting_path != source_relative.as_posix():
            raise ValueError(
                "Source project build-settings path mismatch at index {}: {} != {}."
                .format(index, source_setting_path, source_relative.as_posix())
            )
        if export_setting_path != target_relative.as_posix():
            raise ValueError(
                "Fresh export build-settings path mismatch at index {}: {} != {}."
                .format(index, export_setting_path, target_relative.as_posix())
            )

        source_scene = source_project / source_relative
        source_meta = source_scene.with_name(source_scene.name + ".meta")
        target_scene = export_project / target_relative
        target_meta = target_scene.with_name(target_scene.name + ".meta")

        if not target_scene.is_file():
            raise FileNotFoundError("Exported scene is missing at build index {}: {}".format(index, target_scene))
        if not target_meta.is_file():
            raise FileNotFoundError("Exported scene .meta is missing at build index {}: {}".format(index, target_meta))

        actual_hash = git_blob_sha1(target_scene)
        expected_hash = row["asset_ripper_blob_sha"].strip().lower()
        if actual_hash != expected_hash:
            if not allow_reserialized_scenes:
                raise ValueError(
                    "Scene content hash mismatch at build index {} ({}):\n  expected: {}\n  actual:   {}"
                    .format(index, target_relative.as_posix(), expected_hash, actual_hash)
                )
            if len(hash_mismatches) < 10:
                hash_mismatches.append({
                    "build_index": index,
                    "scene": target_relative.as_posix(),
                    "expected_sha": expected_hash,
                    "actual_sha": actual_hash,
                })

        original_guid = read_single_guid(source_meta)
        if source_setting_guid != original_guid:
            raise ValueError(
                "Source EditorBuildSettings GUID does not match source scene .meta at index {} ({})."
                .format(index, source_relative)
            )
        exported_guid = read_single_guid(target_meta)
        if export_setting_guid != exported_guid:
            # The path and build index identify the scene. The build-settings
            # GUID is normalized per entry after all other asset references
            # are remapped, so a stale GUID owned by another asset is never
            # globally rewritten.
            export_setting_guid_mismatches += 1

        previous = seen_original.get(original_guid)
        if previous is not None:
            raise ValueError("Duplicate original scene GUID {} at {} and {}.".format(original_guid, previous, target_relative.as_posix()))
        seen_original[original_guid] = target_relative.as_posix()
        previous_export = seen_export.get(exported_guid)
        if previous_export is not None:
            raise ValueError("Duplicate AssetRipper scene GUID {} at {} and {}.".format(exported_guid, previous_export, target_relative.as_posix()))
        seen_export[exported_guid] = target_relative.as_posix()

        records.append(SceneRecord(
            index=index,
            relative_path=target_relative,
            source_meta=source_meta,
            target_scene=target_scene,
            target_meta=target_meta,
            old_guid=exported_guid,
            export_build_setting_guid=export_setting_guid,
            original_guid=original_guid,
        ))

    old_to_new: Dict[str, str] = {}
    old_guid_to_scene: Dict[str, str] = {}
    original_guid_to_scene = {
        record.original_guid: record.relative_path.as_posix()
        for record in records
    }
    for record in records:
        scene_path = record.relative_path.as_posix()
        if record.old_guid == record.original_guid:
            continue
        prior_scene = old_guid_to_scene.get(record.old_guid)
        if prior_scene is not None and prior_scene != scene_path:
            raise ValueError(
                "A fresh export scene GUID is assigned to multiple build scenes: {} ({} and {})."
                .format(record.old_guid, prior_scene, scene_path)
            )
        old_guid_to_scene[record.old_guid] = scene_path
        old_to_new[record.old_guid] = record.original_guid

    # An original GUID may already exist in the exported project only when it
    # belongs to the corresponding scene. Otherwise remapping would collide.
    meta_index: Dict[str, List[Path]] = {}
    for meta_path in iter_project_meta_files(export_project):
        try:
            guid = read_single_guid(meta_path)
        except (ValueError, UnicodeDecodeError):
            continue
        meta_index.setdefault(guid, []).append(meta_path)

    for record in records:
        for existing_path in meta_index.get(record.original_guid, []):
            if existing_path.resolve() != record.target_meta.resolve():
                raise ValueError(
                    "Original scene GUID collision: {} is already assigned to {} (scene {})."
                    .format(record.original_guid, existing_path, record.relative_path)
                )
        for existing_path in meta_index.get(record.old_guid, []):
            if existing_path.resolve() != record.target_meta.resolve():
                raise ValueError(
                    "Fresh export scene GUID is also assigned to an unrelated asset: {} ({})."
                    .format(record.old_guid, existing_path)
                )

    # Refuse cross-scene cycles: old scene GUIDs must not also be desired
    # canonical GUIDs for a different scene.
    for old_guid, scene in old_guid_to_scene.items():
        wanted_for = original_guid_to_scene.get(old_guid)
        if wanted_for is not None and wanted_for != scene:
            raise ValueError(
                "Ambiguous scene GUID remap: {} is the exported GUID for {} but the original GUID for {}."
                .format(old_guid, scene, wanted_for)
            )

    text_files = list(iter_project_text_files(export_project))
    reference_counts: Dict[str, int] = {guid: 0 for guid in old_to_new}
    files_to_rewrite = []
    files_scanned = 0
    for path in text_files:
        try:
            raw = path.read_bytes()
            if b"\0" in raw:
                continue
            content = raw.decode("utf-8")
        except (OSError, UnicodeDecodeError):
            continue
        files_scanned += 1
        found = []
        for match in GUID_TOKEN_RE.finditer(content):
            guid = match.group(0).lower()
            if guid in old_to_new:
                reference_counts[guid] += 1
                found.append(guid)
        if found:
            files_to_rewrite.append((path, content))

    missing_old_references = [guid for guid, count in reference_counts.items() if count == 0]
    if missing_old_references:
        raise ValueError(
            "Could not find exported scene GUIDs in project text files: {}."
            .format(", ".join(missing_old_references[:10]))
        )

    sidecar_replacements = sum(
        1 for record in records if record.target_meta.read_bytes() != record.source_meta.read_bytes()
    )
    return {
        "export_project": export_project,
        "records": records,
        "old_to_new": old_to_new,
        "text_files": text_files,
        "files_to_rewrite": files_to_rewrite,
        "scene_count": len(records),
        "remapped_scene_guids": len(old_to_new),
        "already_canonical_scene_guids": len(records) - len(old_to_new),
        "text_files_scanned": files_scanned,
        "files_rewritten": len(files_to_rewrite),
        "guid_reference_occurrences": sum(reference_counts.values()),
        "guid_reference_counts": reference_counts,
        "sidecar_files_to_replace": sidecar_replacements,
        "hash_mismatch_count": len(hash_mismatches),
        "hash_mismatch_examples": hash_mismatches,
        "export_build_settings_guid_mismatches": export_setting_guid_mismatches,
        "export_build_settings_path": export_project / "ProjectSettings" / "EditorBuildSettings.asset",
    }


def apply_plan(plan: dict) -> dict:
    old_to_new: Dict[str, str] = plan["old_to_new"]
    rewritten_files = 0
    rewritten_occurrences = 0
    for path, content in plan["files_to_rewrite"]:
        file_count = 0

        def replace_guid(match):
            nonlocal file_count
            old = match.group(0).lower()
            new = old_to_new.get(old)
            if new is None:
                return match.group(0)
            file_count += 1
            return new

        rewritten = GUID_TOKEN_RE.sub(replace_guid, content)
        if rewritten != content:
            atomic_write(path, rewritten.encode("utf-8"))
            rewritten_files += 1
            rewritten_occurrences += file_count

    # Normalize only the GUID field in each build-settings entry by its
    # already-validated build index and scene path. Do not globally remap a
    # stale build-settings GUID: it may still belong to an unrelated asset.
    settings_path = plan["export_build_settings_path"]
    settings_text = settings_path.read_text(encoding="utf-8")
    settings_entries = list(BUILD_ENTRY_RE.finditer(settings_text))
    records = plan["records"]
    if len(settings_entries) != len(records):
        raise IOError(
            "Exported EditorBuildSettings changed after preflight: {} entries for {} scenes."
            .format(len(settings_entries), len(records))
        )
    settings_edits = []
    for index, (entry, record) in enumerate(zip(settings_entries, records)):
        if entry.group("enabled") != "1" or entry.group("path").strip() != record.relative_path.as_posix():
            raise IOError(
                "Exported EditorBuildSettings path/order changed after preflight at index {}."
                .format(index)
            )
        if entry.group("guid").lower() != record.original_guid:
            settings_edits.append((entry.start("guid"), entry.end("guid"), record.original_guid))
    for start, end, value in sorted(settings_edits, key=lambda item: item[0], reverse=True):
        settings_text = settings_text[:start] + value + settings_text[end:]
    if settings_edits:
        atomic_write(settings_path, settings_text.encode("utf-8"))

    # Restore original scene importer sidecars after serialized references and
    # build settings have been normalized.
    for record in records:
        atomic_write(record.target_meta, record.source_meta.read_bytes())

    # Re-scan exported Unity text assets to make sure no old mapped GUID remains.
    stale = {}
    for path in iter_project_text_files(plan["export_project"]):
        try:
            raw = path.read_bytes()
            if b"\0" in raw:
                continue
            content = raw.decode("utf-8")
        except (OSError, UnicodeDecodeError):
            continue
        for match in GUID_TOKEN_RE.finditer(content):
            guid = match.group(0).lower()
            if guid in old_to_new and old_to_new[guid] != guid:
                stale[guid] = stale.get(guid, 0) + 1
    if stale:
        raise IOError("Stale AssetRipper scene GUID references remain after remap: {}".format(stale))

    for record in plan["records"]:
        actual = read_single_guid(record.target_meta)
        if actual != record.original_guid:
            raise IOError("Original scene GUID restore failed at {}.".format(record.target_meta))

    return {
        "files_rewritten": rewritten_files,
        "guid_reference_occurrences_rewritten": rewritten_occurrences,
        "scene_sidecars_restored": len(plan["records"]),
    }


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--export-project-root", type=Path, required=True)
    parser.add_argument("--source-project-root", type=Path, required=True)
    parser.add_argument("--mapping", type=Path, required=True)
    parser.add_argument(
        "--allow-reserialized-scenes",
        action="store_true",
        help="Allow AssetRipper YAML bytes to differ from the mapping hash while retaining strict index/path/name/GUID checks.",
    )
    parser.add_argument("--apply", action="store_true", help="Apply the validated GUID remap to the exported project.")
    args = parser.parse_args()

    try:
        plan = build_plan(
            args.export_project_root,
            args.source_project_root,
            args.mapping,
            allow_reserialized_scenes=args.allow_reserialized_scenes,
        )
        print("Unity scene GUID restoration preflight")
        print("--------------------------------------")
        for key in (
            "scene_count", "remapped_scene_guids", "already_canonical_scene_guids",
            "text_files_scanned", "files_rewritten", "guid_reference_occurrences",
            "sidecar_files_to_replace", "hash_mismatch_count",
            "export_build_settings_guid_mismatches",
        ):
            print("{}: {:,}".format(key.replace("_", " ").title(), plan[key]))
        if plan["hash_mismatch_examples"]:
            print("Reserialized scene hash examples:")
            for item in plan["hash_mismatch_examples"]:
                print("  index {build_index}: {scene} expected={expected_sha} actual={actual_sha}".format(**item))
        if not args.apply:
            print("Export build-settings GUIDs to normalize: {:,}".format(plan["export_build_settings_guid_mismatches"]))
        print("Dry-run only. No files were changed.")
            return 0

        result = apply_plan(plan)
        print("\nScene GUID restoration applied successfully.")
        for key, value in result.items():
            print("{}: {:,}".format(key.replace("_", " ").title(), value))
        return 0
    except Exception as exc:
        print("ERROR: {}".format(exc), file=sys.stderr)
        return 2


if __name__ == "__main__":
    raise SystemExit(main())
