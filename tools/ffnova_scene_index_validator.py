#!/usr/bin/env python3
"""Validate original Unity Build Settings index against flattened levelN scenes."""
import argparse
import csv
import re
from collections import Counter
from pathlib import Path

FIELDS = {
    "build_index", "enabled", "original_scene_path", "flattened_scene_path",
    "scene_kind", "map_name", "prefix", "x", "z", "scene_name",
}
CELL_RE = re.compile(r"^Assets/Scenes/Game/BattleSplitScenes/([^/]+)/(LS|PS|SS)/(LS|PS|SS)_x(-?\d+)_z(-?\d+)\.unity$")


class SceneIndexError(ValueError):
    pass


def validate_scene_index(path):
    with Path(path).open("r", newline="", encoding="utf-8-sig") as stream:
        reader = csv.DictReader(stream)
        missing = FIELDS - set(reader.fieldnames or [])
        if missing:
            raise SceneIndexError("Missing CSV columns: " + ", ".join(sorted(missing)))
        rows = list(reader)

    actual_indices, seen, map_counts, prefix_counts = [], set(), Counter(), Counter()
    cells = non_cells = 0
    for line, row in enumerate(rows, start=2):
        try:
            index, enabled = int(row["build_index"]), int(row["enabled"])
        except ValueError as exc:
            raise SceneIndexError(f"Invalid number at CSV line {line}") from exc
        if enabled not in (0, 1):
            raise SceneIndexError(f"Invalid enabled flag at CSV line {line}")
        actual_indices.append(index)
        expected_flat = "FF NOVA SPACE/Assets/Scenes/Launcher.unity" if index == 0 else f"FF NOVA SPACE/Assets/Scenes/level{index}.unity"
        if row["flattened_scene_path"] != expected_flat:
            raise SceneIndexError(f"Flattened path mismatch at build index {index}")

        m = CELL_RE.fullmatch(row["original_scene_path"])
        if row["scene_kind"] == "streaming_cell":
            if not m:
                raise SceneIndexError(f"Invalid cell path at build index {index}")
            map_name, folder_prefix, file_prefix, x, z = m.groups()
            expected = {
                "map_name": map_name, "prefix": folder_prefix,
                "x": str(int(x)), "z": str(int(z)),
                "scene_name": f"{file_prefix}_x{int(x)}_z{int(z)}",
            }
            if folder_prefix != file_prefix:
                raise SceneIndexError(f"Folder/prefix mismatch at build index {index}")
            for field, value in expected.items():
                if row[field] != value:
                    raise SceneIndexError(f"{field} mismatch at build index {index}")
            coordinate = (map_name, folder_prefix, int(x), int(z))
            if coordinate in seen:
                raise SceneIndexError(f"Duplicate coordinate tuple: {coordinate}")
            seen.add(coordinate)
            map_counts[map_name] += 1
            prefix_counts[folder_prefix] += 1
            cells += 1
        elif row["scene_kind"] == "non_cell_scene":
            if m or any(row[k] for k in ("map_name", "prefix", "x", "z")):
                raise SceneIndexError(f"Non-cell row has cell data at build index {index}")
            non_cells += 1
        else:
            raise SceneIndexError(f"Unknown scene_kind at CSV line {line}")

    if actual_indices != list(range(len(rows))):
        raise SceneIndexError("Build indices must be unique, ordered, and contiguous from zero")
    return {
        "row_count": len(rows), "streaming_cell_count": cells,
        "non_cell_scene_count": non_cells,
        "map_counts": dict(sorted(map_counts.items())),
        "prefix_counts": dict(sorted(prefix_counts.items())),
        "unique_coordinate_tuple_count": len(seen),
    }


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("csv_path")
    args = parser.parse_args()
    try:
        report = validate_scene_index(args.csv_path)
    except (OSError, SceneIndexError) as exc:
        parser.error(str(exc))
    print("Build scene rows:", report["row_count"])
    print("Streaming cells:", report["streaming_cell_count"])
    print("Non-cell scenes:", report["non_cell_scene_count"])
    print("Map counts:", report["map_counts"])
    print("Prefix counts:", report["prefix_counts"])
    print("Unique coordinate tuples:", report["unique_coordinate_tuple_count"])


if __name__ == "__main__":
    main()
