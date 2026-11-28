import gzip
import json
import tempfile
import unittest
import urllib.error
import urllib.request
import zipfile
from pathlib import Path
from types import SimpleNamespace

from tools.ffnova_asset_studio.deep_extraction import (
    ExpansionBudget,
    _archive_kind,
    _extract_zip,
    _LocalAssetRipperRedirectHandler,
    _safe_member_name,
    _seven_zip_listing,
    _validate_assetripper_url,
    run_assetripper_api,
    run_from_inputs,
)
from unittest.mock import patch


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

    def test_7zip_preflight_rejects_symbolic_links(self):
        listing = (
            "Path = sample.7z\n"
            "Type = 7z\n\n"
            "Path = linked-file\n"
            "Size = 10\n"
            "Attributes = A_\n"
            "Symbolic Link = ../../outside.txt\n"
        )
        completed = SimpleNamespace(returncode=0, stdout=listing, stderr="")
        with tempfile.TemporaryDirectory() as tmp:
            archive = Path(tmp) / "sample.7z"
            archive.write_bytes(b"not parsed by 7z mock")
            with patch("tools.ffnova_asset_studio.deep_extraction.subprocess.run", return_value=completed):
                with self.assertRaises(ValueError):
                    _seven_zip_listing("7z", archive, ExpansionBudget())

    def test_lz4_frame_signature_is_detected(self):
        with tempfile.TemporaryDirectory() as tmp:
            path = Path(tmp) / "payload.lz4"
            path.write_bytes(b"\x04\x22\x4d\x18" + b"frame")
            self.assertEqual(_archive_kind(path), "lz4")

    def test_zstandard_signature_is_detected(self):
        with tempfile.TemporaryDirectory() as tmp:
            path = Path(tmp) / "payload.zst"
            path.write_bytes(b"\x28\xb5\x2f\xfd" + b"frame")
            self.assertEqual(_archive_kind(path), "zstd")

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
            self.assertFalse(summary["complete"])
            self.assertEqual(summary["completeness_status"], "AUDIT_REQUIRED")

    def test_assetripper_url_is_restricted_to_localhost(self):
        self.assertEqual(
            _validate_assetripper_url("http://127.0.0.1:50815/"),
            "http://127.0.0.1:50815",
        )
        for value in (
            "https://127.0.0.1:50815",
            "http://example.com:50815",
            "http://127.0.0.1:50815/api",
            "http://user:pass@127.0.0.1:50815",
        ):
            with self.subTest(value=value):
                with self.assertRaises(ValueError):
                    _validate_assetripper_url(value)

    def test_assetripper_redirect_cannot_leave_configured_localhost(self):
        handler = _LocalAssetRipperRedirectHandler("http://127.0.0.1:50815")
        request = urllib.request.Request("http://127.0.0.1:50815/Reset")
        allowed = handler.redirect_request(
            request, None, 302, "Found", {}, "http://127.0.0.1:50815/"
        )
        self.assertIsNotNone(allowed)
        with self.assertRaises(urllib.error.URLError):
            handler.redirect_request(
                request, None, 307, "Temporary Redirect", {},
                "http://example.com/collect",
            )

    def test_assetripper_api_performs_reset_load_and_both_exports(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            game_input = root / "input"
            game_input.mkdir()
            (game_input / "sample.bundle").write_bytes(b"UnityFS")
            output = root / "assetripper-output"

            def fake_request(base_url, endpoint, fields, timeout):
                if endpoint.startswith("/Export/"):
                    form = dict(fields or [])
                    Path(form["Path"]).mkdir(parents=True, exist_ok=True)
                    (Path(form["Path"]) / "marker.txt").write_text("ok", encoding="utf-8")
                return {"endpoint": endpoint, "status": "completed", "http_status": 200}

            with patch(
                "tools.ffnova_asset_studio.deep_extraction._assetripper_request",
                side_effect=fake_request,
            ) as mocked:
                result = run_assetripper_api(
                    "http://127.0.0.1:50815",
                    [game_input],
                    output,
                )

            self.assertEqual(result["status"], "completed")
            self.assertEqual(
                [call.args[1] for call in mocked.call_args_list],
                ["/Reset", "/LoadFolder", "/Export/PrimaryContent", "/Export/UnityProject"],
            )
            self.assertTrue(
                (output / "AssetRipper_PrimaryContent" / "marker.txt").is_file()
            )
            self.assertTrue(
                (output / "AssetRipper_UnityProject" / "marker.txt").is_file()
            )

    def test_mixed_archive_and_directory_inputs_preserve_user_order(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            apk_archive = root / "base.apk"
            with zipfile.ZipFile(apk_archive, "w") as archive:
                archive.writestr("assets/asset.bundle", b"UnityFS")
            obb_directory = root / "obb-data"
            obb_directory.mkdir()
            (obb_directory / "main.bundle").write_bytes(b"UnityFS")
            output = root / "extract-output"
            observed = {}

            def capture_extractor(args):
                observed["apk_root"] = args.apk_root
                observed["obb_data"] = args.obb_data
                return 0

            with patch(
                "tools.ffnova_asset_studio.deep_extraction.run_unity_extractor",
                side_effect=capture_extractor,
            ):
                result = run_from_inputs([apk_archive, obb_directory], output)

            self.assertEqual(result, 0)
            self.assertTrue(observed["apk_root"].name.startswith("INPUT_01_"))
            self.assertEqual(observed["obb_data"], obb_directory)
            self.assertTrue((output / "reports" / "archive_expansion_report.json").is_file())

    def test_nested_archive_stays_in_extra_roots_when_only_one_input_is_supplied(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            inner = root / "inner.apk"
            with zipfile.ZipFile(inner, "w") as archive:
                archive.writestr("assets/asset.bundle", b"UnityFS")
            outer = root / "outer.xapk"
            with zipfile.ZipFile(outer, "w") as archive:
                archive.write(inner, "base.apk")
            observed = {}

            def capture_extractor(args):
                observed["apk_root"] = args.apk_root
                observed["obb_data"] = args.obb_data
                observed["extra_root"] = list(args.extra_root)
                return 0

            with patch(
                "tools.ffnova_asset_studio.deep_extraction.run_unity_extractor",
                side_effect=capture_extractor,
            ):
                run_from_inputs([outer], root / "extract-output")

            self.assertTrue(observed["apk_root"].name.startswith("INPUT_01_"))
            self.assertEqual(observed["obb_data"].name, "EMPTY_INPUT_1")
            self.assertEqual(len(observed["extra_root"]), 1)

    def test_corrupt_first_archive_does_not_shift_second_input_role(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            corrupt_apk = root / "corrupt.apk"
            corrupt_apk.write_bytes(b"PK\x03\x04truncated")
            obb_directory = root / "obb-data"
            obb_directory.mkdir()
            (obb_directory / "main.bundle").write_bytes(b"UnityFS")
            observed = {}

            def capture_extractor(args):
                observed["apk_root"] = args.apk_root
                observed["obb_data"] = args.obb_data
                return 0

            with patch(
                "tools.ffnova_asset_studio.deep_extraction.run_unity_extractor",
                side_effect=capture_extractor,
            ):
                run_from_inputs(
                    [corrupt_apk, obb_directory],
                    root / "extract-output",
                )

            self.assertEqual(observed["apk_root"].name, "INPUT_01_FAILED_INPUT")
            self.assertEqual(observed["obb_data"], obb_directory)

    def test_complete_pipeline_runs_export_comparison_and_keeps_audit_gate(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            source = root / "source"
            source.mkdir()
            (source / "main.obb").write_bytes(b"source-data")
            output = root / "full-output"

            def fake_unitypy(args):
                (args.output / "assets").mkdir(parents=True, exist_ok=True)
                (args.output / "assets" / "shared.bin").write_bytes(b"same-exported-object")
                (args.output / "reports").mkdir(parents=True, exist_ok=True)
                (args.output / "reports" / "extraction_summary.json").write_text(
                    json.dumps({
                        "partial_run": False,
                        "unknown_binary_file_count": 0,
                    }),
                    encoding="utf-8",
                )
                return 0

            def fake_assetripper(base_url, input_roots, output_root, modes, timeout):
                primary = output_root / "AssetRipper_PrimaryContent"
                unity_assets = output_root / "AssetRipper_UnityProject" / "Assets"
                primary.mkdir(parents=True)
                unity_assets.mkdir(parents=True)
                (primary / "shared.bin").write_bytes(b"same-exported-object")
                (unity_assets / "different.bin").write_bytes(b"unity-project-only")
                return {
                    "status": "completed",
                    "exports": [
                        {"mode": "primary", "output": str(primary), "output_file_count": 1},
                        {"mode": "unity", "output": str(unity_assets), "output_file_count": 1},
                    ],
                }

            with patch(
                "tools.ffnova_asset_studio.deep_extraction.run_unity_extractor",
                side_effect=fake_unitypy,
            ), patch(
                "tools.ffnova_asset_studio.deep_extraction.run_assetripper_api",
                side_effect=fake_assetripper,
            ):
                code = run_from_inputs(
                    [source],
                    output,
                    assetripper_url="http://127.0.0.1:50815",
                )

            self.assertEqual(code, 0)
            comparison_path = output / "reports" / "asset_export_comparison.json"
            self.assertTrue(comparison_path.is_file())
            comparison = json.loads(comparison_path.read_text(encoding="utf-8"))
            self.assertEqual(comparison["status"], "completed")
            self.assertEqual(len(comparison["pairs"]), 3)
            summary = json.loads(
                (output / "reports" / "extraction_summary.json").read_text(encoding="utf-8")
            )
            self.assertFalse(summary["complete"])
            self.assertEqual(summary["completeness_status"], "AUDIT_REQUIRED")
            self.assertEqual(
                summary["external_exporters"]["comparison"]["status"],
                "completed",
            )

    def test_output_may_not_be_inside_source_directory(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            source = root / "source"
            source.mkdir()
            with self.assertRaises(ValueError):
                run_from_inputs([source], source / "output", probe_only=True)


if __name__ == "__main__":
    unittest.main()
