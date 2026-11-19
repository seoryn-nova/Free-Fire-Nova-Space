#!/usr/bin/env python3
"""Repair Unity EditorBuildSettings paths and GUIDs from real AssetRipper files.

The CSV preserves the original build order. Each exported scene path is checked
against the real scene and its adjacent .meta file. GUIDs are never fabricated.

Safe by default:
  py tools\restore_scene_build_guids.py              # validate only
  py tools\restore_scene_build_guids.py --apply      # backup + atomic repair

Use --force only after reviewing an unexpected non-zero GUID mismatch.
"""

from __future__ import annotations

import argparse
import csv
import os
import re
import shutil
import sys
import tempfile
from dataclasses import dataclass
from pathlib import Path, PurePosixPath
from typing import Dict, List, Optional, Tuple

ZERO_GUID = "0" * 32
GUID_RE = re.compile(r"(?m)^guid:\s*([0-9a-fA-F]{32})\s*$")
SCENE_ENTRY_RE = re.compile(
    r"(?m)^  - enabled: (?P<enabled>[01])\r?\n"
    r"    path: (?P<path>[^\r\n]+)\r?\n"
    r"    guid: (?P<guid>[0-9a-fA-F]{32})(?P<ending>\r?)$"
)
PROJECT_PREFIX = "FF NOVA SPACE/"
REQUIRED_COLUMNS = (
    "unity_build_index_0based",
    "original_scene_path",
    "asset_ripper_scene_path",
)


@dataclass(frozen=True)
class SceneRepair:
    build_index: int
    original_path: str
    current_path: str
    target_path: str
    current_guid: str
    target_guid: str


@dataclass(frozen=True)
class RepairPlan:
    updated_text: str
    scene_count: int
    repairs: Tuple[SceneRepair, ...]
    zero_guid_count: int
    path_mismatch_count: int
    nonzero_guid_mismatch_count: int


def load_mapping(mapping_path: Path) -> List[Dict[str, str]]:
    if not mapping_path.is_file():
        raise FileNotFoundError("Scene mapping CSV not found: {}".format(mapping_path))

    with mapping_path.open("r", encoding="utf-8-sig", newline="") as handle:
        reader = csv.DictReader(handle)
        columns = reader.fieldnames or []
        missing = [name for name in REQUIRED_COLUMNS if name not in columns]
        if missing:
            raise ValueError("Mapping CSV is missing columns: {}".format(", ".join(missing)))
        rows = list(reader)

    if not rows:
        raise ValueError("Scene mapping CSV contains no rows.")

    seen_paths = set()
    for index, row in enumerate(rows):
        try:
            build_index = int(row["unity_build_index_0based"])
        except (TypeError, ValueError):
            raise ValueError("Invalid build index at CSV row {}.".format(index + 2))
        if build_index != index:
            raise ValueError(
                "Build indexes must be contiguous from zero; expected {}, found {}."
                .format(index, build_index)
            )

        ordinal = row.get("scene_order_ordinal_1based")
        if ordinal not in (None, "") and int(ordinal) != index + 1:
            raise ValueError("One-based scene ordinal mismatch at CSV row {}.".format(index + 2))

        original_path = (row.get("original_scene_path") or "").strip()
        exported_path = (row.get("asset_ripper_scene_path") or "").strip()
        if not original_path or not exported_path:
            raise ValueError("Empty scene path at CSV row {}.".format(index + 2))
        if not exported_path.startswith(PROJECT_PREFIX + "Assets/Scenes/"):
            raise ValueError(
                "Exported path is outside the expected Unity project: {}".format(exported_path)
            )
        if not exported_path.endswith(".unity"):
            raise ValueError("Mapped export is not a Unity scene: {}".format(exported_path))
        if exported_path in seen_paths:
            raise ValueError("Duplicate exported scene path: {}".format(exported_path))
        seen_paths.add(exported_path)

    return rows


def safe_repo_path(repo_root: Path, relative_path: str) -> Path:
    if "\\" in relative_path:
        raise ValueError("Mapping paths must use forward slashes: {}".format(relative_path))
    posix = PurePosixPath(relative_path)
    if posix.is_absolute() or any(part in ("", ".", "..") for part in posix.parts):
        raise ValueError("Unsafe repository path in mapping: {}".format(relative_path))
    return repo_root.joinpath(*posix.parts)


