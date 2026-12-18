"""Tests for the original AlphaIsland SceneSplitManager payload decoder."""
import csv
import hashlib
import json
import struct
import tempfile
import unittest
from pathlib import Path

from tools.ffnova_apk_assets_audit import (
    _parse_scene_split_manager,
    analyze_alpha_island_scene_splits,
)


def _unity_string(value: str) -> bytes:
    encoded = value.encode("utf-8")
    data = struct.pack("<i", len(encoded)) + encoded
    return data + (b"\0" * ((-len(data)) % 4))


def _scene_split_payload(
    scene_name="PS_x0_z0",
    position=(0.0, 0.0, 0.0),
    size=(100.0, 100.0, 100.0),
):
    return b"".join([
        struct.pack("<iq", 0, 42),  # GameObject PPtr
        struct.pack("<i", 1),      # m_Enabled + alignment
        struct.pack("<iq", 1, 330),  # MonoScript PPtr
        _unity_string(""),         # MonoBehaviour m_Name
        _unity_string(scene_name),
        struct.pack("<4f", 0.56, 0.54, 0.75, 255.0),
        struct.pack("<3f", *position),
        struct.pack("<3f", *size),
    ])


class AlphaIslandSceneSplitTests(unittest.TestCase):
    def setUp(self):
        self.temp = tempfile.TemporaryDirectory()
        self.out_dir = Path(self.temp.name)
        self.payload = _scene_split_payload()
        self.payload_name = "FFNOVA_RAW_level2494__SceneSplitManager__240.bin"
        (self.out_dir / self.payload_name).write_bytes(self.payload)
        manifest = {
            "selected_files": {},
            "payload_objects": [{
                "file_name": "level2494",
                "object_path_id": 240,
                "object_byte_size": len(self.payload),
                "class_name": "SceneSplitManager",
                "namespace": "",
                "raw_payload_file": self.payload_name,
                "raw_payload_sha256": hashlib.sha256(self.payload).hexdigest(),
            }],
        }
        (self.out_dir / "FFNOVA_STREAMING_COMPONENT_PAYLOAD_MANIFEST.json").write_text(
            json.dumps(manifest), encoding="utf-8"
        )
        self.scene_index = self.out_dir / "scene_index.csv"
        with self.scene_index.open("w", newline="", encoding="utf-8") as stream:
            writer = csv.DictWriter(stream, fieldnames=[
                "build_index", "enabled", "original_scene_path", "flattened_scene_path",
                "scene_kind", "map_name", "prefix", "x", "z", "scene_name",
            ])
            writer.writeheader()
            writer.writerow({
                "build_index": 2494,
                "enabled": 1,
                "original_scene_path": "Assets/Scenes/Game/BattleSplitScenes/PVP_AlphaIsland/PS/PS_x0_z0.unity",
                "flattened_scene_path": "FF NOVA SPACE/Assets/Scenes/level2494.unity",
                "scene_kind": "streaming_cell",
                "map_name": "PVP_AlphaIsland",
                "prefix": "PS",
                "x": 0,
                "z": 0,
                "scene_name": "PS_x0_z0",
            })

    def tearDown(self):
        self.temp.cleanup()

    def test_decodes_original_component_fields_and_exact_payload_length(self):
        decoded = _parse_scene_split_manager(self.payload)
        self.assertEqual(decoded["game_object"]["path_id"], 42)
        self.assertTrue(decoded["component_enabled"])
        self.assertEqual(decoded["script_pointer"]["path_id"], 330)
        self.assertEqual(decoded["scene_name"], "PS_x0_z0")
        self.assertEqual(decoded["position"], [0.0, 0.0, 0.0])
        self.assertEqual(decoded["size"], [100.0, 100.0, 100.0])
        self.assertEqual(decoded["serialized_bytes_consumed"], len(self.payload))

    def test_crosschecks_name_grid_position_size_and_build_index(self):
        report = analyze_alpha_island_scene_splits(self.out_dir, self.scene_index)
        self.assertEqual(report["scene_split_manager_count"], 1)
        self.assertEqual(report["layer_counts"], {"PS": 1, "LS": 0, "SS": 0})
        self.assertTrue(all(report["validation"].values()))
        self.assertTrue((self.out_dir / "FFNOVA_ALPHAISLAND_SCENE_SPLITS.csv").is_file())
        self.assertTrue((self.out_dir / "FFNOVA_ALPHAISLAND_SCENE_SPLITS.json").is_file())

    def test_rejects_geometry_that_disagrees_with_grid_coordinates(self):
        bad_payload = _scene_split_payload(
            scene_name="PS_x1_z0",
            position=(0.0, 0.0, 0.0),
        )
        (self.out_dir / self.payload_name).write_bytes(bad_payload)
        manifest_path = self.out_dir / "FFNOVA_STREAMING_COMPONENT_PAYLOAD_MANIFEST.json"
        manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
        manifest["payload_objects"][0]["object_byte_size"] = len(bad_payload)
        manifest_path.write_text(json.dumps(manifest), encoding="utf-8")
        with self.scene_index.open("w", newline="", encoding="utf-8") as stream:
            writer = csv.DictWriter(stream, fieldnames=[
                "build_index", "enabled", "original_scene_path", "flattened_scene_path",
                "scene_kind", "map_name", "prefix", "x", "z", "scene_name",
            ])
            writer.writeheader()
            writer.writerow({
                "build_index": 2494, "enabled": 1,
                "original_scene_path": "Assets/PS_x1_z0.unity",
                "flattened_scene_path": "FF NOVA SPACE/Assets/Scenes/level2494.unity",
                "scene_kind": "streaming_cell", "map_name": "PVP_AlphaIsland",
                "prefix": "PS", "x": 1, "z": 0, "scene_name": "PS_x1_z0",
            })
        with self.assertRaisesRegex(ValueError, "grid_positions"):
            analyze_alpha_island_scene_splits(self.out_dir, self.scene_index)

    def test_rejects_unparsed_trailing_payload_bytes(self):
        with self.assertRaisesRegex(ValueError, "payload length mismatch"):
            _parse_scene_split_manager(self.payload + b"\x00\x00\x00\x00")


if __name__ == "__main__":
    unittest.main()
