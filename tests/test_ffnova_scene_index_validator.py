"""Tests for original Unity Build Settings index validation."""
import csv
import tempfile
import unittest
from pathlib import Path

from tools.ffnova_scene_index_validator import SceneIndexError, validate_scene_index

FIELDS = ["build_index", "enabled", "original_scene_path", "flattened_scene_path", "scene_kind", "map_name", "prefix", "x", "z", "scene_name"]


def make_rows():
    return [
        {"build_index": 0, "enabled": 1, "original_scene_path": "Assets/Scenes/Launcher.unity",
         "flattened_scene_path": "FF NOVA SPACE/Assets/Scenes/Launcher.unity", "scene_kind": "non_cell_scene",
         "map_name": "", "prefix": "", "x": "", "z": "", "scene_name": "Launcher"},
        {"build_index": 1, "enabled": 1, "original_scene_path": "Assets/Scenes/Game/BattleSplitScenes/PVP_Paradise/LS/LS_x-1_z2.unity",
         "flattened_scene_path": "FF NOVA SPACE/Assets/Scenes/level1.unity", "scene_kind": "streaming_cell",
         "map_name": "PVP_Paradise", "prefix": "LS", "x": "-1", "z": "2", "scene_name": "LS_x-1_z2"},
    ]


class SceneIndexValidatorTests(unittest.TestCase):
    def write_rows(self, rows):
        temp = tempfile.TemporaryDirectory()
        path = Path(temp.name) / "index.csv"
        with path.open("w", newline="", encoding="utf-8") as stream:
            writer = csv.DictWriter(stream, fieldnames=FIELDS)
            writer.writeheader()
            writer.writerows(rows)
        return temp, path

    def test_accepts_valid_contiguous_index(self):
        temp, path = self.write_rows(make_rows())
        self.addCleanup(temp.cleanup)
        report = validate_scene_index(path)
        self.assertEqual(report["row_count"], 2)
        self.assertEqual(report["streaming_cell_count"], 1)
        self.assertEqual(report["map_counts"], {"PVP_Paradise": 1})
        self.assertEqual(report["prefix_counts"], {"LS": 1})

    def test_rejects_non_contiguous_indices(self):
        rows = make_rows()
        rows[1]["build_index"] = "2"
        temp, path = self.write_rows(rows)
        self.addCleanup(temp.cleanup)
        with self.assertRaises(SceneIndexError):
            validate_scene_index(path)

    def test_rejects_wrong_flattened_path(self):
        rows = make_rows()
        rows[1]["flattened_scene_path"] = "FF NOVA SPACE/Assets/Scenes/level100.unity"
        temp, path = self.write_rows(rows)
        self.addCleanup(temp.cleanup)
        with self.assertRaises(SceneIndexError):
            validate_scene_index(path)

    def test_rejects_duplicate_coordinate_tuple(self):
        rows = make_rows()
        duplicate = dict(rows[1])
        duplicate["build_index"] = 2
        duplicate["flattened_scene_path"] = "FF NOVA SPACE/Assets/Scenes/level2.unity"
        rows.append(duplicate)
        temp, path = self.write_rows(rows)
        self.addCleanup(temp.cleanup)
        with self.assertRaises(SceneIndexError):
            validate_scene_index(path)


if __name__ == "__main__":
    unittest.main()