def unity_project_path(exported_repo_path: str) -> str:
    if not exported_repo_path.startswith(PROJECT_PREFIX):
        raise ValueError("Unexpected project prefix in exported path: {}".format(exported_repo_path))
    return exported_repo_path[len(PROJECT_PREFIX):]


def read_scene_guid(scene_path: Path, require_scene: bool = True) -> str:
    if require_scene and not scene_path.is_file():
        raise FileNotFoundError("Exported scene file is missing: {}".format(scene_path))
    meta_path = scene_path.with_name(scene_path.name + ".meta")
    if not meta_path.is_file():
        raise FileNotFoundError("Scene .meta sidecar is missing: {}".format(meta_path))

    matches = GUID_RE.findall(meta_path.read_text(encoding="utf-8"))
    if len(matches) != 1:
        raise ValueError(
            "Expected exactly one 32-character GUID in {}; found {}."
            .format(meta_path, len(matches))
        )
    guid = matches[0].lower()
    if guid == ZERO_GUID:
        raise ValueError("Scene .meta contains a zero GUID: {}".format(meta_path))
    return guid


def build_repair_plan(
    repo_root: Path,
    mapping_path: Optional[Path] = None,
    build_settings_path: Optional[Path] = None,
    force: bool = False,
    metadata_only: bool = False,
) -> RepairPlan:
    repo_root = repo_root.resolve()
    mapping_path = mapping_path or (repo_root / "AuxiliaryFiles" / "scene_order_mapping.csv")
    build_settings_path = build_settings_path or (
        repo_root / "FF NOVA SPACE" / "ProjectSettings" / "EditorBuildSettings.asset"
    )
    if not build_settings_path.is_file():
        raise FileNotFoundError("EditorBuildSettings.asset not found: {}".format(build_settings_path))

    rows = load_mapping(mapping_path)
    original_text = build_settings_path.read_bytes().decode("utf-8")
    entries = list(SCENE_ENTRY_RE.finditer(original_text))
    if len(entries) != len(rows):
        raise ValueError(
            "Scene count mismatch: build settings has {}, mapping CSV has {}."
            .format(len(entries), len(rows))
        )

    repairs: List[SceneRepair] = []
    seen_guids: Dict[str, str] = {}
    zero_guid_count = 0
    path_mismatch_count = 0
    nonzero_guid_mismatch_count = 0
    edits: List[Tuple[int, int, str]] = []

    for index, (row, entry) in enumerate(zip(rows, entries)):
        if entry.group("enabled") != "1":
            raise ValueError(
                "Scene at build index {} is disabled; refusing to alter the build list."
                .format(index)
            )

        original_path = row["original_scene_path"].strip()
        current_path = entry.group("path").strip()
        exported_repo_path = row["asset_ripper_scene_path"].strip()
        target_path = unity_project_path(exported_repo_path)

        # Accept only the known original path or this row's mapped export path.
        # This makes the script idempotent while rejecting accidental remapping.
        if current_path not in (original_path, target_path):
            raise ValueError(
                "Unexpected scene path at build index {}:\n  current: {}\n  expected original: {}\n  mapped export: {}"
                .format(index, current_path, original_path, target_path)
            )

        scene_path = safe_repo_path(repo_root, exported_repo_path)
        actual_guid = read_scene_guid(scene_path, require_scene=not metadata_only)
        prior_path = seen_guids.get(actual_guid)
        if prior_path is not None:
            raise ValueError(
                "Duplicate scene GUID {} in:\n  {}\n  {}"
                .format(actual_guid, prior_path, scene_path)
            )
        seen_guids[actual_guid] = str(scene_path)

        current_guid = entry.group("guid").lower()
        if current_guid == ZERO_GUID:
            zero_guid_count += 1
        elif current_guid != actual_guid:
            nonzero_guid_mismatch_count += 1
            if not force:
                raise ValueError(
                    "Non-zero GUID mismatch at build index {} ({}):\n  current: {}\n  .meta: {}\n"
                    "Review the mismatch before using --force."
                    .format(index, current_path, current_guid, actual_guid)
                )

        if current_path != target_path:
            path_mismatch_count += 1
        if current_path != target_path or current_guid != actual_guid:
            repairs.append(
                SceneRepair(
                    index, original_path, current_path, target_path, current_guid, actual_guid
                )
            )
            if current_path != target_path:
                start, end = entry.span("path")
                edits.append((start, end, target_path))
            if current_guid != actual_guid:
                start, end = entry.span("guid")
                edits.append((start, end, actual_guid))

    updated_text = original_text
    for start, end, replacement in sorted(edits, key=lambda item: item[0], reverse=True):
        updated_text = updated_text[:start] + replacement + updated_text[end:]

    return RepairPlan(
        updated_text=updated_text,
        scene_count=len(rows),
        repairs=tuple(repairs),
        zero_guid_count=zero_guid_count,
        path_mismatch_count=path_mismatch_count,
        nonzero_guid_mismatch_count=nonzero_guid_mismatch_count,
    )


