#!/usr/bin/env python3
"""Audit AssetRipper-exported Unity scenes for unresolved MonoBehaviour script references.

This is a read-only check. It never edits scene YAML, .meta files, GUIDs, or project settings.
Run after a fresh AssetRipper re-import to check whether placeholder m_Script references remain.
"""

from __future__ import annotations

import argparse
import json
import re
import sys
from collections import Counter
from pathlib import Path
from typing import Dict, Iterable, List, Tuple

PLACEHOLDER_GUID = "0000000deadbeef15deadf00d0000000"
META_GUID_RE = re.compile(r"(?m)^guid:\s*([0-9a-fA-F]{32})\s*$")
SCRIPT_REF_RE = re.compile(
    r"\bm_Script:\s*\{[^}\r\n]*?\bguid:\s*([0-9a-fA-F]{32})",
    re.MULTILINE,
)


def build_script_guid_index(assets_root: Path) -> Tuple[Dict[str, str], List[str]]:
    """Return GUID -> .cs path and any duplicate GUID diagnostics."""
    index: Dict[str, str] = {}
    duplicates: List[str] = []
    if not assets_root.is_dir():
        raise FileNotFoundError("Unity Assets directory not found: {}".format(assets_root))

    for meta_path in assets_root.rglob("*.cs.meta"):
        try:
            text = meta_path.read_text(encoding="utf-8", errors="replace")
        except OSError as exc:
            duplicates.append("Could not read {}: {}".format(meta_path, exc))
            continue
        matches = META_GUID_RE.findall(text)
        if len(matches) != 1:
            duplicates.append(
                "Expected one GUID in {} but found {}".format(meta_path, len(matches))
            )
            continue
        guid = matches[0].lower()
        source_path = str(meta_path)[:-5]
        previous = index.get(guid)
        if previous is not None:
            duplicates.append(
                "Duplicate script GUID {}: {} and {}".format(guid, previous, source_path)
            )
        else:
            index[guid] = source_path
    return index, duplicates


def scan_scene_references(
    scenes_root: Path, script_guid_index: Dict[str, str]
) -> dict:
    """Count script references across all exported .unity scene files."""
    if not scenes_root.is_dir():
        raise FileNotFoundError("Unity scenes directory not found: {}".format(scenes_root))

    scene_files = sorted(scenes_root.rglob("*.unity"))
    counts = Counter()
    placeholder_scenes: List[str] = []
    unknown_by_guid: Counter = Counter()
    examples_by_guid: Dict[str, List[str]] = {}

    for scene_path in scene_files:
        try:
            text = scene_path.read_text(encoding="utf-8", errors="replace")
        except OSError as exc:
            counts["unreadable_scenes"] += 1
            continue

        scene_has_placeholder = False
        for match in SCRIPT_REF_RE.finditer(text):
            guid = match.group(1).lower()
            counts["m_script_references"] += 1
            if guid == PLACEHOLDER_GUID:
                counts["placeholder_references"] += 1
                scene_has_placeholder = True
            elif guid in script_guid_index:
                counts["resolved_to_cs_meta"] += 1
            else:
                counts["unknown_references"] += 1
                unknown_by_guid[guid] += 1
                bucket = examples_by_guid.setdefault(guid, [])
                if len(bucket) < 3:
                    bucket.append(str(scene_path))

        if scene_has_placeholder:
            placeholder_scenes.append(str(scene_path))

    return {
        "scene_files": len(scene_files),
        "m_script_references": counts["m_script_references"],
        "resolved_to_cs_meta": counts["resolved_to_cs_meta"],
        "placeholder_references": counts["placeholder_references"],
        "unknown_references": counts["unknown_references"],
        "unreadable_scenes": counts["unreadable_scenes"],
        "placeholder_scenes": placeholder_scenes,
        "unknown_guid_counts": dict(unknown_by_guid.most_common()),
        "unknown_guid_examples": examples_by_guid,
    }


def audit_project(project_root: Path) -> dict:
    project_root = project_root.resolve()
    assets_root = project_root / "Assets"
    scenes_root = assets_root / "Scenes"
    script_index, duplicate_diagnostics = build_script_guid_index(assets_root)
    scene_report = scan_scene_references(scenes_root, script_index)
    scene_report["project_root"] = str(project_root)
    scene_report["script_meta_guid_count"] = len(script_index)
    scene_report["duplicate_script_guid_diagnostics"] = duplicate_diagnostics
    scene_report["placeholder_guid"] = PLACEHOLDER_GUID
    scene_report["placeholder_free"] = (
        scene_report["placeholder_references"] == 0
        and scene_report["unreadable_scenes"] == 0
    )
    return scene_report


def parse_args() -> argparse.Namespace:
    repo_root = Path(__file__).resolve().parents[1]
    parser = argparse.ArgumentParser(
        description="Read-only scan of Unity scene m_Script references."
    )
    parser.add_argument(
        "--project",
        type=Path,
        default=repo_root / "FF NOVA SPACE",
        help="Unity project root (default: FF NOVA SPACE).",
    )
    parser.add_argument("--json", action="store_true", help="Print machine-readable JSON.")
    parser.add_argument(
        "--fail-on-placeholder",
        action="store_true",
        help="Return exit code 1 if placeholder references or unreadable scenes remain.",
    )
    return parser.parse_args()


def main() -> int:
    args = parse_args()
    try:
        report = audit_project(args.project)
    except (OSError, ValueError) as exc:
        print("AUDIT ERROR: {}".format(exc), file=sys.stderr)
        return 2

    if args.json:
        print(json.dumps(report, indent=2, ensure_ascii=False))
    else:
        print("Unity project: {}".format(report["project_root"]))
        print("Scenes scanned: {}".format(report["scene_files"]))
        print("Script .meta GUIDs indexed: {}".format(report["script_meta_guid_count"]))
        print("m_Script references: {}".format(report["m_script_references"]))
        print("Resolved to a .cs.meta GUID: {}".format(report["resolved_to_cs_meta"]))
        print("Placeholder references: {}".format(report["placeholder_references"]))
        print("Unknown/non-project references: {}".format(report["unknown_references"]))
        print("Unreadable scenes: {}".format(report["unreadable_scenes"]))
        if report["placeholder_scenes"]:
            print("\nScenes containing the AssetRipper placeholder GUID:")
            for scene in report["placeholder_scenes"]:
                print("  {}".format(scene))
        if report["duplicate_script_guid_diagnostics"]:
            print("\nScript .meta GUID diagnostics:")
            for item in report["duplicate_script_guid_diagnostics"]:
                print("  {}".format(item))
        if report["unknown_guid_counts"]:
            print("\nMost common unknown GUIDs (may include engine/plugin references):")
            for guid, count in list(report["unknown_guid_counts"].items())[:20]:
                print("  {}  {}".format(guid, count))
        print("\nPlaceholder-free: {}".format("YES" if report["placeholder_free"] else "NO"))

    if args.fail_on_placeholder and not report["placeholder_free"]:
        return 1
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
