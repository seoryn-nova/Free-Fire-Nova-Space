import json
import tempfile
import unittest
from pathlib import Path

from tools.ffnova_asset_studio.asset_comparison import compare_asset_roots


class AssetExportComparisonTests(unittest.TestCase):
    def test_streaming_hash_comparison_reports_shared_unique_and_conflicting_files(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            unitypy = root / "unitypy"
            assetripper = root / "assetripper"
            unitypy.mkdir()
            assetripper.mkdir()

            (unitypy / "texture.png").write_bytes(b"identical-texture")
            (unitypy / "config.bytes").write_bytes(b"unitypy-version")
            (unitypy / "unity-only.asset").write_bytes(b"unity-only")
            (assetripper / "texture.png").write_bytes(b"identical-texture")
            (assetripper / "config.bytes").write_bytes(b"assetripper-version")
            (assetripper / "ripper-only.asset").write_bytes(b"ripper-only")

            report_path = root / "reports" / "comparison.json"
            result = compare_asset_roots(
                {"unitypy_assets": unitypy, "assetripper_primary": assetripper},
                report_path,
            )
            self.assertEqual(result["status"], "completed")
            self.assertEqual(result["roots"]["unitypy_assets"]["files"], 3)
            self.assertEqual(result["roots"]["assetripper_primary"]["files"], 3)

            pair = result["pairs"][0]
            self.assertEqual(pair["unique_common_sha256_hashes"], 1)
            self.assertEqual(pair["left_files_with_matching_content_in_right"], 1)
            self.assertEqual(pair["right_files_with_matching_content_in_left"], 1)
            self.assertEqual(pair["same_relative_path_count"], 2)
            self.assertEqual(pair["same_path_and_same_content_count"], 1)
            self.assertEqual(pair["same_path_different_content_count"], 1)
            self.assertEqual(pair["left_files_without_content_match"], 2)
            self.assertTrue(report_path.is_file())
            saved = json.loads(report_path.read_text(encoding="utf-8"))
            self.assertFalse(saved["completeness_proven"])
            manifest = Path(result["roots"]["unitypy_assets"]["manifest"])
            self.assertEqual(len(manifest.read_text(encoding="utf-8").splitlines()), 3)

    def test_comparison_requires_two_distinct_non_overlapping_roots(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            first = root / "first"
            second = first / "nested"
            first.mkdir()
            second.mkdir()
            with self.assertRaises(ValueError):
                compare_asset_roots(
                    {"first": first, "nested": second},
                    root / "reports" / "comparison.json",
                )

    def test_comparison_rejects_report_path_inside_input_tree(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            first = root / "first"
            second = root / "second"
            first.mkdir()
            second.mkdir()
            with self.assertRaises(ValueError):
                compare_asset_roots(
                    {"first": first, "second": second},
                    first / "comparison.json",
                )


if __name__ == "__main__":
    unittest.main()
