import tempfile
import unittest
from pathlib import Path

from restore_unresolved_scene_script_ids import (
    SCRIPT_SPECS,
    apply_plan,
    build_plan,
    meta_guid,
    validate_fieldless_stub,
)


class RestoreUnresolvedSceneScriptIdsTests(unittest.TestCase):
    def setUp(self):
        self.temp = tempfile.TemporaryDirectory()
        root = Path(self.temp.name)
        self.source = root / "source"
        self.export = root / "export"
        for base in (self.source, self.export):
            (base / "Assets/Scripts/Assembly-CSharp").mkdir(parents=True, exist_ok=True)
            (base / "Assets/Scripts/Assembly-CSharp/COW").mkdir(parents=True, exist_ok=True)

        for spec in SCRIPT_SPECS:
            source_cs = self.source / spec["source_path"]
            source_cs.parent.mkdir(parents=True, exist_ok=True)
            if spec["namespace"]:
                source_text = (
                    "using UnityEngine;\nnamespace {}\n{{\n public class {} : MonoBehaviour {{ /* Dummy class. */ }}\n}}\n"
                    .format(spec["namespace"], spec["class_name"])
                )
            else:
                source_text = (
                    "using UnityEngine;\npublic class {} : MonoBehaviour {{ /* Dummy class. */ }}\n"
                    .format(spec["class_name"])
                )
            source_cs.write_text(source_text, encoding="utf-8")
            source_cs.with_name(source_cs.name + ".meta").write_text(
                "fileFormatVersion: 2\nguid: {}\n".format(spec["guid"]),
                encoding="utf-8",
            )

        (self.source / "ProjectSettings").mkdir(parents=True, exist_ok=True)

    def tearDown(self):
        self.temp.cleanup()

    def test_dry_run_is_read_only_and_validates_all_source_identities(self):
        plans = build_plan(self.source, self.export)
        self.assertEqual(len(plans), 3)
        for spec in SCRIPT_SPECS:
            target = self.export / spec["source_path"]
            self.assertFalse(target.exists())
            self.assertFalse(target.with_name(target.name + ".meta").exists())

    def test_apply_copies_exact_source_scripts_and_matching_meta_files(self):
        plans = build_plan(self.source, self.export)
        results = apply_plan(plans)
        self.assertEqual(len(results), 3)
        self.assertTrue(all(item["behavior_restored"] is False for item in results))
        for spec in SCRIPT_SPECS:
            source_cs = self.source / spec["source_path"]
            source_meta = source_cs.with_name(source_cs.name + ".meta")
            target_cs = self.export / spec["source_path"]
            target_meta = target_cs.with_name(target_cs.name + ".meta")
            self.assertEqual(target_cs.read_bytes(), source_cs.read_bytes())
            self.assertEqual(target_meta.read_bytes(), source_meta.read_bytes())
            self.assertEqual(meta_guid(target_meta), spec["guid"])

    def test_refuses_duplicate_class_even_when_filename_differs(self):
        duplicate = self.export / "Assets/Scripts/Assembly-CSharp/OtherDebugHelpers.cs"
        duplicate.write_text(
            "using UnityEngine;\npublic class DrawCircle : MonoBehaviour {}\n",
            encoding="utf-8",
        )
        with self.assertRaisesRegex(ValueError, "already exists in export"):
            build_plan(self.source, self.export)

    def test_refuses_an_existing_target_file(self):
        target = self.export / SCRIPT_SPECS[0]["source_path"]
        target.write_text("// conflicting target\n", encoding="utf-8")
        with self.assertRaisesRegex(FileExistsError, "refusing overwrite"):
            build_plan(self.source, self.export)


    def test_rejects_a_script_that_contains_fields_or_methods(self):
        with self.assertRaisesRegex(ValueError, "not a fieldless identity stub"):
            validate_fieldless_stub(
                "using UnityEngine; public class DrawCircle : MonoBehaviour { public int radius; }",
                "DrawCircle",
            )

    def test_accepts_only_empty_mono_behaviour_shell(self):
        validate_fieldless_stub(
            "using UnityEngine;\nnamespace COW\n{\npublic class SceneHelper : MonoBehaviour { /* Dummy class. */ }\n}\n",
            "SceneHelper",
        )

    def test_rejects_source_meta_guid_mismatch(self):
        spec = SCRIPT_SPECS[0]
        source_meta = self.source / spec["source_path"]
        source_meta = source_meta.with_name(source_meta.name + ".meta")
        source_meta.write_text("fileFormatVersion: 2\nguid: {}\n".format("f" * 32), encoding="utf-8")
        with self.assertRaisesRegex(ValueError, "Source .meta GUID mismatch"):
            build_plan(self.source, self.export)

    def test_rejects_existing_export_guid_collision(self):
        spec = SCRIPT_SPECS[0]
        other_meta = self.export / "Assets/Scripts/Assembly-CSharp/Other.prefab.meta"
        other_meta.write_text("fileFormatVersion: 2\nguid: {}\n".format(spec["guid"]), encoding="utf-8")
        with self.assertRaisesRegex(ValueError, "already assigned"):
            build_plan(self.source, self.export)


if __name__ == "__main__":
    unittest.main()
