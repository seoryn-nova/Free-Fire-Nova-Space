import csv
import hashlib
import json
import subprocess
import sys
import tempfile
import unittest
from pathlib import Path

from audit_android_payloads import (
    REQUIRED_CONFIG_BUNDLES,
    audit_required_bundles,
    classify_signature,
    collect_inventory,
    hash_file,
    write_csv_atomic,
    write_json_atomic,
    ensure_input_roots_disjoint,
)
from prepare_assetripper_input import scan_source


class AuditAndroidPayloadsTests(unittest.TestCase):
    def setUp(self):
        self.temp = tempfile.TemporaryDirectory()
        self.root = Path(self.temp.name)

    def tearDown(self):
        self.temp.cleanup()

    def make_tree(self, label, path):
        root = self.root / path
        root.mkdir(parents=True)
        return root

    def test_hash_file_streams_and_records_sha256_and_signature(self):
        path = self.root / "libil2cpp.so"
        payload = b"\x7fELF" + (b"payload" * 1000)
        path.write_bytes(payload)
        size, digest, signature, header_hex = hash_file(path, chunk_size=31)
        self.assertEqual(size, len(payload))
        self.assertEqual(digest, hashlib.sha256(payload).hexdigest())
        self.assertEqual(signature, "ELF")
        self.assertTrue(header_hex.startswith("7f454c46"))

    def test_signature_classifier_handles_known_and_unknown_headers(self):
        self.assertEqual(classify_signature(b"UnityFS\x00"), "UnityFS")
        self.assertEqual(classify_signature(b"\x1f\x8b\x08"), "GZIP")
        self.assertEqual(classify_signature(b""), "EMPTY")
        self.assertEqual(classify_signature(b"\x00\x01\x02"), "UNKNOWN_BINARY")

    def test_required_bundle_is_found_by_exact_encoded_filename(self):
        source = self.root / "gameassetbundles"
        source.mkdir()
        expected = REQUIRED_CONFIG_BUNDLES["assetindexer"]
        (source / expected).write_bytes(b"UnityFS\x00bundle-data")
        tree = scan_source("Extra root 1", source)
        records = collect_inventory([tree])
        result = {item["logical_name"]: item for item in audit_required_bundles(records)}
        self.assertEqual(result["assetindexer"]["status"], "FOUND_EXACT")
        self.assertEqual(result["assetindexer"]["match_count"], 1)
        self.assertEqual(result["assetindexer"]["matches"][0]["sha256"], hashlib.sha256(b"UnityFS\x00bundle-data").hexdigest())
        self.assertEqual(result["clothesrecipes"]["status"], "MISSING")

    def test_identical_duplicate_bundle_is_reported_without_losing_locations(self):
        expected = REQUIRED_CONFIG_BUNDLES["resconf"]
        roots = []
        for idx in (1, 2):
            root = self.root / f"source{idx}"
            root.mkdir()
            (root / expected).write_bytes(b"same-payload")
            roots.append(scan_source(f"Extra root {idx}", root))
        result = {item["logical_name"]: item for item in audit_required_bundles(collect_inventory(roots))}
        self.assertEqual(result["resconf"]["status"], "DUPLICATE_IDENTICAL")
        self.assertEqual(result["resconf"]["match_count"], 2)

    def test_variant_filename_is_not_accepted_as_exact_match(self):
        root = self.root / "variants"
        root.mkdir()
        (root / "gameentry.wrong-version").write_bytes(b"not-the-known-file")
        records = collect_inventory([scan_source("Extra root 1", root)])
        result = {item["logical_name"]: item for item in audit_required_bundles(records)}
        self.assertEqual(result["gameentry"]["status"], "FOUND_NAME_VARIANT")

    def test_nested_input_roots_are_rejected_to_prevent_double_hashing(self):
        parent = self.root / "apk"
        child = parent / "files" / "contentcache"
        child.mkdir(parents=True)
        with self.assertRaisesRegex(RuntimeError, "overlap"):
            ensure_input_roots_disjoint([parent, child])

    def test_cli_writes_report_and_returns_blocked_for_missing_bundles(self):
        apk = self.root / "apk"
        obb = self.root / "obb"
        apk.mkdir()
        obb.mkdir()
        (obb / "sharedassets1.assets").write_bytes(b"UnityFS\x00assets")
        output_json = self.root / "reports" / "audit.json"
        output_csv = self.root / "reports" / "audit.csv"
        script = Path(__file__).with_name("audit_android_payloads.py")
        result = subprocess.run(
            [
                sys.executable, str(script),
                "--apk-root-dir", str(apk),
                "--obb-dir", str(obb),
                "--skip-android-layout-check",
                "--output-json", str(output_json),
                "--output-csv", str(output_csv),
            ],
            check=False, capture_output=True, text=True,
        )
        self.assertEqual(result.returncode, 3, result.stdout + result.stderr)
        report = json.loads(output_json.read_text(encoding="utf-8"))
        self.assertEqual(report["total_scanned_file_count"], 1)
        self.assertEqual(len(report["required_config_bundles"]), 9)
        self.assertIn("BLOCKED", result.stderr)
        self.assertTrue(output_csv.is_file())

    def test_cli_can_emit_nonblocking_inventory_without_config_payload(self):
        apk = self.root / "apk"
        obb = self.root / "obb"
        apk.mkdir()
        obb.mkdir()
        (obb / "sharedassets1.assets").write_bytes(b"UnityFS\x00assets")
        output_json = self.root / "reports" / "audit.json"
        output_csv = self.root / "reports" / "audit.csv"
        script = Path(__file__).with_name("audit_android_payloads.py")
        result = subprocess.run(
            [
                sys.executable, str(script),
                "--apk-root-dir", str(apk),
                "--obb-dir", str(obb),
                "--skip-android-layout-check",
                "--allow-missing-config-bundles",
                "--output-json", str(output_json),
                "--output-csv", str(output_csv),
            ],
            check=False, capture_output=True, text=True,
        )
        self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
        report = json.loads(output_json.read_text(encoding="utf-8"))
        self.assertEqual(report["config_bundle_status_counts"], {"MISSING": 9})

    def test_reports_write_json_and_csv_atomically_with_expected_columns(self):
        root = self.root / "source"
        root.mkdir()
        (root / "sample.bin").write_bytes(b"abc")
        records = collect_inventory([scan_source("Extra root", root)])
        json_path = self.root / "report.json"
        csv_path = self.root / "report.csv"
        payload = {"files": records}
        write_json_atomic(json_path, payload)
        write_csv_atomic(csv_path, records)
        self.assertEqual(json.loads(json_path.read_text(encoding="utf-8")), payload)
        with csv_path.open(encoding="utf-8-sig", newline="") as stream:
            rows = list(csv.DictReader(stream))
        self.assertEqual(rows[0]["sha256"], hashlib.sha256(b"abc").hexdigest())
        self.assertIn("signature", rows[0])


if __name__ == "__main__":
    unittest.main()
