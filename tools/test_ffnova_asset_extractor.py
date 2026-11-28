import tempfile
import unittest
import json
import contextlib
import io
from pathlib import Path

from tools.ffnova_asset_extractor import (
    REQUIRED_CONFIG_BUNDLES,
    EXPORTABLE_TYPES,
    assemble_split_files,
    build_split_groups,
    decode_tilde_escapes,
    expected_config_report,
    inspect_header,
    split_group_diagnostics,
    probe_file,
    ensure_disjoint_paths,
    main,
    configure_assetbundle_decryption_key,
    export_raw_unity_object,
    export_unity_object,
    ContainerResult,
    is_container_fully_exported,
)


class HeaderProbeTests(unittest.TestCase):
    def test_known_unity_signatures(self):
        self.assertEqual(inspect_header(b"UnityFS\x00\x00"), "UnityFS")
        self.assertEqual(inspect_header(b"UnityRaw\x00"), "UnityRaw")
        self.assertEqual(inspect_header(b"UnityWeb\x00"), "UnityWeb")

    def test_common_non_unity_signatures(self):
        self.assertEqual(inspect_header(b"PK\x03\x04rest"), "ZIP")
        self.assertEqual(inspect_header(b"\x1f\x8b\x08rest"), "GZIP")
        self.assertEqual(inspect_header(b"\x89PNG\r\n\x1a\nrest"), "PNG")

    def test_empty_and_unknown(self):
        self.assertEqual(inspect_header(b""), "EMPTY")
        self.assertEqual(inspect_header(b"\x00\x01\x02\x03"), "UNKNOWN_BINARY")
        self.assertEqual(inspect_header(b"plain text"), "TEXT_OR_UNKNOWN")

    def test_serialized_file_header_candidate(self):
        import struct
        header = struct.pack(">IIII", 64, 1024, 17, 128) + b"\x00" * 16
        self.assertEqual(inspect_header(header, 1024), "SerializedFile-v17")


