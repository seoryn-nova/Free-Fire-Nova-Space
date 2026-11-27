import csv
import tempfile
import unittest
from pathlib import Path

from restore_scene_meta_sidecars import create_sidecars, git_blob_sha1


class RestoreSceneMetaSidecarsTests(unittest.TestCase):
    def setUp(self):
        self.temp = tempfile.TemporaryDirectory()
        root = Path(self.temp.name)
        self.source = root / "source" / "FF NOVA SPACE"
        self.export = root / "export"
        self.mapping = root / "scene_order_mapping.csv"
        (self.source / "Assets" / "Scenes").mkdir(parents=True)
        (self.source / "ProjectSettings").mkdir(parents=True)
        (self.export / "Assets" / "Scenes").mkdir(parents=True)

        self.rows = []
        self.guids = ["a" * 32, "b" * 32]
        self.scene_names = ["Launcher.unity", "level1.unity"]

        for index, (name, guid) in enumerate(zip(self.scene_names, self.guids)):
            content = ("scene payload {}\n".format(index)).encode("utf-8")
            source_scene = self.source / "Assets" / "Scenes" / name
            export_scene = self.export / "Assets" / "Scenes" / name
            source_scene.write_bytes(content)
            export_scene.write_bytes(content)
            (source_scene.with_name(name + ".meta")).write_text(
                "fileFormatVersion: 2\nguid: {}\n".format(guid),
                encoding="utf-8",
            )
            self.rows.append({
                "unity_build_index_0based": str(index),
                "asset_ripper_scene_path": "FF NOVA SPACE/Assets/Scenes/" + name,
                "asset_ripper_blob_sha": git_blob_sha1(export_scene),
            })

        settings = ["EditorBuildSettings:"]
        for name, guid in zip(self.scene_names, self.guids):
            settings.extend([
                "  m_Scenes:",
                "  - enabled: 1",
                "    path: Assets/Scenes/{}".format(name),
                "    guid: {}".format(guid),
            ])
        (self.source / "ProjectSettings" / "EditorBuildSettings.asset").write_text(
            "\n".join(settings) + "\n", encoding="utf-8"
        )

        with self.mapping.open("w", newline="", encoding="utf-8") as handle:
            writer = csv.DictWriter(
                handle,
                fieldnames=[
                    "unity_build_index_0based",
                    "asset_ripper_scene_path",
                    "asset_ripper_blob_sha",
                ],
            )
            writer.writeheader()
            writer.writerows(self.rows)

    def tearDown(self):
        self.temp.cleanup()

    def test_dry_run_validates_hashes_and_original_guids(self):
        result = create_sidecars(self.export, self.source, self.mapping, apply=False)
        self.assertEqual(result["scene_count"], 2)
        self.assertEqual(result["unique_source_guids"], 2)
        self.assertEqual(result["missing_sidecars"], 2)
        self.assertEqual(result["sidecars_created"], 0)
        self.assertFalse((self.export / "Assets/Scenes/Launcher.unity.meta").exists())

    def test_apply_creates_missing_meta_and_is_idempotent(self):
        first = create_sidecars(self.export, self.source, self.mapping, apply=True)
        self.assertEqual(first["sidecars_created"], 2)
        target_meta = self.export / "Assets/Scenes/Launcher.unity.meta"
        self.assertIn(self.guids[0], target_meta.read_text(encoding="utf-8"))

        second = create_sidecars(self.export, self.source, self.mapping, apply=True)
        self.assertEqual(second["sidecars_created"], 0)
        self.assertEqual(second["already_present"], 2)

    def test_rejects_scene_blob_hash_mismatch(self):
        target_scene = self.export / "Assets/Scenes/level1.unity"
        target_scene.write_text("different scene bytes\n", encoding="utf-8")
        with self.assertRaisesRegex(ValueError, "content hash mismatch"):
            create_sidecars(self.export, self.source, self.mapping)

    def test_reserialized_export_requires_explicit_opt_in(self):
        target_scene = self.export / "Assets/Scenes/level1.unity"
        target_scene.write_text("AssetRipper reserialized this scene\\n", encoding="utf-8")

        with self.assertRaisesRegex(ValueError, "content hash mismatch"):
            create_sidecars(self.export, self.source, self.mapping)

        result = create_sidecars(
            self.export,
            self.source,
            self.mapping,
            allow_reserialized_scenes=True,
        )
        self.assertEqual(result["hash_mismatch_count"], 1)
        self.assertEqual(result["missing_sidecars"], 2)
        self.assertEqual(result["sidecars_created"], 0)

    def test_reserialized_opt_in_does_not_bypass_original_guid_checks(self):
        target_scene = self.export / "Assets/Scenes/level1.unity"
        target_scene.write_text("AssetRipper reserialized this scene\\n", encoding="utf-8")

        settings = self.source / "ProjectSettings" / "EditorBuildSettings.asset"
        settings_text = settings.read_text(encoding="utf-8")
        settings.write_text(
            settings_text.replace(self.guids[1], "c" * 32, 1),
            encoding="utf-8",
        )

        with self.assertRaisesRegex(ValueError, "does not match source scene meta"):
            create_sidecars(
                self.export,
                self.source,
                self.mapping,
                allow_reserialized_scenes=True,
            )

    def test_rejects_duplicate_original_scene_guids(self):
        second_meta = self.source / "Assets/Scenes/level1.unity.meta"
        second_meta.write_text(
            "fileFormatVersion: 2\nguid: {}\n".format(self.guids[0]),
            encoding="utf-8",
        )
        settings = self.source / "ProjectSettings" / "EditorBuildSettings.asset"
        settings_text = settings.read_text(encoding="utf-8")
        settings_text = settings_text.replace(self.guids[1], self.guids[0], 1)
        settings.write_text(settings_text, encoding="utf-8")
        with self.assertRaisesRegex(ValueError, "Duplicate original scene GUID"):
            create_sidecars(self.export, self.source, self.mapping)

    def test_rejects_source_build_settings_guid_mismatch(self):
        path = self.source / "ProjectSettings" / "EditorBuildSettings.asset"
        content = path.read_text(encoding="utf-8")
        content = content.replace(self.guids[0], "c" * 32, 1)
        path.write_text(content, encoding="utf-8")
        with self.assertRaisesRegex(ValueError, "does not match source scene meta"):
            create_sidecars(self.export, self.source, self.mapping)


if __name__ == "__main__":
    unittest.main()
