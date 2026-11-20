import tempfile
import unittest
from pathlib import Path

from restore_missing_script_stubs import (
    ALLOWLIST,
    restore_missing_script_stubs,
)


class RestoreMissingScriptStubsTests(unittest.TestCase):
    def setUp(self):
        self.temp = tempfile.TemporaryDirectory()
        root = Path(self.temp.name)
        self.source = root / "source-project"
        self.export = root / "export-project"
        self.source_assets = self.source / "Assets"
        self.export_assets = self.export / "Assets"
        (self.source_assets / "Scripts").mkdir(parents=True)
        (self.export_assets / "Scenes").mkdir(parents=True)

        for guid, (relative_script, _) in ALLOWLIST.items():
            source_script = self.source / relative_script
            source_script.parent.mkdir(parents=True, exist_ok=True)
            if relative_script.as_posix().endswith("/COW/SceneHelper.cs"):
                source_code = (
                    "using UnityEngine;\n"
                    "namespace COW\n"
                    "{\n"
                    "    public class SceneHelper : MonoBehaviour\n"
                    "    {\n"
                    "        /* AssetRipper dummy shell */\n"
                    "    }\n"
                    "}\n"
                )
            else:
                class_name = relative_script.stem
                source_code = (
                    "using UnityEngine;\n"
                    "public class {} : MonoBehaviour\n"
                    "{{\n"
                    "    // AssetRipper dummy shell\n"
                    "}}\n"
                ).format(class_name)
            source_script.write_text(source_code, encoding="utf-8")
            Path(str(source_script) + ".meta").write_text(
                "fileFormatVersion: 2\nguid: {}\n".format(guid),
                encoding="utf-8",
            )

        self.circle_guid = "545ce5f9d7148e8d1b7dbaf6ce8e3e6b"
        self.helper_guid = "4e1c2e531ee3bd710cb2a15b4ae8bc8d"
        self.rectangle_guid = "72b9f00c674b23367b6f7b59a204afa0"

        (self.export_assets / "Scenes" / "level1.unity").write_text(
            "%%YAML 1.1\n"
            "--- !u!114 &100\n"
            "MonoBehaviour:\n"
            "  m_Script: {fileID: 11500000, guid: %s, type: 3}\n"
            "--- !u!114 &101\n"
            "MonoBehaviour:\n"
            "  m_Script: {fileID: 11500000, guid: %s, type: 3}\n"
            % (self.circle_guid, self.helper_guid),
            encoding="utf-8",
        )
        (self.export_assets / "Scenes" / "level2.prefab").write_text(
            "MonoBehaviour:\n"
            "  m_Script: {fileID: 11500000, guid: %s, type: 3}\n"
            % self.rectangle_guid,
            encoding="utf-8",
        )

    def tearDown(self):
        self.temp.cleanup()

    def relative_script(self, guid):
        return ALLOWLIST[guid][0]

    def test_dry_run_plans_only_referenced_shells_without_writing(self):
        report = restore_missing_script_stubs(self.source, self.export, apply=False)
        self.assertEqual(report["mode"], "dry_run")
        self.assertEqual(
            report["script_references_before"],
            {
                self.circle_guid: 1,
                self.helper_guid: 1,
                self.rectangle_guid: 1,
            },
        )
        self.assertEqual(
            [item["status"] for item in report["scripts"]],
            ["planned", "planned", "planned"],
        )
        self.assertEqual(
            report["script_reference_files_before"][self.circle_guid],
            {"Assets/Scenes/level1.unity": 1},
        )
        self.assertEqual(
            report["script_reference_files_before"][self.helper_guid],
            {"Assets/Scenes/level1.unity": 1},
        )
        self.assertEqual(
            report["script_reference_files_before"][self.rectangle_guid],
            {"Assets/Scenes/level2.prefab": 1},
        )
        for guid in ALLOWLIST:
            target = self.export / self.relative_script(guid)
            self.assertFalse(target.exists())
            self.assertFalse(Path(str(target) + ".meta").exists())

    def test_apply_copies_script_and_sidecar_then_resolves_references(self):
        report = restore_missing_script_stubs(self.source, self.export, apply=True)
        self.assertEqual(report["mode"], "apply")
        self.assertEqual(
            [item["status"] for item in report["scripts"]],
            ["copied", "copied", "copied"],
        )
        for guid in ALLOWLIST:
            relative = self.relative_script(guid)
            source_script = self.source / relative
            target_script = self.export / relative
            target_meta = Path(str(target_script) + ".meta")
            self.assertEqual(target_script.read_bytes(), source_script.read_bytes())
            self.assertTrue(target_meta.is_file())
        self.assertEqual(
            report["script_references_resolved_after"],
            {
                self.circle_guid: 1,
                self.helper_guid: 1,
                self.rectangle_guid: 1,
            },
        )

    def test_apply_is_idempotent_and_does_not_overwrite_existing_files(self):
        restore_missing_script_stubs(self.source, self.export, apply=True)
        before = {
            guid: (
                (self.export / self.relative_script(guid)).read_bytes(),
                Path(str(self.export / self.relative_script(guid)) + ".meta").read_bytes(),
            )
            for guid in ALLOWLIST
        }
        report = restore_missing_script_stubs(self.source, self.export, apply=True)
        self.assertEqual(
            [item["status"] for item in report["scripts"]],
            ["already_present", "already_present", "already_present"],
        )
        for guid in ALLOWLIST:
            script = self.export / self.relative_script(guid)
            self.assertEqual(script.read_bytes(), before[guid][0])
            self.assertEqual(Path(str(script) + ".meta").read_bytes(), before[guid][1])

    def test_rejects_source_script_with_added_fields_or_methods(self):
        target = self.source / self.relative_script(self.circle_guid)
        target.write_text(
            "using UnityEngine;\n"
            "public class DrawCircle : MonoBehaviour\n"
            "{\n"
            "    public int radius;\n"
            "}\n",
            encoding="utf-8",
        )
        with self.assertRaisesRegex(ValueError, "no longer the verified empty"):
            restore_missing_script_stubs(self.source, self.export, apply=True)
        self.assertFalse((self.export / self.relative_script(self.circle_guid)).exists())

    def test_rejects_source_metadata_guid_mismatch(self):
        target = Path(str(self.source / self.relative_script(self.circle_guid)) + ".meta")
        target.write_text("fileFormatVersion: 2\nguid: {}\n".format("f" * 32), encoding="utf-8")
        with self.assertRaisesRegex(ValueError, "Source GUID mismatch"):
            restore_missing_script_stubs(self.source, self.export, apply=True)

    def test_rejects_partial_destination_instead_of_overwriting(self):
        target = self.export / self.relative_script(self.circle_guid)
        target.parent.mkdir(parents=True, exist_ok=True)
        target.write_text("// existing export file\n", encoding="utf-8")
        with self.assertRaises(FileExistsError):
            restore_missing_script_stubs(self.source, self.export, apply=True)
        self.assertEqual(target.read_text(encoding="utf-8"), "// existing export file\n")

    def test_refuses_source_export_same_or_nested_directories(self):
        with self.assertRaisesRegex(ValueError, "separate, non-nested"):
            restore_missing_script_stubs(self.source, self.source, apply=True)
        with self.assertRaisesRegex(ValueError, "separate, non-nested"):
            restore_missing_script_stubs(self.source, self.source / "nested-export", apply=True)


if __name__ == "__main__":
    unittest.main()
