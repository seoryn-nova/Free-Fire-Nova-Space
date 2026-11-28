import gzip
import json
import tempfile
import unittest
import zipfile
from pathlib import Path

from tools.ffnova_asset_studio.deep_extraction import (
    ExpansionBudget,
    _archive_kind,
    _extract_zip,
    _safe_member_name,
    run_from_inputs,
)


class ArchiveSafetyTests(unittest.TestCase):
    def test_rejects_posix_and_windows_traversal(self):
        for name in ("../outside.txt", "..\\outside.txt", "/rooted.txt", "C:\\outside.txt", "\\\\server\\share"):
            with self.subTest(name=name):
                with self.assertRaises(ValueError):
                    _safe_member_name(name)

    def test_rejects_zip_symlink(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            archive_path = root / "links.zip"
            with zipfile.ZipFile(archive_path, "w") as archive:
                info = zipfile.ZipInfo("link")
                info.external_attr = (0o120777 << 16)
                archive.writestr(info, "../outside.txt")
            with self.assertRaises(ValueError):
                _extract_zip(archive_path, root / "out", ExpansionBudget())

    def test_rejects_zip_when_expansion_budget_is_exceeded(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            archive_path = root / "large.zip"
            with zipfile.ZipFile(archive_path, "w", compression=zipfile.ZIP_DEFLATED) as archive:
                archive.writestr("asset.bin", b"x" * 2048)
            with self.assertRaises(ValueError):
                _extract_zip(archive_path, root / "out", ExpansionBudget(max_members=1, max_bytes=1024))

    def test_nested_zip_and_apk_signatures_are_detected(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            inner = root / "inner.apk"
            with zipfile.ZipFile(inner, "w") as archive:
                archive.writestr("assets/data.txt", "hello")
            self.assertEqual(_archive_kind(inner), "zip")

    def test_gzip_signature_is_detected(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            compressed = root / "payload.bin.gz"
            with gzip.open(compressed, "wb") as stream:
                stream.write(b"payload")
            self.assertEqual(_archive_kind(compressed), "gzip")


class DeepExtractionCliTests(unittest.TestCase):
    def test_extract_command_expands_nested_archives_and_writes_reports(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            inner_bytes = root / "inner.zip"
            with zipfile.ZipFile(inner_bytes, "w") as archive:
                archive.writestr("assets/game_config.txt", "config")
            outer = root / "package.xapk"
            with zipfile.ZipFile(outer, "w") as archive:
                archive.write(inner_bytes, "base.apk")
                archive.writestr("manifest.json", '{"package_name":"com.dts.freefireth"}')
            output = root / "extract-output"
            result = run_from_inputs([outer], output, probe_only=True)
            self.assertIn(result, (0, 3))
            archive_report = json.loads(
                (output / "reports" / "archive_expansion_report.json").read_text(encoding="utf-8")
            )
            self.assertEqual(
                sum(1 for item in archive_report["archives"] if item["status"] == "EXTRACTED"),
                2,
            )
            summary = json.loads(
                (output / "reports" / "extraction_summary.json").read_text(encoding="utf-8")
            )
            self.assertEqual(summary["archive_expansion"]["archives_extracted"], 2)

    def test_output_may_not_be_inside_source_directory(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            source = root / "source"
            source.mkdir()
            with self.assertRaises(ValueError):
                run_from_inputs([source], source / "output", probe_only=True)


if __name__ == "__main__":
    unittest.main()
