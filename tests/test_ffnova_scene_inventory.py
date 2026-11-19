"""Tests for the read-only Unity scene and script-GUID inventory."""
import tempfile
import unittest
from pathlib import Path

from tools.ffnova_scene_inventory import run_inventory

SCRIPT_GUID = "a" * 32
UNKNOWN_GUID = "b" * 32
ZERO_GUID = "0" * 32


class SceneInventoryTests(unittest.TestCase):
    def setUp(self):
        self.temp = tempfile.TemporaryDirectory()
        self.project = Path(self.temp.name) / "UnityProject"
        assets = self.project / "Assets"
        (assets / "Scenes").mkdir(parents=True)
        (assets / "Scripts").mkdir(parents=True)
        (self.project / "ProjectSettings").mkdir(parents=True)

        script = assets / "Scripts" / "Boot.cs"
        script.write_text("public class Boot : MonoBehaviour {}\n", encoding="utf-8")
        Path(str(script) + ".meta").write_text(
            f"fileFormatVersion: 2\nguid: {SCRIPT_GUID}\n", encoding="utf-8"
        )

        scene = assets / "Scenes" / "Launcher.unity"
        scene.write_text(
            "%YAML 1.1\n"
            "--- !u!114 &100\n"
            "MonoBehaviour:\n"
            "  m_GameObject: {fileID: 1}\n"
            f"  m_Script: {{fileID: 11500000, guid: {SCRIPT_GUID}, type: 3}}\n"
            "--- !u!114 &101\n"
            "MonoBehaviour:\n"
            "  m_GameObject: {fileID: 1}\n"
            f"  m_Script: {{fileID: 11500000, guid: {UNKNOWN_GUID}, type: 3}}\n"
            "--- !u!114 &102\n"
            "MonoBehaviour:\n"
            "  m_GameObject: {fileID: 1}\n"
            f"  m_Script: {{fileID: 11500000, guid: {ZERO_GUID}, type: 3}}\n"
            "--- !u!1 &1\n"
            "GameObject:\n"
            "  m_Name: Bootstrap\n",
            encoding="utf-8",
        )
        (self.project / "ProjectSettings" / "EditorBuildSettings.asset").write_text(
            "%YAML 1.1\nEditorBuildSettings:\n  m_Scenes:\n"
            "  - enabled: 1\n"
            "    path: Assets/Scenes/Launcher.unity\n"
            f"    guid: {SCRIPT_GUID}\n",
            encoding="utf-8",
        )

    def tearDown(self):
        self.temp.cleanup()

    def test_maps_mono_behaviour_guids_to_script_meta(self):
        report, markdown = run_inventory(self.project)
        self.assertEqual(report["scene_file_count"], 1)
        self.assertEqual(report["scene_game_object_count"], 1)
        self.assertEqual(report["scene_mono_behaviour_component_count"], 3)
        self.assertEqual(report["resolved_script_component_count"], 1)
        self.assertEqual(report["unresolved_script_component_count"], 1)
        self.assertEqual(report["zero_guid_script_component_count"], 1)
        components = report["scenes"][0]["script_components"]
        self.assertEqual(components[0]["game_object_name"], "Bootstrap")
        self.assertEqual(components[0]["script_path"], "Assets/Scripts/Boot.cs")
        self.assertEqual(components[1]["status"], "unresolved")
        self.assertEqual(components[2]["status"], "zero_guid")
        self.assertIn("Unresolved / ambiguous script GUIDs", markdown)

    def test_maps_dll_meta_guids_as_assemblies(self):
        dll_guid = "d" * 32
        dll = self.project / "Assets" / "Plugins" / "RuntimeSupport.dll"
        dll.parent.mkdir(parents=True)
        dll.write_bytes(b"fixture dll placeholder")
        Path(str(dll) + ".meta").write_text(
            f"fileFormatVersion: 2\nguid: {dll_guid}\n", encoding="utf-8"
        )
        scene = self.project / "Assets" / "Scenes" / "Launcher.unity"
        scene.write_text(
            "--- !u!114 &300\nMonoBehaviour:\n  m_GameObject: {fileID: 1}\n"
            f"  m_Script: {{fileID: 11500000, guid: {dll_guid}, type: 3}}\n"
            "--- !u!1 &1\nGameObject:\n  m_Name: PluginHost\n",
            encoding="utf-8",
        )
        report, _ = run_inventory(self.project)
        component = report["scenes"][0]["script_components"][0]
        self.assertEqual(component["status"], "resolved_assembly")
        self.assertEqual(component["script_path"], "Assets/Plugins/RuntimeSupport.dll")
        self.assertEqual(report["resolved_assembly_component_count"], 1)
        self.assertEqual(report["resolved_source_component_count"], 0)

    def test_extracts_root_and_child_transform_hierarchy(self):
        scene = self.project / "Assets" / "Scenes" / "Launcher.unity"
        scene.write_text(
            "--- !u!1 &1\nGameObject:\n  m_Name: RootNode\n"
            "--- !u!1 &2\nGameObject:\n  m_Name: ChildNode\n"
            "--- !u!4 &10\nTransform:\n  m_GameObject: {fileID: 1}\n  m_Father: {fileID: 0}\n"
            "--- !u!224 &20\nRectTransform:\n  m_GameObject: {fileID: 2}\n  m_Father: {fileID: 10}\n",
            encoding="utf-8",
        )
        report, _ = run_inventory(self.project)
        scene_report = report["scenes"][0]
        self.assertEqual(scene_report["transform_component_count"], 2)
        self.assertEqual(scene_report["root_game_object_count"], 1)
        self.assertEqual(scene_report["root_game_object_names"], ["RootNode"])
        self.assertEqual(scene_report["max_hierarchy_depth"], 1)
        self.assertEqual(scene_report["game_objects_without_transform"], 0)
        self.assertEqual(scene_report["broken_parent_reference_count"], 0)

    def test_detects_broken_transform_parent_reference(self):
        scene = self.project / "Assets" / "Scenes" / "Launcher.unity"
        scene.write_text(
            "--- !u!1 &1\nGameObject:\n  m_Name: Detached\n"
            "--- !u!4 &10\nTransform:\n  m_GameObject: {fileID: 1}\n  m_Father: {fileID: 999}\n",
            encoding="utf-8",
        )
        report, _ = run_inventory(self.project)
        self.assertEqual(report["scenes"][0]["root_game_object_count"], 0)
        self.assertEqual(report["scenes"][0]["broken_parent_reference_count"], 1)

    def test_inventory_does_not_modify_project_files(self):
        before = {
            path.relative_to(self.project).as_posix(): path.read_bytes()
            for path in self.project.rglob("*") if path.is_file()
        }
        run_inventory(self.project)
        after = {
            path.relative_to(self.project).as_posix(): path.read_bytes()
            for path in self.project.rglob("*") if path.is_file()
        }
        self.assertEqual(before, after)

    def test_missing_script_guid_is_reported(self):
        scene = self.project / "Assets" / "Scenes" / "Launcher.unity"
        scene.write_text(
            "--- !u!114 &200\nMonoBehaviour:\n  m_GameObject: {fileID: 1}\n"
            f"--- !u!114 &201\nMonoBehaviour:\n  m_GameObject: {{fileID: 1}}\n  m_Script: {{fileID: 11500000, guid: {SCRIPT_GUID}, type: 3}}\n"
            "--- !u!1 &1\nGameObject:\n  m_Name: MissingGuid\n",
            encoding="utf-8",
        )
        report, _ = run_inventory(self.project)
        self.assertEqual(report["missing_guid_script_component_count"], 1)
        self.assertEqual(report["scene_mono_behaviour_component_count"], 2)

    def test_duplicate_script_meta_guids_are_not_silently_resolved(self):
        other = self.project / "Assets" / "Scripts" / "OtherBoot.cs"
        other.write_text("public class OtherBoot : MonoBehaviour {}\n", encoding="utf-8")
        Path(str(other) + ".meta").write_text(
            f"fileFormatVersion: 2\nguid: {SCRIPT_GUID}\n", encoding="utf-8"
        )
        report, _ = run_inventory(self.project)
        self.assertEqual(report["duplicate_script_guid_count"], 1)
        first = report["scenes"][0]["script_components"][0]
        self.assertEqual(first["status"], "duplicate_guid")
        self.assertIsNone(first["script_path"])


if __name__ == "__main__":
    unittest.main()
