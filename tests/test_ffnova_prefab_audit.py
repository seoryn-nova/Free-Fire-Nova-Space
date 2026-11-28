"""Tests for the read-only Unity prefab GUID reference audit."""
import tempfile
import unittest
from pathlib import Path

from tools.ffnova_prefab_audit import run_audit

SC_GUID = "a" * 32


class PrefabAuditTests(unittest.TestCase):
    def setUp(self):
        self.temp = tempfile.TemporaryDirectory()
        self.project = Path(self.temp.name) / "UnityProject"
        assets = self.project / "Assets"
        (assets / "Scenes").mkdir(parents=True)
        (assets / "GameObject").mkdir(parents=True)
        (assets / "Materials").mkdir(parents=True)
        (self.project / "ProjectSettings").mkdir(parents=True)

        prefab = assets / "GameObject" / "SC_LS.prefab"
        prefab.write_text("--- !u!1 &1\nGameObject:\n  m_Name: SC_LS\n", encoding="utf-8")
        Path(str(prefab) + ".meta").write_text(
            f"fileFormatVersion: 2\nguid: {SC_GUID}\n", encoding="utf-8"
        )

        (assets / "Scenes" / "Launcher.unity").write_text(
            "--- !u!1001 &100\nPrefabInstance:\n"
            f"  m_SourcePrefab: {{fileID: 100100000, guid: {SC_GUID}, type: 3}}\n",
            encoding="utf-8",
        )
        (assets / "GameObject" / "Group.prefab").write_text(
            "--- !u!1001 &200\nPrefabInstance:\n"
            f"  m_PrefabParentObject: {{fileID: 1, guid: {SC_GUID}, type: 3}}\n",
            encoding="utf-8",
        )
        (assets / "Materials" / "Surface.mat").write_text(
            f"m_Texture: {{fileID: 2800000, guid: {SC_GUID}, type: 3}}\n",
            encoding="utf-8",
        )

    def tearDown(self):
        self.temp.cleanup()

    def test_resolves_modern_legacy_and_other_guid_references(self):
        report, markdown = run_audit(self.project)
        self.assertEqual(report["prefab_asset_count"], 1)
        self.assertEqual(report["prefab_guid_reference_count"], 3)
        self.assertEqual(report["modern_prefab_source_reference_count"], 1)
        self.assertEqual(report["legacy_prefab_reference_count"], 1)
        self.assertEqual(report["other_asset_guid_reference_count"], 1)
        self.assertEqual(report["resolved_prefab_guid_reference_count"], 3)
        self.assertEqual(report["sc_prefab_usage"][0]["guid_reference_count"], 3)
        self.assertIn("Legacy prefab-field references", markdown)

    def test_duplicate_prefab_guids_are_ambiguous(self):
        duplicate = self.project / "Assets" / "GameObject" / "SC_LS_Copy.prefab"
        duplicate.write_text("--- !u!1 &2\nGameObject:\n  m_Name: Copy\n", encoding="utf-8")
        Path(str(duplicate) + ".meta").write_text(
            f"fileFormatVersion: 2\nguid: {SC_GUID}\n", encoding="utf-8"
        )
        report, _ = run_audit(self.project)
        self.assertEqual(report["duplicate_prefab_guid_count"], 1)
        self.assertEqual(report["ambiguous_prefab_guid_reference_count"], 3)
        self.assertEqual(report["resolved_prefab_guid_reference_count"], 0)

    def test_no_matching_guid_is_not_claimed_as_runtime_unused(self):
        scene = self.project / "Assets" / "Scenes" / "Launcher.unity"
        scene.write_text("--- !u!1 &1\nGameObject:\n  m_Name: Empty\n", encoding="utf-8")
        (self.project / "Assets" / "GameObject" / "Group.prefab").write_text(
            "--- !u!1 &2\nGameObject:\n  m_Name: NoReference\n", encoding="utf-8"
        )
        (self.project / "Assets" / "Materials" / "Surface.mat").write_text(
            "Material:\n  m_Name: NoReference\n", encoding="utf-8"
        )
        report, markdown = run_audit(self.project)
        self.assertEqual(report["prefab_guid_reference_count"], 0)
        self.assertEqual(report["prefab_assets_without_matching_guid_in_scanned_text_assets_count"], 1)
        self.assertIn("Zero matches do not prove a prefab is unused at runtime", markdown)

    def test_audit_does_not_modify_project_files(self):
        before = {
            path.relative_to(self.project).as_posix(): path.read_bytes()
            for path in self.project.rglob("*") if path.is_file()
        }
        run_audit(self.project)
        after = {
            path.relative_to(self.project).as_posix(): path.read_bytes()
            for path in self.project.rglob("*") if path.is_file()
        }
        self.assertEqual(before, after)


if __name__ == "__main__":
    unittest.main()
