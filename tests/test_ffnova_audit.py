"""Unit tests for the read-only FF Nova Space Unity audit."""
import json
import tempfile
import unittest
from pathlib import Path

from tools.ffnova_audit import run_audit


VALID_GUID = "a" * 32
ZERO_GUID = "0" * 32


class FfnovaAuditTests(unittest.TestCase):
    def setUp(self):
        self.temp = tempfile.TemporaryDirectory()
        self.project = Path(self.temp.name) / "FF NOVA SPACE"
        (self.project / "Assets" / "Scenes").mkdir(parents=True)
        (self.project / "Assets" / "Scripts").mkdir(parents=True)
        (self.project / "ProjectSettings").mkdir()
        (self.project / "Packages").mkdir()

        (self.project / "ProjectSettings" / "ProjectVersion.txt").write_text(
            "m_EditorVersion: 2018.4.11f1\n", encoding="utf-8"
        )
        (self.project / "ProjectSettings" / "ProjectSettings.asset").write_text(
            "PlayerSettings:\n  applicationIdentifier: com.example.ffnova\n",
            encoding="utf-8",
        )
        (self.project / "Packages" / "manifest.json").write_text(
            json.dumps({"dependencies": {"com.unity.modules.ui": "1.0.0"}}),
            encoding="utf-8",
        )

        scene = self.project / "Assets" / "Scenes" / "Launcher.unity"
        scene.write_text("%YAML 1.1\n--- !u!1 &1\nGameObject: {}\n", encoding="utf-8")
        (Path(str(scene) + ".meta")).write_text(
            f"fileFormatVersion: 2\nguid: {VALID_GUID}\n", encoding="utf-8"
        )

        (self.project / "Assets" / "Scripts" / "Player.cs").write_text(
            "public class Player {}\n", encoding="utf-8"
        )
        (self.project / "Assets" / "Scripts" / "RecoveredStub.cs").write_text(
            "/* Dummy class. This could have happened for several reasons. */\n",
            encoding="utf-8",
        )

    def tearDown(self):
        self.temp.cleanup()

    def write_build_settings(self, second_guid=ZERO_GUID):
        content = (
            "%YAML 1.1\n"
            "EditorBuildSettings:\n"
            "  m_Scenes:\n"
            "  - enabled: 1\n"
            "    path: Assets/Scenes/Launcher.unity\n"
            f"    guid: {VALID_GUID}\n"
            "  - enabled: 1\n"
            "    path: Assets/Scenes/Missing.unity\n"
            f"    guid: {second_guid}\n"
        )
        (self.project / "ProjectSettings" / "EditorBuildSettings.asset").write_text(
            content, encoding="utf-8"
        )

    def test_reports_missing_scene_zero_guid_and_dummy_script(self):
        self.write_build_settings()

        report, markdown = run_audit(self.project)

        self.assertEqual(report["unity_version"], "m_EditorVersion: 2018.4.11f1")
        self.assertEqual(report["scene_files"], 1)
        self.assertEqual(report["scene_build_entries"], 2)
        self.assertEqual(report["scene_build_enabled"], 2)
        self.assertEqual(report["scene_build_missing_files"], 1)
        self.assertEqual(report["scene_build_zero_guids"], 1)
        self.assertEqual(report["scene_build_guid_mismatches"], 0)
        self.assertEqual(report["assetripper_dummy_scripts"], 1)
        self.assertTrue(report["packages_manifest_valid"])
        self.assertTrue(report["android_application_identifier_configured"])
        self.assertIn("Assets/Scenes/Missing.unity", markdown)

    def test_detects_scene_guid_mismatch(self):
        self.write_build_settings(second_guid=VALID_GUID)
        scene_meta = self.project / "Assets" / "Scenes" / "Launcher.unity.meta"
        scene_meta.write_text(f"fileFormatVersion: 2\nguid: {'b' * 32}\n", encoding="utf-8")

        report, _ = run_audit(self.project)

        self.assertEqual(report["scene_build_guid_mismatches"], 1)
        self.assertEqual(report["scene_files_missing_meta_guid"], 0)

    def test_invalid_manifest_is_reported_without_crashing(self):
        self.write_build_settings()
        (self.project / "Packages" / "manifest.json").write_text("{invalid", encoding="utf-8")

        report, _ = run_audit(self.project)

        self.assertFalse(report["packages_manifest_valid"])
        self.assertEqual(report["package_dependency_count"], 0)

    def test_audit_does_not_modify_project_files(self):
        self.write_build_settings()
        before = {
            path.relative_to(self.project).as_posix(): path.read_bytes()
            for path in self.project.rglob("*")
            if path.is_file()
        }

        run_audit(self.project)

        after = {
            path.relative_to(self.project).as_posix(): path.read_bytes()
            for path in self.project.rglob("*")
            if path.is_file()
        }
        self.assertEqual(before, after)


if __name__ == "__main__":
    unittest.main()
