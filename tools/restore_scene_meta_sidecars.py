#!/usr/bin/env python3
"""Restore exported scene .meta sidecars from verified original project metadata.

A sidecar is copied only if:
1. The mapping CSV contains a continuous build index and exported scene path.
2. The exported scene exists. By default its Git blob SHA-1 must match the
   recorded hash; --allow-reserialized-scenes permits AssetRipper's YAML
   reserialization to change raw bytes while keeping the path/index checks.
3. The original scene .meta contains exactly one non-zero GUID.
4. The original EditorBuildSettings entry at the same build index points to
   that same scene path and contains the same GUID.
5. All 2,521 original scene GUIDs are unique.

The reserialization option does not relax path, scene-name, GUID, build-index,
or uniqueness validation. It only records raw content hash differences.

The original source project is read-only. Only missing sidecars in the separate
exported project are created. Existing sidecars are never overwritten.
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
from pathlib import Path, PurePosixPath
from typing import Dict, List, Tuple

ZERO_GUID = "0" * 32
GUID_RE = re.compile(r"(?m)^guid:\s*([0-9a-fA-F]{32})\s*$")
ENTRY_RE = re.compile(
    r"(?m)^  - enabled: (?P<enabled>[01])\r?\n"
    r"    path: (?P<path>[^\r\n]+)\r?\n"
    r"    guid: (?P<guid>[0-9a-fA-F]{32})(?P<ending>\r?)$"
)
PROJECT_PREFIX = "FF NOVA SPACE/"
REQUIRED_COLUMNS = (
    "unity_build_index_0based",
    "asset_ripper_scene_path",
    "asset_ripper_blob_sha",
)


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
        raise FileNotFoundError("Source scene .meta is missing: {}".format(path))
    matches = GUID_RE.findall(path.read_text(encoding="utf-8"))
    if len(matches) != 1:
        raise ValueError(
            "Expected exactly one 32-character GUID in {}; found {}."
            .format(path, len(matches))
        )
    guid = matches[0].lower()
    if guid == ZERO_GUID:
        raise ValueError("Source scene .meta contains a zero GUID: {}".format(path))
    return guid


def load_rows(mapping_path: Path) -> List[Dict[str, str]]:
    with mapping_path.open("r", encoding="utf-8-sig", newline="") as handle:
        reader = csv.DictReader(handle)
        columns = reader.fieldnames or []
        missing = [column for column in REQUIRED_COLUMNS if column not in columns]
        if missing:
            raise ValueError("Mapping CSV is missing columns: {}".format(", ".join(missing)))
        rows = list(reader)

    if not rows:
        raise ValueError("Scene mapping CSV is empty.")

    for index, row in enumerate(rows):
        if int(row["unity_build_index_0based"]) != index:
            raise ValueError(
                "Build indexes must be contiguous from zero; row {} has index {}."
                .format(index + 2, row["unity_build_index_0based"])
            )
        mapped_path = row["asset_ripper_scene_path"].strip()
        if not mapped_path.startswith(PROJECT_PREFIX + "Assets/Scenes/"):
            raise ValueError("Unexpected mapped scene path: {}".format(mapped_path))
        if not mapped_path.endswith(".unity"):
            raise ValueError("Mapped path is not a Unity scene: {}".format(mapped_path))
        sha = row["asset_ripper_blob_sha"].strip().lower()
        if not re.fullmatch(r"[0-9a-f]{40}", sha):
            raise ValueError(
                "Invalid Git blob SHA-1 at mapping row {}: {}".format(index + 2, sha)
            )
    return rows


def read_build_settings(path: Path) -> List[Tuple[str, str, str]]:
    if not path.is_file():
        raise FileNotFoundError("Original EditorBuildSettings.asset is missing: {}".format(path))
    text = path.read_text(encoding="utf-8")
    entries = list(ENTRY_RE.finditer(text))
    return [
        (entry.group("enabled"), entry.group("path").strip(), entry.group("guid").lower())
        for entry in entries
    ]


def create_sidecars(
    export_project: Path,
    source_project: Path,
    mapping_path: Path,
    apply: bool = False,
    allow_reserialized_scenes: bool = False,
) -> dict:
    export_project = export_project.expanduser().resolve()
    source_project = source_project.expanduser().resolve()
    rows = load_rows(mapping_path)

    source_settings = read_build_settings(
        source_project / "ProjectSettings" / "EditorBuildSettings.asset"
    )
    if len(source_settings) != len(rows):
        raise ValueError(
            "Original build settings contain {} scenes but mapping has {}."
            .format(len(source_settings), len(rows))
        )

    seen_guids: Dict[str, str] = {}
    missing = []
    already_present = []
    total_bytes = 0
    hash_mismatch_count = 0
    hash_mismatch_examples = []

    plans = []
    for index, row in enumerate(rows):
        enabled, source_setting_path, source_setting_guid = source_settings[index]
        if enabled != "1":
            raise ValueError("Original build index {} is disabled.".format(index))

        exported_repo_path = row["asset_ripper_scene_path"].strip()
        relative_path = safe_relative_path(exported_repo_path[len(PROJECT_PREFIX):])
        expected_source_path = relative_path.as_posix()
        if source_setting_path != expected_source_path:
            raise ValueError(
                "Original build-settings path mismatch at index {}: {} != {}."
                .format(index, source_setting_path, expected_source_path)
            )

        target_scene = export_project / relative_path
        if not target_scene.is_file():
            raise FileNotFoundError(
                "Exported scene is missing at build index {}: {}".format(index, target_scene)
            )

        actual_blob_sha = git_blob_sha1(target_scene)
        expected_blob_sha = row["asset_ripper_blob_sha"].strip().lower()
        if actual_blob_sha != expected_blob_sha:
            if not allow_reserialized_scenes:
                raise ValueError(
                    "Scene content hash mismatch at build index {} ({}):\n  expected: {}\n  actual:   {}"
                    .format(index, relative_path, expected_blob_sha, actual_blob_sha)
                )
            hash_mismatch_count += 1
            if len(hash_mismatch_examples) < 10:
                hash_mismatch_examples.append({
                    "build_index": index,
                    "scene": relative_path.as_posix(),
                    "expected_sha": expected_blob_sha,
                    "actual_sha": actual_blob_sha,
                })

        mapped_scene_name = (row.get("asset_ripper_scene_name") or "").strip()
        if mapped_scene_name and mapped_scene_name != relative_path.stem:
            raise ValueError(
                "Mapped scene name does not match exported path at index {}: {} != {}."
                .format(index, mapped_scene_name, relative_path.stem)
            )

        source_meta = source_project / relative_path
        source_meta = source_meta.with_name(source_meta.name + ".meta")
        guid = read_single_guid(source_meta)

        if source_setting_guid != guid:
            raise ValueError(
                "Original EditorBuildSettings GUID does not match source scene meta at index {}."
                .format(index)
            )

        previous = seen_guids.get(guid)
        if previous is not None:
            raise ValueError(
                "Duplicate original scene GUID {} at {} and {}."
                .format(guid, previous, relative_path)
            )
        seen_guids[guid] = relative_path.as_posix()

        target_meta = target_scene.with_name(target_scene.name + ".meta")
        if target_meta.exists():
            target_guid = read_single_guid(target_meta)
            if target_guid != guid:
                raise ValueError(
                    "Exported scene already has a different non-zero GUID at {}."
                    .format(target_meta)
                )
            already_present.append(relative_path.as_posix())
        else:
            missing.append(relative_path.as_posix())
            plans.append((source_meta, target_meta, guid))
            total_bytes += source_meta.stat().st_size

    if apply:
        created = []
        for source_meta, target_meta, guid in plans:
            target_meta.parent.mkdir(parents=True, exist_ok=True)
            if target_meta.exists():
                raise FileExistsError(
                    "Target scene .meta appeared during repair: {}".format(target_meta)
                )
            data = source_meta.read_bytes()
            descriptor, temporary_name = tempfile.mkstemp(
                prefix="." + target_meta.name + ".", suffix=".tmp", dir=str(target_meta.parent)
            )
            temporary = Path(temporary_name)
            try:
                with os.fdopen(descriptor, "wb") as handle:
                    handle.write(data)
                    handle.flush()
                    os.fsync(handle.fileno())
                shutil.copystat(str(source_meta), str(temporary))
                os.replace(str(temporary), str(target_meta))
            except Exception:
                try:
                    temporary.unlink()
                except OSError:
                    pass
                raise
            if read_single_guid(target_meta) != guid:
                raise IOError("GUID verification failed after copying: {}".format(target_meta))
            created.append(target_meta)
        created_count = len(created)
    else:
        created_count = 0

    return {
        "scene_count": len(rows),
        "unique_source_guids": len(seen_guids),
        "missing_sidecars": len(missing),
        "already_present": len(already_present),
        "sidecars_created": created_count,
        "bytes_to_copy": total_bytes,
        "hash_mismatch_count": hash_mismatch_count,
        "hash_mismatch_examples": hash_mismatch_examples,
        "missing_examples": missing[:10],
    }


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--export-project-root", type=Path, required=True)
    parser.add_argument("--source-project-root", type=Path, required=True)
    parser.add_argument("--mapping", type=Path, required=True)
    parser.add_argument("--apply", action="store_true", help="Create only missing, source-verified scene .meta files.")
    parser.add_argument(
        "--allow-reserialized-scenes",
        action="store_true",
        help="Allow scene payload Git blob hashes to differ after a fresh AssetRipper re-export, while still requiring exact path/index and original EditorBuildSettings GUID agreement.",
    )
    args = parser.parse_args()

    try:
        report = create_sidecars(
            args.export_project_root,
            args.source_project_root,
            args.mapping,
            apply=args.apply,
            allow_reserialized_scenes=args.allow_reserialized_scenes,
        )
        print("Scene .meta sidecar restoration preflight")
        print("----------------------------------------")
        print("Scenes verified: {:,}".format(report["scene_count"]))
        print("Unique original GUIDs: {:,}".format(report["unique_source_guids"]))
        print("Missing sidecars: {:,}".format(report["missing_sidecars"]))
        print("Already correct: {:,}".format(report["already_present"]))
        print("Sidecars created: {:,}".format(report["sidecars_created"]))
        print("Bytes to copy: {:,}".format(report["bytes_to_copy"]))
        print("Scene payload hash differences: {:,}".format(report["hash_mismatch_count"]))
        if report["hash_mismatch_examples"]:
            print("Hash-difference examples:")
            for example in report["hash_mismatch_examples"]:
                print("  index {build_index}: {scene} expected={expected_sha} actual={actual_sha}".format(**example))
        if report["missing_examples"]:
            print("Missing sidecar examples:")
            for path in report["missing_examples"]:
                print("  {}".format(path))
        if not args.apply:
            print("Dry-run only. No files were changed.")
        return 0
    except Exception as exc:
        print("ERROR: {}".format(exc), file=sys.stderr)
        return 2


if __name__ == "__main__":
    raise SystemExit(main())
