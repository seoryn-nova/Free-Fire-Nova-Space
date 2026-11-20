import tempfile
import unittest
from pathlib import Path

from audit_unity_scene_scripts import (
    PLACEHOLDER_GUID,
    audit_project,
)


class AuditUnitySceneScriptsTests(unittest.TestCase):
    def setUp(self):
        self.temp = tempfile.TemporaryDirectory()
        self.root = Path(self.temp.name) / "FF NOVA SPACE"
        self.assets = self.root / "Assets"
        self.scenes = self.assets / "Scenes"
        self.scripts = self.assets / "Scripts"
        self.scenes.mkdir(parents=True)
        self.scripts.mkdir(parents=True)

        self.known_guid = "a" * 32
        (self.scripts / "PlayerMover.cs").write_text(
            "public class PlayerMover {}\n", encoding="utf-8"
        )
        (self.scripts / "PlayerMover.cs.meta").write_text(
            "fileFormatVersion: 2\nguid: {}\n".format(self.known_guid),
            encoding="utf-8",
        )

    def tearDown(self):
        self.temp.cleanup()

    def write_scene(self, name, references):
        lines = ["%YAML 1.1"]
        for index, guid in enumerate(references, start=1):
            lines.extend([
                "--- !u!114 &{}".format(index),
                "MonoBehaviour:",
                "  m_Script: {{fileID: 11500000, guid: {}, type: 3}}".format(guid),
            ])
        (self.scenes / name).write_text("\n".join(lines) + "\n", encoding="utf-8")

    def test_counts_placeholder_and_resolved_script_references(self):
        self.write_scene("level1.unity", [self.known_guid, PLACEHOLDER_GUID])
        report = audit_project(self.root)
        self.assertEqual(report["scene_files"], 1)
        self.assertEqual(report["m_script_references"], 2)
        self.assertEqual(report["resolved_to_cs_meta"], 1)
        self.assertEqual(report["placeholder_references"], 1)
        self.assertEqual(report["placeholder_scenes"], [str(self.scenes / "level1.unity")])
        self.assertFalse(report["placeholder_free"])

    def test_unknown_reference_is_reported_separately(self):
        unknown_guid = "b" * 32
        self.write_scene("level2.unity", [self.known_guid, unknown_guid])
        report = audit_project(self.root)
        self.assertEqual(report["resolved_to_cs_meta"], 1)
        self.assertEqual(report["unknown_references"], 1)
        self.assertEqual(report["placeholder_references"], 0)
        self.assertTrue(report["placeholder_free"])

    def test_duplicate_script_guid_is_reported(self):
        other = self.scripts / "Other.cs"
        other.write_text("public class Other {}\n", encoding="utf-8")
        (self.scripts / "Other.cs.meta").write_text(
            "fileFormatVersion: 2\nguid: {}\n".format(self.known_guid),
            encoding="utf-8",
        )
        self.write_scene("level3.unity", [self.known_guid])
        report = audit_project(self.root)
        self.assertTrue(report["duplicate_script_guid_diagnostics"])
        self.assertEqual(report["script_meta_guid_count"], 1)


if __name__ == "__main__":
    unittest.main()
