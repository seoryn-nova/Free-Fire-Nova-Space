import csv
import tempfile
import unittest
from pathlib import Path

from validate_player_movement_metadata import (
    OFFSET_XOR,
    ValidationError,
    decode_field_offset,
    validate,
)


class MovementMetadataValidationTests(unittest.TestCase):
    def test_decodes_protected_offsets_but_preserves_plain_offsets(self):
        encoded = 0x3D4 ^ OFFSET_XOR
        self.assertEqual(decode_field_offset(hex(encoded)), 0x3D4)
        self.assertEqual(decode_field_offset("0x690"), 0x690)
        self.assertEqual(decode_field_offset("0x1F1F1F1F"), 0)

    def _write_csv(self, path, headers, rows):
        with path.open("w", encoding="utf-8", newline="") as handle:
            writer = csv.DictWriter(handle, fieldnames=headers)
            writer.writeheader()
            writer.writerows(rows)

    def _fixture(self, root):
        type_headers = ["type_def_index", "assembly", "namespace", "type_name"]
        type_rows = [
            {"type_def_index": "3165", "assembly": "Assembly-CSharp.dll", "namespace": "COW", "type_name": "SkyboardData"},
            {"type_def_index": "3784", "assembly": "Assembly-CSharp.dll", "namespace": "COW.GamePlay", "type_name": "eoFJwfC"},
            {"type_def_index": "4694", "assembly": "Assembly-CSharp.dll", "namespace": "COW.GamePlay", "type_name": "Player"},
            {"type_def_index": "4761", "assembly": "Assembly-CSharp.dll", "namespace": "COW.GamePlay", "type_name": "PlayerAttributes"},
            {"type_def_index": "14147", "assembly": "Assembly-CSharp.dll", "namespace": "", "type_name": "TssSdtLongSlot"},
            {"type_def_index": "14162", "assembly": "Assembly-CSharp.dll", "namespace": "", "type_name": "TssSdtSmallFloat"},
        ]
        field_headers = ["type_def_index", "assembly", "namespace", "type_name", "field_offset_raw", "field_declaration"]
        field_rows = []

        def add_field(type_index, type_name, namespace, offset, declaration):
            field_rows.append({
                "type_def_index": str(type_index),
                "assembly": "Assembly-CSharp.dll",
                "namespace": namespace,
                "type_name": type_name,
                "field_offset_raw": hex(offset ^ OFFSET_XOR),
                "field_declaration": declaration,
            })

        add_field(4694, "Player", "COW.GamePlay", 0x3D4, "protected SkyboardData board")
        add_field(4694, "Player", "COW.GamePlay", 0x644, "protected eoFJwfC jetData")
        add_field(3165, "SkyboardData", "COW", 0x40, "public float swimSurfingSpeed")
        for offset in (0x10, 0x14, 0x18, 0x1C):
            add_field(3784, "eoFJwfC", "COW.GamePlay", offset, "public TssSdtSmallFloat speed")
        add_field(14162, "TssSdtSmallFloat", "", 0x08, "private TssSdtLongSlot m_slot")
        add_field(14147, "TssSdtLongSlot", "", 0x08, "private long[] m_value")
        add_field(14147, "TssSdtLongSlot", "", 0x10, "private long m_xor_key")
        add_field(14147, "TssSdtLongSlot", "", 0x18, "private int m_index")

        method_headers = ["type_def_index", "assembly", "namespace", "type_name", "rva", "signature"]
        method_rows = []

        def add_method(type_index, type_name, namespace, rva, signature):
            method_rows.append({
                "type_def_index": str(type_index),
                "assembly": "Assembly-CSharp.dll",
                "namespace": namespace,
                "type_name": type_name,
                "rva": rva,
                "signature": signature,
            })

        add_method(4694, "Player", "COW.GamePlay", "0x8168D4", "public SkyboardData get_CurSkyboardData() { }")
        add_method(4694, "Player", "COW.GamePlay", "0x8168DC", "public void set_CurSkyboardData(SkyboardData value) { }")
        add_method(4694, "Player", "COW.GamePlay", "0x8759E0", "public eoFJwfC get_CurrentJetPackData() { }")
        add_method(4761, "PlayerAttributes", "COW.GamePlay", "0xC2E350", "public float GetSpeedByType(int type) { }")
        add_method(14162, "TssSdtSmallFloat", "", "0x1BF16CC", "public float GetValue() { }")
        add_method(14162, "TssSdtSmallFloat", "", "0x1BF1724", "public void SetValue(float v) { }")
        add_method(14162, "TssSdtSmallFloat", "", "0x1BF17C8", "public static float op_Implicit(TssSdtSmallFloat v) { }")
        add_method(14147, "TssSdtLongSlot", "", "0x1BF0588", "public static TssSdtLongSlot NewSlot(TssSdtLongSlot slot) { }")
        add_method(14147, "TssSdtLongSlot", "", "0x1BF0630", "public long GetValue() { }")
        add_method(14147, "TssSdtLongSlot", "", "0x1BF06E0", "public void SetValue(long v) { }")

        types_path = root / "types.csv"
        fields_path = root / "fields.csv"
        methods_path = root / "methods.csv"
        self._write_csv(types_path, type_headers, type_rows)
        self._write_csv(fields_path, field_headers, field_rows)
        self._write_csv(methods_path, method_headers, method_rows)
        return types_path, fields_path, methods_path

    def test_accepts_confirmed_model_contracts(self):
        with tempfile.TemporaryDirectory() as temp:
            paths = self._fixture(Path(temp))
            messages = validate(*paths)
            self.assertEqual(len(messages), 6)
            self.assertIn("10 native method RVAs verified", messages[4])

    def test_fails_closed_when_player_owner_offset_is_wrong(self):
        with tempfile.TemporaryDirectory() as temp:
            paths = self._fixture(Path(temp))
            fields_path = paths[1]
            with fields_path.open("r", encoding="utf-8", newline="") as handle:
                rows = list(csv.DictReader(handle))
                headers = list(rows[0])
            for row in rows:
                if row["type_def_index"] == "4694" and "SkyboardData" in row["field_declaration"]:
                    row["field_offset_raw"] = hex(0x3D8 ^ OFFSET_XOR)
            self._write_csv(fields_path, headers, rows)
            with self.assertRaisesRegex(ValidationError, "0x3d4"):
                validate(*paths)


if __name__ == "__main__":
    unittest.main()