class GameNameAndSplitTests(unittest.TestCase):
    def test_decode_game_filename_escapes(self):
        self.assertEqual(decode_tilde_escapes("a~2Fb~3D"), "a/b=")
        self.assertEqual(decode_tilde_escapes("no_escape"), "no_escape")

    def test_split_parts_are_sorted_and_grouped_only_when_contiguous(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            paths = [root / "bundle.assets.split2", root / "bundle.assets.split0", root / "broken.split1"]
            for p in paths:
                p.write_bytes(b"x")
            groups, members = build_split_groups(paths)
            # A gap means the split group is deliberately not assembled.
            self.assertEqual(groups, {})
            self.assertEqual(members, set())

    def test_incomplete_split_group_is_explicitly_reported(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            p0 = root / "bundle.split0"
            p2 = root / "bundle.split2"
            p0.write_bytes(b"x")
            p2.write_bytes(b"x")
            report = split_group_diagnostics([p0, p2])
            self.assertEqual(len(report), 1)
            self.assertEqual(report[0]["status"], "SPLIT_SEQUENCE_INCOMPLETE")
            self.assertEqual(report[0]["missing_indexes"], [1])

    def test_split_assembly_preserves_exact_order(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            p0 = root / "a.split0"
            p1 = root / "a.split1"
            out = root / "assembled"
            p0.write_bytes(b"UnityFS part-0")
            p1.write_bytes(b"-part-1")
            signature = assemble_split_files([p0, p1], out)
            self.assertEqual(signature, "UnityFS")
            self.assertEqual(out.read_bytes(), b"UnityFS part-0-part-1")


class ConfigAndSafetyTests(unittest.TestCase):
    def test_missing_required_configs_are_reported_not_fabricated(self):
        report = expected_config_report([])
        self.assertEqual(len(report), 9)
        self.assertTrue(all(row["status"] == "MISSING" for row in report))
        self.assertEqual({row["logical_name"] for row in report}, set(REQUIRED_CONFIG_BUNDLES))

    def test_exact_config_bundle_is_found(self):
        logical, expected = next(iter(REQUIRED_CONFIG_BUNDLES.items()))
        report = expected_config_report([{
            "filename": expected, "source": "APK", "relative_path": expected,
            "sha256": "a" * 64, "size_bytes": 7,
        }])
        match = next(row for row in report if row["logical_name"] == logical)
        self.assertEqual(match["status"], "FOUND_EXACT")

    def test_unitypy_decryption_key_requires_exactly_16_bytes(self):
        with self.assertRaisesRegex(ValueError, "exactly 16 bytes"):
            configure_assetbundle_decryption_key("short")

    def test_container_must_export_every_object_before_source_is_skipped(self):
        complete = ContainerResult("OBB", "one.bundle", "UnityFS", 100, "a" * 64, "EXTRACTED", objects_seen=3, exported_objects=3)
        partial = ContainerResult("OBB", "two.bundle", "UnityFS", 100, "b" * 64, "EXTRACTED", objects_seen=3, exported_objects=2)
        failed = ContainerResult("OBB", "three.bundle", "UnityFS", 100, "c" * 64, "LOADED_NO_EXPORTS", objects_seen=3, exported_objects=0)
        self.assertTrue(is_container_fully_exported(complete))
        self.assertFalse(is_container_fully_exported(partial))
        self.assertFalse(is_container_fully_exported(failed))

    def test_unknown_unity_object_raw_payload_is_preserved(self):
        class RawObject:
            def get_raw_data(self):
                return b"opaque-serialized-object"

        with tempfile.TemporaryDirectory() as temp:
            output = Path(temp) / "raw"
            paths = export_raw_unity_object(RawObject(), "custom_component", output)
            self.assertEqual(len(paths), 1)
            self.assertEqual(Path(paths[0]).read_bytes(), b"opaque-serialized-object")

    def test_expanded_unity_types_are_in_export_dispatch(self):
        expected = {
            "GameObject", "Transform", "RectTransform", "MeshRenderer",
            "SkinnedMeshRenderer", "ParticleSystem", "SpriteAtlas",
            "RuntimeAnimatorController", "MonoScript", "Canvas", "AssetBundle",
        }
        self.assertTrue(expected.issubset(EXPORTABLE_TYPES))

    def test_decoded_object_keeps_typetree_and_raw_serialized_payload(self):
        class FakeObject:
            def parse_as_object(self):
                return object()

            def parse_as_dict(self):
                return {"m_Name": "TestGameObject", "m_Active": True}

            def get_raw_data(self):
                return b"original-unity-object-bytes"

        with tempfile.TemporaryDirectory() as temp:
            destination = Path(temp) / "GameObject"
            paths = export_unity_object(FakeObject(), "GameObject", "TestGameObject", destination)
            json_path = destination / "TestGameObject.json"
            raw_path = destination / "_serialized" / "TestGameObject.raw"
            self.assertIn(json_path.as_posix(), paths)
            self.assertIn(raw_path.as_posix(), paths)
            self.assertEqual(json.loads(json_path.read_text(encoding="utf-8"))["m_Name"], "TestGameObject")
            self.assertEqual(raw_path.read_bytes(), b"original-unity-object-bytes")

    def test_output_overlap_is_rejected(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp) / "input"
            root.mkdir()
            with self.assertRaises(ValueError):
                ensure_disjoint_paths([root], root / "out")

    def test_probe_file_returns_stable_digest(self):
        import hashlib
        with tempfile.TemporaryDirectory() as temp:
            p = Path(temp) / "payload"
            p.write_bytes(b"UnityFS-demo")
            signature, size, digest, header = probe_file(p)
            self.assertEqual(signature, "UnityFS")
            self.assertEqual(size, len(b"UnityFS-demo"))
            self.assertEqual(digest, hashlib.sha256(b"UnityFS-demo").hexdigest())
            self.assertTrue(header.startswith(b"UnityFS".hex()))


class ExtractorCliTests(unittest.TestCase):
    def test_probe_only_writes_complete_reports_and_supports_extra_roots(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            apk = root / "apk"
            obb = root / "obb_data"
            extra = root / "gameassetbundles"
            output = root / "export"
            apk.mkdir()
            obb.mkdir()
            extra.mkdir()

            candidate = obb / "sharedassets0.assets"
            candidate.write_bytes(b"UnityFS\x00test-container")
            for expected_config in REQUIRED_CONFIG_BUNDLES.values():
                (extra / expected_config).write_bytes(b"config-payload")

            with contextlib.redirect_stdout(io.StringIO()):
                code = main([
                    "--apk-root", str(apk),
                    "--obb-data", str(obb),
                    "--extra-root", str(extra),
                    "--output", str(output),
                    "--probe-only",
                    "--copy-unparsed",
                ])

            self.assertEqual(code, 0)
            inventory = json.loads((output / "reports" / "input_inventory.json").read_text(encoding="utf-8"))
            summary = json.loads((output / "reports" / "extraction_summary.json").read_text(encoding="utf-8"))
            containers = json.loads((output / "reports" / "container_results.json").read_text(encoding="utf-8"))
            config_status = next(x["status"] for x in inventory["config_bundle_status"] if x["logical_name"] == "assetindexer")

            self.assertEqual(summary["total_input_files"], 10)
            self.assertEqual(summary["extra_roots_count"], 1)
            self.assertEqual(summary["unity_candidate_count_total"], 1)
            self.assertEqual(summary["containers_processed"], 1)
            self.assertFalse(summary["partial_run"])
            self.assertEqual(config_status, "FOUND_EXACT")
            self.assertTrue(all(row["status"] == "FOUND_EXACT" for row in inventory["config_bundle_status"]))
            self.assertEqual(containers[0]["status"], "PROBE_ONLY")
            self.assertTrue((output / "reports" / "object_inventory.jsonl").is_file())
            self.assertEqual(summary["raw_unparsed_files_copied"], 10)
            self.assertTrue((output / "raw_unparsed" / "OBB" / "sharedassets0.assets").is_file())
            self.assertEqual(candidate.read_bytes(), b"UnityFS\x00test-container")

    def test_limit_is_marked_as_partial_and_returns_seven(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            apk = root / "apk"
            obb = root / "obb"
            output = root / "partial"
            apk.mkdir()
            obb.mkdir()
            (obb / "one.bundle").write_bytes(b"UnityFS-one")
            (obb / "two.bundle").write_bytes(b"UnityFS-two")

            with contextlib.redirect_stdout(io.StringIO()), contextlib.redirect_stderr(io.StringIO()):
                code = main([
                    "--apk-root", str(apk),
                    "--obb-data", str(obb),
                    "--output", str(output),
                    "--probe-only",
                    "--limit", "1",
                ])

            summary = json.loads((output / "reports" / "extraction_summary.json").read_text(encoding="utf-8"))
            self.assertEqual(code, 7)
            self.assertTrue(summary["partial_run"])
            self.assertEqual(summary["containers_processed"], 1)
            self.assertEqual(summary["unity_candidate_count_total"], 2)


if __name__ == "__main__":
    unittest.main()
