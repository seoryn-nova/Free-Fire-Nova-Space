"""Ensure the JSON and CSV scene-index exports are identical and self-consistent."""
import csv
import json
import unittest
from collections import Counter, defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
CSV_PATH = ROOT / "data" / "original_build_scene_index.csv"
JSON_PATH = ROOT / "data" / "original_build_scene_index.json"


def read_csv_rows():
    with CSV_PATH.open("r", newline="", encoding="utf-8-sig") as stream:
        rows = list(csv.DictReader(stream))
    for row in rows:
        row["build_index"] = int(row["build_index"])
        row["enabled"] = int(row["enabled"])
        for key in ("x", "z"):
            row[key] = int(row[key]) if row[key] else ""
    return rows


class SceneIndexExportConsistencyTests(unittest.TestCase):
    def test_json_rows_match_csv_rows_at_every_build_index(self):
        csv_rows = read_csv_rows()
        with JSON_PATH.open("r", encoding="utf-8") as stream:
            document = json.load(stream)
        json_rows = document["rows"]

        self.assertEqual(len(json_rows), len(csv_rows))
        self.assertEqual(
            [row["build_index"] for row in json_rows],
            list(range(len(csv_rows))),
        )
        self.assertEqual(json_rows, csv_rows)

    def test_json_summary_matches_exported_rows(self):
        csv_rows = read_csv_rows()
        with JSON_PATH.open("r", encoding="utf-8") as stream:
            summary = json.load(stream)["summary"]

        cells = [row for row in csv_rows if row["scene_kind"] == "streaming_cell"]
        non_cells = len(csv_rows) - len(cells)
        map_counts = Counter(row["map_name"] for row in cells)
        prefix_counts = Counter(row["prefix"] for row in cells)

        self.assertEqual(summary["build_scene_count"], len(csv_rows))
        self.assertEqual(summary["streaming_cell_count"], len(cells))
        self.assertEqual(summary["non_cell_scene_count"], non_cells)
        self.assertEqual(summary["map_counts"], dict(map_counts))
        self.assertEqual(summary["prefix_counts"], dict(prefix_counts))

        grouped = defaultdict(list)
        for row in cells:
            grouped[(row["map_name"], row["prefix"])].append((row["x"], row["z"]))

        expected_groups = []
        for (map_name, prefix), coordinates in sorted(grouped.items()):
            unique_coordinates = set(coordinates)
            xs = [point[0] for point in coordinates]
            zs = [point[1] for point in coordinates]
            expected_groups.append({
                "map_name": map_name,
                "prefix": prefix,
                "cell_count": len(coordinates),
                "unique_coordinates": len(unique_coordinates),
                "duplicate_coordinates": len(coordinates) - len(unique_coordinates),
                "x_min": min(xs),
                "x_max": max(xs),
                "z_min": min(zs),
                "z_max": max(zs),
                "bounding_box_area": (max(xs) - min(xs) + 1) * (max(zs) - min(zs) + 1),
            })

        self.assertEqual(summary["groups"], expected_groups)


if __name__ == "__main__":
    unittest.main()
