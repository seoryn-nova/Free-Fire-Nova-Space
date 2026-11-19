import struct
import tempfile
import unittest
from pathlib import Path

from tools.ffnova_monoscript_catalog import (
    SerializedFileError,
    parse_serialized_file,
    resolve_script_type_references,
)


def zstr(value):
    return value.encode("utf-8") + b"\0"


def aligned_string(value):
    raw = value.encode("utf-8")
    data = struct.pack("<i", len(raw)) + raw
    return data + b"\0" * ((-len(data)) % 4)


def make_v17(path, type_id, payload, script_ref=None, external_name=None):
    metadata = bytearray()
    metadata += zstr("2018.4.11f1")
    metadata += struct.pack("<I", 13)
    metadata += b"\0"
    metadata += struct.pack("<i", 1)
    metadata += struct.pack("<i", type_id)
    metadata += b"\0"
    script_type_index = 0 if type_id == 114 and script_ref else -1
    metadata += struct.pack("<h", script_type_index)
    if type_id in (-1, 114) or script_type_index >= 0:
        metadata += bytes.fromhex("11" * 16)
    metadata += bytes.fromhex("22" * 16)
    metadata += struct.pack("<i", 1)
    metadata += b"\0" * (-(20 + len(metadata)) % 4)
    metadata += struct.pack("<qIiI", 100, 0, len(payload), 0)
    if script_ref:
        metadata += struct.pack("<i", 1)
        metadata += struct.pack("<i", script_ref[0])
        metadata += b"\0" * (-(20 + len(metadata)) % 4)
        metadata += struct.pack("<q", script_ref[1])
    else:
        metadata += struct.pack("<i", 0)
    if external_name:
        metadata += struct.pack("<i", 1)
        metadata += zstr("")
        metadata += bytes(16)
        metadata += struct.pack("<i", 0)
        metadata += zstr(external_name)
    else:
        metadata += struct.pack("<i", 0)
    metadata += zstr("")
    metadata_end = 20 + len(metadata)
    data_offset = (metadata_end + 15) // 16 * 16
    header = struct.pack(">IIII", len(metadata), data_offset + len(payload), 17, data_offset) + bytes(4)
    path.write_bytes(header + metadata + bytes(data_offset - metadata_end) + payload)


def monoscript_payload(name, namespace, assembly):
    data = aligned_string(name)
    data += struct.pack("<i", 0)
    data += bytes.fromhex("33" * 16)
    data += aligned_string(name)
    data += aligned_string(namespace)
    data += aligned_string(assembly)
    return data


class MonoScriptCatalogTests(unittest.TestCase):
    def test_extracts_monoscript_identity(self):
        with tempfile.TemporaryDirectory() as temp:
            path = Path(temp) / "globalgamemanagers.assets"
            make_v17(path, 115, monoscript_payload("SceneCollection", "", "Assembly-CSharp.dll"))
            parsed = parse_serialized_file(path)
            self.assertEqual(parsed["unity_version"], "2018.4.11f1")
            self.assertEqual(len(parsed["monoscripts"]), 1)
            row = parsed["monoscripts"][0]
            self.assertEqual(row["path_id"], 100)
            self.assertEqual(row["class_name"], "SceneCollection")
            self.assertEqual(row["assembly_name"], "Assembly-CSharp.dll")
            self.assertEqual(row["trailing_bytes"], 0)

    def test_resolves_external_script_type_reference(self):
        with tempfile.TemporaryDirectory() as temp:
            base = Path(temp)
            catalog_path = base / "globalgamemanagers.assets"
            make_v17(catalog_path, 115, monoscript_payload("UIAtlas", "", "Assembly-CSharp-firstpass.dll"))
            catalog = parse_serialized_file(catalog_path)
            reference_path = base / "sharedassets0.assets"
            make_v17(reference_path, 114, b"x", script_ref=(1, 100), external_name="globalgamemanagers.assets")
            shared = parse_serialized_file(reference_path)
            resolved = resolve_script_type_references(
                shared,
                {catalog["file_name"]: {row["path_id"]: row for row in catalog["monoscripts"]}},
            )
            self.assertEqual(len(resolved), 1)
            self.assertTrue(resolved[0]["resolved"])
            self.assertEqual(resolved[0]["class_name"], "UIAtlas")
            self.assertEqual(resolved[0]["assembly_name"], "Assembly-CSharp-firstpass.dll")

    def test_rejects_non_v17_files(self):
        with tempfile.TemporaryDirectory() as temp:
            path = Path(temp) / "wrong.assets"
            path.write_bytes(struct.pack(">IIII", 20, 20, 16, 20) + bytes(4))
            with self.assertRaises(SerializedFileError):
                parse_serialized_file(path)


if __name__ == "__main__":
    unittest.main()
