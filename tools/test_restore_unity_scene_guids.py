import csv
import tempfile
import unittest
from pathlib import Path

from restore_unity_scene_guids import build_plan, apply_plan, git_blob_sha1


class RestoreUnitySceneGuidsTests(unittest.TestCase):
    def setUp(self):
        self.temp = tempfile.TemporaryDirectory()
        root = Path(self.temp.name)
        self.source = root / "source" / "FF NOVA SPACE"
        self.export = root / "export"
        self.mapping = root / "scene_order_mapping.csv"
        for area in ("Assets/Scenes", "ProjectSettings"):
            (self.source / area).mkdir(parents=True, exist_ok=True)
        for area in ("Assets/Scenes", "Assets/Prefabs", "ProjectSettings"):
            (self.export / area).mkdir(parents=True, exist_ok=True)

        self.source_guids = ["a" * 32, "b" * 32]
        self.export_guids = ["1" * 32, "2" * 32]
        self.names = ["Launcher.unity", "level1.unity"]
        self.original_paths = [
            "Assets/Scenes/Original/LauncherEntry.unity",
            "Assets/Scenes/Original/LoadingEntry.unity",
        ]
        self.rows = []
        for index, (name, original_guid, export_guid) in enumerate(
            zip(self.names, self.source_guids, self.export_guids)
        ):
            source_scene = self.source / "Assets" / "Scenes" / name
            target_scene = self.export / self.original_paths[index]
            target_scene.parent.mkdir(parents=True, exist_ok=True)
            source_scene.write_text("original source scene {}\n".format(index), encoding="utf-8")
            target_scene.write_text(
                "--- !u!1 &{}\nMonoBehaviourRef: {{fileID: 1, guid: {}, type: 3}}\n"
                .format(index + 10, self.export_guids[1 - index]),
                encoding="utf-8",
            )
            (source_scene.with_name(source_scene.name + ".meta")).write_text(
                "fileFormatVersion: 2\nguid: {}\nDefaultImporter:\n  userData: source-{}\n".format(original_guid, index),
                encoding="utf-8",
            )
            (target_scene.with_name(target_scene.name + ".meta")).write_text(
                "fileFormatVersion: 2\nguid: {}\nDefaultImporter:\n  userData: AssetRipper\n".format(export_guid),
                encoding="utf-8",
            )
            self.rows.append({
                "unity_build_index_0based": str(index),
                "original_scene_path": self.original_paths[index],
                "asset_ripper_scene_path": "FF NOVA SPACE/Assets/Scenes/" + name,
                "asset_ripper_scene_name": Path(name).stem,
                "asset_ripper_blob_sha": git_blob_sha1(target_scene),
            })

        settings = ["EditorBuildSettings:", "  m_Scenes:"]
        for name, guid in zip(self.names, self.source_guids):
            settings.extend([
                "  - enabled: 1",
                "    path: Assets/Scenes/{}".format(name),
                "    guid: {}".format(guid),
            ])
        (self.source / "ProjectSettings/EditorBuildSettings.asset").write_text(
            "\n".join(settings) + "\n", encoding="utf-8"
        )

        export_settings = ["EditorBuildSettings:", "  m_Scenes:"]
        for original_path, guid in zip(self.original_paths, self.export_guids):
            export_settings.extend([
                "  - enabled: 1",
                "    path: {}".format(original_path),
                "    guid: {}".format(guid),
            ])
        (self.export / "ProjectSettings/EditorBuildSettings.asset").write_text(
            "\n".join(export_settings) + "\n", encoding="utf-8"
        )
        (self.export / "Assets/Prefabs/LevelLink.prefab").write_text(
            "SceneA: {fileID: 1, guid: " + self.export_guids[0] + ", type: 3}\n"
            "SceneB: {fileID: 1, guid: " + self.export_guids[1] + ", type: 3}\n"
            "Unrelated: {fileID: 1, guid: " + "c" * 32 + ", type: 3}\n",
            encoding="utf-8",
        )
        (self.export / "Assets/Prefabs/LevelLink.prefab.meta").write_text(
            "fileFormatVersion: 2\nguid: {}\n".format("d" * 32), encoding="utf-8"
        )
        (self.export / "Assets/Prefabs/Binary.asset").write_bytes(
            b"binary\x00reference:" + self.export_guids[0].encode("ascii")
        )

        with self.mapping.open("w", newline="", encoding="utf-8") as handle:
            writer = csv.DictWriter(handle, fieldnames=list(self.rows[0]))
            writer.writeheader()
            writer.writerows(self.rows)

    def tearDown(self):
        self.temp.cleanup()

    def plan(self, allow=False):
        return build_plan(
            self.export, self.source, self.mapping,
            allow_reserialized_scenes=allow,
        )

    def test_dry_run_is_read_only_and_finds_all_scene_guid_references(self):
        plan = self.plan()
        self.assertEqual(plan["scene_count"], 2)
        self.assertEqual(plan["remapped_scene_guids"], 2)
        self.assertGreaterEqual(plan["guid_reference_occurrences"], 6)
        self.assertEqual(
            (self.export / self.original_paths[0]).with_name("LauncherEntry.unity.meta").read_text(encoding="utf-8").split("guid: ")[1][:32],
            self.export_guids[0],
        )

    def test_apply_remaps_all_text_references_and_restores_source_sidecars(self):
        plan = self.plan()
        result = apply_plan(plan)
        self.assertEqual(result["scene_sidecars_restored"], 2)
        self.assertEqual(result["files_rewritten"], plan["files_rewritten"])

        for name, expected in zip(self.names, self.source_guids):
            exported_scene = self.export / self.original_paths[self.names.index(name)]
            meta = exported_scene.with_name(exported_scene.name + ".meta")
            self.assertIn("guid: " + expected, meta.read_text(encoding="utf-8"))
            self.assertIn("userData: source-", meta.read_text(encoding="utf-8"))

        prefab = (self.export / "Assets/Prefabs/LevelLink.prefab").read_text(encoding="utf-8")
        self.assertIn(self.source_guids[0], prefab)
        self.assertIn(self.source_guids[1], prefab)
        self.assertIn("c" * 32, prefab)  # unrelated GUID is preserved
        self.assertNotIn(self.export_guids[0], prefab)
        self.assertNotIn(self.export_guids[1], prefab)

        settings = (self.export / "ProjectSettings/EditorBuildSettings.asset").read_text(encoding="utf-8")
        for guid in self.source_guids:
            self.assertIn(guid, settings)
        for guid in self.export_guids:
            self.assertNotIn(guid, settings)

        binary = (self.export / "Assets/Prefabs/Binary.asset").read_bytes()
        self.assertIn(self.export_guids[0].encode("ascii"), binary)
        self.assertNotIn(self.source_guids[0].encode("ascii"), binary)

        # A second pass is idempotent: all scene identities are already canonical.
        second_plan = self.plan(allow=True)
        self.assertEqual(second_plan["remapped_scene_guids"], 0)
        second_result = apply_plan(second_plan)
        self.assertEqual(second_result["files_rewritten"], 0)
        self.assertEqual(second_result["scene_sidecars_restored"], 2)

    def test_rejects_original_guid_collision_with_another_asset(self):
        (self.export / "Assets/Prefabs/Collision.asset.meta").write_text(
            "fileFormatVersion: 2\nguid: {}\n".format(self.source_guids[0]),
            encoding="utf-8",
        )
        with self.assertRaisesRegex(ValueError, "Original scene GUID collision"):
            self.plan()

    def test_rejects_duplicate_asset_ripper_scene_guids(self):
        exported_scene = self.export / self.original_paths[1]
        meta = exported_scene.with_name(exported_scene.name + ".meta")
        meta.write_text(
            "fileFormatVersion: 2\nguid: {}\n".format(self.export_guids[0]),
            encoding="utf-8",
        )
        with self.assertRaisesRegex(ValueError, "Duplicate AssetRipper scene GUID"):
            self.plan()

    def test_rejects_original_build_settings_guid_mismatch(self):
        settings = self.source / "ProjectSettings/EditorBuildSettings.asset"
        value = settings.read_text(encoding="utf-8")
        settings.write_text(value.replace(self.source_guids[0], "e" * 32, 1), encoding="utf-8")
        with self.assertRaisesRegex(ValueError, "does not match source scene .meta"):
            self.plan()



    def test_repairs_export_build_settings_guid_mismatch_by_scene_path(self):
        settings = self.export / "ProjectSettings/EditorBuildSettings.asset"
        value = settings.read_text(encoding="utf-8")
        stale_guid = "f" * 32
        settings.write_text(
            value.replace(self.export_guids[1], stale_guid, 1),
            encoding="utf-8",
        )

        plan = self.plan()
        self.assertEqual(plan["export_build_settings_guid_mismatches"], 1)
        self.assertNotIn(stale_guid, plan["old_to_new"])
        result = apply_plan(plan)
        self.assertEqual(result["build_settings_guid_fields_normalized"], 1)

        settings_text = settings.read_text(encoding="utf-8")
        self.assertIn(self.source_guids[1], settings_text)
        self.assertNotIn(stale_guid, settings_text)
        self.assertNotIn(self.export_guids[1], settings_text)

    def test_preserves_unrelated_asset_guid_when_build_settings_guid_is_stale(self):
        stale_guid = "f" * 32
        unrelated_meta = self.export / "Assets/Prefabs/BuildGuidOwner.asset.meta"
        unrelated_meta.write_text(
            "fileFormatVersion: 2\nguid: {}\n".format(stale_guid),
            encoding="utf-8",
        )
        settings = self.export / "ProjectSettings/EditorBuildSettings.asset"
        value = settings.read_text(encoding="utf-8")
        settings.write_text(
            value.replace(self.export_guids[1], stale_guid, 1),
            encoding="utf-8",
        )

        plan = self.plan()
        result = apply_plan(plan)
        self.assertEqual(result["build_settings_guid_fields_normalized"], 1)
        self.assertIn(self.source_guids[1], settings.read_text(encoding="utf-8"))
        self.assertIn(stale_guid, unrelated_meta.read_text(encoding="utf-8"))

    def test_rejects_export_build_settings_path_mismatch(self):
        settings = self.export / "ProjectSettings/EditorBuildSettings.asset"
        value = settings.read_text(encoding="utf-8")
        settings.write_text(
            value.replace(self.original_paths[1], "Assets/Scenes/level1.unity", 1),
            encoding="utf-8",
        )
        with self.assertRaisesRegex(ValueError, "Fresh export build-settings path mismatch"):
            self.plan()

    def test_reserialized_scene_bytes_require_explicit_opt_in(self):
        target = self.export / self.original_paths[0]
        target.write_text("reserialized scene\n", encoding="utf-8")
        with self.assertRaisesRegex(ValueError, "content hash mismatch"):
            self.plan()
        result = self.plan(allow=True)
        self.assertEqual(result["hash_mismatch_count"], 1)


if __name__ == "__main__":
    unittest.main()