def atomic_write(path: Path, content: bytes) -> None:
    temporary_path = None
    try:
        descriptor, temporary_name = tempfile.mkstemp(
            prefix="." + path.name + ".", suffix=".tmp", dir=str(path.parent)
        )
        temporary_path = Path(temporary_name)
        with os.fdopen(descriptor, "wb") as handle:
            handle.write(content)
            handle.flush()
            os.fsync(handle.fileno())
        shutil.copystat(str(path), str(temporary_path))
        os.replace(str(temporary_path), str(path))
    except Exception:
        if temporary_path is not None:
            try:
                temporary_path.unlink()
            except OSError:
                pass
        raise


def parse_args() -> argparse.Namespace:
    repo_root = Path(__file__).resolve().parents[1]
    parser = argparse.ArgumentParser(
        description="Validate and restore Unity scene build paths and GUIDs from real .meta files."
    )
    parser.add_argument("--root", type=Path, default=repo_root, help="Repository root.")
    parser.add_argument(
        "--apply", action="store_true",
        help="Write the validated repair. Without this option the command is dry-run only."
    )
    parser.add_argument(
        "--force", action="store_true",
        help="Allow replacement of unexpected non-zero GUIDs after reviewing the mismatch."
    )
    parser.add_argument(
        "--metadata-only", action="store_true",
        help="Validate GUID sidecars without requiring scene payload files (for sparse CI checkouts)."
    )
    return parser.parse_args()


def main() -> int:
    args = parse_args()
    repo_root = args.root.expanduser().resolve()
    build_settings_path = (
        repo_root / "FF NOVA SPACE" / "ProjectSettings" / "EditorBuildSettings.asset"
    )

    try:
        plan = build_repair_plan(repo_root, force=args.force, metadata_only=args.metadata_only)
        print("Unity scene build-settings preflight")
        print("------------------------------------")
        print("Scenes validated: {:,}".format(plan.scene_count))
        print("Zero GUIDs found: {:,}".format(plan.zero_guid_count))
        print("Paths to restore: {:,}".format(plan.path_mismatch_count))
        print("Unexpected non-zero GUIDs: {:,}".format(plan.nonzero_guid_mismatch_count))
        print("Scene entries to update: {:,}".format(len(plan.repairs)))

        if not plan.repairs:
            print("\nNo changes required. Build settings already match the mapped scene files.")
            return 0
        if not args.apply:
            print("\nDry run only. No project files were changed.")
            print("Run with --apply to create a backup and apply the validated repair.")
            return 0

        backup_path = build_settings_path.with_name(build_settings_path.name + ".bak")
        if backup_path.exists():
            raise FileExistsError(
                "Backup already exists; refusing to overwrite it: {}".format(backup_path)
            )

        shutil.copy2(str(build_settings_path), str(backup_path))
        atomic_write(build_settings_path, plan.updated_text.encode("utf-8"))

        print("\nRepair applied successfully.")
        print("Updated: {}".format(build_settings_path))
        print("Backup: {}".format(backup_path))
        print("Verified references: {:,}/{:,}".format(plan.scene_count, plan.scene_count))
        return 0

    except Exception as exc:
        print("\nERROR: {}".format(exc), file=sys.stderr)
        return 2


if __name__ == "__main__":
    raise SystemExit(main())
