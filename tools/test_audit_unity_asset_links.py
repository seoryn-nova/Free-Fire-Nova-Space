import tempfile
import unittest
from pathlib import Path

from audit_unity_asset_links import audit_project, build_guid_index


class AssetLinkAuditTests(unittest.TestCase):
    def _write_meta(self, path: Path, guid: str) -> None:
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text(
            "fileFormatVersion: 2\nguid: {}\n".format(guid),
            encoding="utf-8",
        )

    def test_resolves_script_and_asset_references_and_reports_missing(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            assets = root / "Assets"
            (assets / "Scripts").mkdir(parents=True)
            (assets / "Textures").mkdir(parents=True)
            (assets / "Scenes").mkdir(parents=True)

            (assets / "Scripts" / "Player.cs").write_text(
                "public class Player {}", encoding="utf-8"
            )
            (assets / "Textures" / "Player.png").write_bytes(b"PNG")
            self._write_meta(assets / "Scripts" / "Player.cs.meta", "a" * 32)
            self._write_meta(assets / "Textures" / "Player.png.meta", "b" * 32)

            scene = (
                "--- !u!114 &1\nMonoBehaviour:\n"
                "  m_Script: {fileID: 11500000, guid: " + "a" * 32 + ", type: 3}\n"
                "  m_Texture: {fileID: 2800000, guid: " + "b" * 32 + ", type: 3}\n"
                "  m_Missing: {fileID: 1, guid: " + "c" * 32 + ", type: 3}\n"
                "  m_Null: {fileID: 0, guid: " + "0" * 32 + ", type: 0}\n"
            )
            (assets / "Scenes" / "Main.unity").write_text(scene, encoding="utf-8")

            (assets / "Prefabs").mkdir()
            prefab = (
                "--- !u!114 &2\nMonoBehaviour:\n"
                "  m_Script: {fileID: 11500000, guid: 0000000deadbeef15deadf00d0000000, type: 3}\n"
            )
            (assets / "Prefabs" / "Player.prefab").write_text(prefab, encoding="utf-8")

            summary = audit_project(root)
            self.assertEqual(summary["meta_guid_count"], 2)
            self.assertEqual(summary["serialized_files_scanned"], 2)
            self.assertEqual(summary["script_references_total"], 2)
            self.assertEqual(summary["script_references_resolved"], 1)
            self.assertEqual(summary["script_references_unresolved"], 1)
            self.assertEqual(summary["guid_references_total"], 4)
            self.assertEqual(summary["guid_references_resolved"], 2)
            self.assertEqual(summary["guid_references_unresolved"], 2)
            self.assertEqual(summary["zero_guid_references_skipped"], 1)
            self.assertEqual(summary["asset_ripper_placeholder_guid_references"], 1)
            self.assertEqual(summary["asset_ripper_placeholder_script_references"], 1)


    def test_embedded_package_script_and_unity_builtin_guid(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            assets = root / "Assets"
            packages = root / "Packages" / "com.example.runtime"
            (assets / "Scenes").mkdir(parents=True)
            (packages / "Runtime").mkdir(parents=True)

            package_script = packages / "Runtime" / "PackageBehaviour.cs"
            package_script.write_text("public class PackageBehaviour {}", encoding="utf-8")
            self._write_meta(package_script.with_name("PackageBehaviour.cs.meta"), "e" * 32)

            scene = (
                "--- !u!114 &3\\nMonoBehaviour:\\n"
                "  m_Script: {fileID: 11500000, guid: " + "e" * 32 + ", type: 3}\\n"
                "  m_Builtin: {fileID: 10303, guid: 0000000000000000e000000000000000, type: 0}\\n"
            )
            (assets / "Scenes" / "PackageScene.unity").write_text(scene, encoding="utf-8")

            summary = audit_project(root)
            self.assertEqual(summary["meta_guid_count"], 1)
            self.assertEqual(summary["script_references_total"], 1)
            self.assertEqual(summary["script_references_resolved"], 1)
            self.assertEqual(summary["script_references_unresolved"], 0)
            self.assertEqual(summary["unity_builtin_guid_references"], 1)
            self.assertEqual(summary["guid_references_unresolved"], 0)


    def test_editor_build_settings_matches_scene_meta(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            assets = root / "Assets" / "Scenes"
            assets.mkdir(parents=True)
            (assets / "A.unity").write_text("%YAML 1.1\\n", encoding="utf-8")
            (assets / "B.unity").write_text("%YAML 1.1\\n", encoding="utf-8")
            self._write_meta(assets / "A.unity.meta", "1" * 32)
            self._write_meta(assets / "B.unity.meta", "2" * 32)

            settings = root / "ProjectSettings" / "EditorBuildSettings.asset"
            settings.parent.mkdir(parents=True)
            settings.write_text(
                "EditorBuildSettings:\\n"
                "  m_Scenes:\\n"
                "  - enabled: 1\\n"
                "    path: Assets/Scenes/A.unity\\n"
                "    guid: " + "1" * 32 + "\\n"
                "  - enabled: 0\\n"
                "    path: Assets/Scenes/B.unity\\n"
                "    guid: " + "f" * 32 + "\\n",
                encoding="utf-8",
            )

            summary = audit_project(root)
            self.assertEqual(summary["editor_build_settings_scene_count"], 2)
            self.assertEqual(summary["editor_build_settings_enabled_count"], 1)
            self.assertEqual(summary["editor_build_settings_unique_paths"], 2)
            self.assertEqual(summary["editor_build_settings_unique_guids"], 2)
            self.assertEqual(summary["editor_build_settings_scene_files_missing"], 0)
            self.assertEqual(summary["editor_build_settings_scene_metas_missing"], 0)
            self.assertEqual(summary["editor_build_settings_guid_mismatches"], 1)

    def test_duplicate_guid_diagnostics(self):
        with tempfile.TemporaryDirectory() as temp:
            assets = Path(temp) / "Assets"
            self._write_meta(assets / "A.asset.meta", "d" * 32)
            self._write_meta(assets / "B.asset.meta", "d" * 32)
            _, duplicates, malformed = build_guid_index(assets)
            self.assertEqual(len(duplicates), 1)
            self.assertEqual(duplicates[0]["guid"], "d" * 32)
            self.assertEqual(malformed, [])

    def test_malformed_meta_diagnostics(self):
        with tempfile.TemporaryDirectory() as temp:
            assets = Path(temp) / "Assets"
            bad = assets / "bad.prefab.meta"
            bad.parent.mkdir(parents=True)
            bad.write_text("fileFormatVersion: 2\n", encoding="utf-8")
            _, duplicates, malformed = build_guid_index(assets)
            self.assertEqual(duplicates, [])
            self.assertEqual(len(malformed), 1)


if __name__ == "__main__":
    unittest.main()
