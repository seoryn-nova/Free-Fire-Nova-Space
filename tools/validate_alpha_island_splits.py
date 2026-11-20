#!/usr/bin/env python3
"""Validate restored AlphaIsland SceneSplitManager components against the source manifest."""

from __future__ import annotations

import argparse
import json
import math
import re
import sys
from pathlib import Path
from typing import Dict, List, Optional, Tuple

EXPECTED_SCRIPT_GUID = "96e5eeaf60060183f7f44342092c0efd"
PLACEHOLDER_GUID = "0000000deadbeef15deadf00d0000000"
MANIFEST_RELATIVE = Path("AuxiliaryFiles/FFNOVA_ALPHAISLAND_SCENE_SPLITS.json")
SCENES_RELATIVE = Path("FF NOVA SPACE/Assets/Scenes")
SCRIPT_META_RELATIVE = Path("FF NOVA SPACE/Assets/Scripts/Assembly-CSharp/SceneSplitManager.cs.meta")


def parse_blocks(scene_text: str) -> Dict[int, str]:
    """Return YAML MonoBehaviour blocks keyed by their local Unity fileID."""
    pattern = re.compile(
        r"(?ms)^--- !u!114 &(?P<file_id>\d+)\r?\n(?P<body>.*?)(?=^--- !u!|\Z)"
    )
    return {int(match.group("file_id")): match.group(0) for match in pattern.finditer(scene_text)}


def read_scalar(block: str, field: str) -> Optional[str]:
    match = re.search(rf"(?m)^  {re.escape(field)}:\s*(.*?)\s*$", block)
    return match.group(1) if match else None


def read_vector(block: str, field: str, dimensions: int) -> Optional[Tuple[float, ...]]:
    names = ("x", "y", "z", "w")[:dimensions]
    parts = []
    for name in names:
        match = re.search(
            rf"(?m)^  {re.escape(field)}:.*?\b{name}:\s*([-+0-9.eE]+)",
            block,
        )
        if not match:
            return None
        parts.append(float(match.group(1)))
    return tuple(parts)


def close_enough(actual: Optional[Tuple[float, ...]], expected: Tuple[float, ...]) -> bool:
    if actual is None or len(actual) != len(expected):
        return False
    return all(math.isclose(a, b, rel_tol=1e-6, abs_tol=1e-6) for a, b in zip(actual, expected))


def validate(project_root: Path) -> List[str]:
    errors: List[str] = []
    manifest_path = project_root / MANIFEST_RELATIVE
    scenes_root = project_root / SCENES_RELATIVE
    meta_path = project_root / SCRIPT_META_RELATIVE

    if not manifest_path.is_file():
        return [f"Missing source manifest: {manifest_path}"]
    if not meta_path.is_file():
        return [f"Missing script metadata: {meta_path}"]

    meta_text = meta_path.read_text(encoding="utf-8")
    guid_match = re.search(r"(?m)^guid:\s*([0-9a-f]{32})\s*$", meta_text)
    if not guid_match or guid_match.group(1) != EXPECTED_SCRIPT_GUID:
        errors.append("SceneSplitManager.cs.meta GUID does not match the expected original project GUID.")

    manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
    cells = manifest.get("cells", [])
    if len(cells) != 26 or manifest.get("scene_split_manager_count") != 26:
        errors.append(f"Expected 26 AlphaIsland source payloads, found {len(cells)}.")
        return errors

    if not manifest.get("validation", {}).get("all_expected_cells_have_component", False):
        errors.append("Source manifest does not certify that every expected cell has a component.")
    if not manifest.get("validation", {}).get("all_payloads_consumed_exactly", False):
        errors.append("Source manifest does not certify exact payload consumption.")

    seen_indices = set()
    seen_names = set()
    for cell in cells:
        filename = cell["file_name"] + ".unity"
        scene_path = scenes_root / filename
        if not scene_path.is_file():
            errors.append(f"{filename}: scene file is missing.")
            continue

        scene_text = scene_path.read_text(encoding="utf-8")
        blocks = parse_blocks(scene_text)
        file_id = int(cell["object_path_id"])
        block = blocks.get(file_id)
        if block is None:
            errors.append(f"{filename}: MonoBehaviour PathID {file_id} is missing.")
            continue

        checks = {
            "script GUID/type": (
                f"m_Script: {{fileID: 11500000, guid: {EXPECTED_SCRIPT_GUID}, type: 3}}" in block
                and PLACEHOLDER_GUID not in block
            ),
            "GameObject PathID": (
                f"m_GameObject: {{fileID: {cell['game_object_path_id']}}}" in block
            ),
            "enabled flag": (
                read_scalar(block, "m_Enabled") == ("1" if cell["component_enabled"] else "0")
            ),
            "sceneName": read_scalar(block, "sceneName") == cell["scene_name"],
            "position": close_enough(
                read_vector(block, "position", 3),
                (float(cell["position_x"]), float(cell["position_y"]), float(cell["position_z"])),
            ),
            "size": close_enough(
                read_vector(block, "size", 3),
                (float(cell["size_x"]), float(cell["size_y"]), float(cell["size_z"])),
            ),
            "color": close_enough(
                read_vector(block, "color", 4),
                (
                    float(cell["color_r"]),
                    float(cell["color_g"]),
                    float(cell["color_b"]),
                    float(cell["color_a"]) / 255.0,
                ),
            ),
        }
        failed = [name for name, ok in checks.items() if not ok]
        if failed:
            errors.append(f"{filename} PathID {file_id}: failed {', '.join(failed)}.")
        build_index = int(cell["build_index"])
        if build_index in seen_indices:
            errors.append(f"Duplicate AlphaIsland Build Index: {build_index}.")
        seen_indices.add(build_index)
        scene_name = cell["scene_name"]
        if scene_name in seen_names:
            errors.append(f"Duplicate AlphaIsland scene name: {scene_name}.")
        seen_names.add(scene_name)

    if len(seen_indices) != 26 or len(seen_names) != 26:
        errors.append("AlphaIsland Build Index/name uniqueness check failed.")
    return errors


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument(
        "--project-root",
        type=Path,
        default=Path(__file__).resolve().parents[1],
        help="Repository root containing AuxiliaryFiles and FF NOVA SPACE (default: parent of tools/).",
    )
    args = parser.parse_args()
    errors = validate(args.project_root.resolve())
    if errors:
        print("AlphaIsland SceneSplitManager validation FAILED:")
        for error in errors:
            print(f" - {error}")
        return 1
    print("AlphaIsland SceneSplitManager validation PASSED: 26/26 components match the source manifest.")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
