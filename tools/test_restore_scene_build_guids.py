import csv
import tempfile
import unittest
from pathlib import Path

from restore_scene_build_guids import build_repair_plan


class RestoreSceneBuildGuidsTests(unittest.TestCase):
    def setUp(self):
        self.temp = tempfile.TemporaryDirectory()
        self.root = Path(self.temp.name)
        self.mapping = self.root / "AuxiliaryFiles" / "scene_order_mapping.csv"
        self.settings = self.root / "FF NOVA SPACE" / "ProjectSettings" / "EditorBuildSettings.asset"
        self.scenes = self.root / "FF NOVA SPACE" / "Assets" / "Scenes"
        self.mapping.parent.mkdir(parents=True)
        self.settings.parent.mkdir(parents=True)
        self.scenes.mkdir(parents=True)

        self.guids = [
            "11111111111111111111111111111111",
            "22222222222222222222222222222222",
        ]
        self.rows = [
            {
                "scene_order_ordinal_1based": "1",
                "unity_build_index_0based": "0",
                "original_scene_path": "Assets/Scenes/Launcher.unity",
                "asset_ripper_scene_path": "FF NOVA SPACE/Assets/Scenes/Launcher.unity",
            },
            {
                "scene_order_ordinal_1based": "2",
                "unity_build_index_0based": "1",
                "original_scene_path": "Assets/Scenes/Game/Loading.unity",
                "asset_ripper_scene_path": "FF NOVA SPACE/Assets/Scenes/level1.unity",
            },
        ]

        for name, guid in zip(("Launcher.unity", "level1.unity"), self.guids):
            (self.scenes / name).write_text("%YAML 1.1\n", encoding="utf-8")
            (self.scenes / (name + ".meta")).write_text(
                "fileFormatVersion: 2\nguid: {}\n".format(guid), encoding="utf-8"
            )

        with self.mapping.open("w", encoding="utf-8", newline="") as handle:
            writer = csv.DictWriter(handle, fieldnames=list(self.rows[0].keys()))
            writer.writeheader()
            writer.writerows(self.rows)

        self.settings.write_bytes(
            (
                "%YAML 1.1\r\n"
                "EditorBuildSettings:\r\n"
                "  m_Scenes:\r\n"
                "  - enabled: 1\r\n"
                "    path: Assets/Scenes/Launcher.unity\r\n"
                "    guid: {}\r\n"
                "  - enabled: 1\r\n"
                "    path: Assets/Scenes/Game/Loading.unity\r\n"
                "    guid: {}\r\n"
                "  m_configObjects: {{}}\r\n"
            ).format(self.guids[0], "0" * 32).encode("utf-8")
        )

    def tearDown(self):
        self.temp.cleanup()

    def test_repairs_paths_and_zero_guid_without_writing_in_dry_run(self):
        before = self.settings.read_bytes()
        plan = build_repair_plan(self.root, self.mapping, self.settings)
        self.assertEqual(plan.scene_count, 2)
        self.assertEqual(plan.zero_guid_count, 1)
        self.assertEqual(plan.path_mismatch_count, 1)
        self.assertEqual(len(plan.repairs), 1)
        self.assertIn(b"path: Assets/Scenes/level1.unity", plan.updated_text.encode("utf-8"))
        self.assertIn(("guid: " + self.guids[1]).encode("utf-8"), plan.updated_text.encode("utf-8"))
        self.assertIn(b"\r\n", plan.updated_text.encode("utf-8"))
        self.assertEqual(self.settings.read_bytes(), before)

    def test_is_idempotent_after_repair(self):
        first = build_repair_plan(self.root, self.mapping, self.settings)
        self.settings.write_bytes(first.updated_text.encode("utf-8"))
        second = build_repair_plan(self.root, self.mapping, self.settings)
        self.assertEqual(len(second.repairs), 0)
        self.assertEqual(second.zero_guid_count, 0)
        self.assertEqual(second.path_mismatch_count, 0)

    def test_metadata_only_does_not_require_scene_payload(self):
        (self.scenes / "level1.unity").unlink()
        plan = build_repair_plan(
            self.root, self.mapping, self.settings, metadata_only=True
        )
        self.assertEqual(plan.scene_count, 2)
        self.assertEqual(plan.zero_guid_count, 1)

    def test_rejects_nonzero_guid_mismatch_without_force(self):
        content = self.settings.read_text(encoding="utf-8")
        content = content.replace("guid: " + "0" * 32, "guid: " + "3" * 32)
        self.settings.write_text(content, encoding="utf-8")
        with self.assertRaisesRegex(ValueError, "Non-zero GUID mismatch"):
            build_repair_plan(self.root, self.mapping, self.settings)

    def test_force_allows_nonzero_guid_mismatch(self):
        content = self.settings.read_text(encoding="utf-8")
        content = content.replace("guid: " + "0" * 32, "guid: " + "3" * 32)
        self.settings.write_text(content, encoding="utf-8")
        plan = build_repair_plan(self.root, self.mapping, self.settings, force=True)
        self.assertEqual(len(plan.repairs), 1)
        self.assertEqual(plan.nonzero_guid_mismatch_count, 1)

    def test_rejects_duplicate_scene_guids(self):
        (self.scenes / "level1.unity.meta").write_text(
            "fileFormatVersion: 2\nguid: {}\n".format(self.guids[0]), encoding="utf-8"
        )
        with self.assertRaisesRegex(ValueError, "Duplicate scene GUID"):
            build_repair_plan(self.root, self.mapping, self.settings)

    def test_rejects_non_contiguous_mapping_indices(self):
        self.rows[1]["unity_build_index_0based"] = "2"
        with self.mapping.open("w", encoding="utf-8", newline="") as handle:
            writer = csv.DictWriter(handle, fieldnames=list(self.rows[0].keys()))
            writer.writeheader()
            writer.writerows(self.rows)
        with self.assertRaisesRegex(ValueError, "contiguous from zero"):
            build_repair_plan(self.root, self.mapping, self.settings)

    def test_rejects_unexpected_build_path(self):
        content = self.settings.read_text(encoding="utf-8")
        content = content.replace(
            "Assets/Scenes/Game/Loading.unity", "Assets/Scenes/incorrect.unity"
        )
        self.settings.write_text(content, encoding="utf-8")
        with self.assertRaisesRegex(ValueError, "Unexpected scene path"):
            build_repair_plan(self.root, self.mapping, self.settings)


if __name__ == "__main__":
    unittest.main()
