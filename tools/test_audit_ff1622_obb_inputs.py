import tempfile
import unittest
from pathlib import Path

from tools.audit_ff1622_obb_inputs import build_reports


class FF1622InputInventoryTests(unittest.TestCase):
    def test_scans_roots_and_matches_logs_by_filename(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            apk = root / "apk" / "assets" / "bin" / "Data"
            obb = root / "obb" / "assets" / "bin" / "Data"
            apk.mkdir(parents=True)
            obb.mkdir(parents=True)

            (apk / "globalgamemanagers.assets").write_bytes(b"APKDATA")
            (apk / "sharedassets0.assets").write_bytes(b"SHARED0")
            (obb / "sharedassets1404.assets").write_bytes(b"UNITYFS" + b"\x00" * 20)
            (obb / "7daaed5f33b8ed04c8cae5a5b0388d42").write_bytes(b"RESOURCE")

            assetstudio = root / "assetstudio.log"
            assetstudio.write_text(
                "[Info] Loading C:\\work\\obb\\assets\\bin\\Data\\sharedassets1404.assets\n"
                "[Info] Loading C:\\work\\obb\\assets\\bin\\Data\\missing.assets\n",
                encoding="utf-8",
            )
            assetripper = root / "assetripper.log"
            assetripper.write_text(
                "Import : Dependency 'globalgamemanagers.assets' wasn't found\n"
                "Import : Dependency 'sharedassets0.assets' wasn't found\n"
                "Import : Dependency 'stillmissing.assets' wasn't found\n",
                encoding="utf-8",
            )

            summary = build_reports(
                [("APK", apk), ("OBB", obb)],
                [assetstudio],
                [assetripper],
                root / "out",
            )

            self.assertEqual(summary["total_files"], 4)
            self.assertEqual(summary["assetstudio_log_entries"], 2)
            self.assertEqual(summary["assetstudio_filenames_found"], 1)
            self.assertEqual(summary["assetstudio_filenames_missing"], 1)
            self.assertEqual(summary["assetripper_missing_dependency_messages"], 3)
            self.assertEqual(summary["assetripper_dependencies_present_in_combined_input"], 2)
            self.assertEqual(summary["assetripper_dependencies_still_missing"], 1)
            self.assertTrue((root / "out" / "ff1622_apk_obb_inventory.csv").is_file())
            self.assertTrue((root / "out" / "ff1622_assetripper_dependency_check.csv").is_file())


if __name__ == "__main__":
    unittest.main()
