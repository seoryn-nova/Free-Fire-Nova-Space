from __future__ import print_function

import csv
import io
import os
import tempfile
import unittest

from armv7_function_import import load_method_records


class ArmV7FunctionImportTests(unittest.TestCase):
    def setUp(self):
        self.temp = tempfile.TemporaryDirectory()
        self.csv_path = os.path.join(self.temp.name, "armv7-method-index.csv")

    def tearDown(self):
        self.temp.cleanup()

    def write_csv(self, rows, fieldnames=None, bom=True):
        if fieldnames is None:
            fieldnames = ["assembly", "type", "signature", "source_file",
                          "start_address", "end_address",
                          "native_instruction_count", "native_disassembly_available",
                          "isil_generated"]
        with io.open(self.csv_path, "w", encoding="utf-8-sig" if bom else "utf-8", newline="") as handle:
            writer = csv.DictWriter(handle, fieldnames=fieldnames)
            writer.writeheader()
            writer.writerows(rows)

    def row(self, address, available="true", type_name="Player", signature="TakeDamage(Int32)"):
        return {
            "assembly": "Assembly-CSharp.dll",
            "type": type_name,
            "signature": signature,
            "source_file": "Assembly-CSharp.txt",
            "start_address": address,
            "end_address": "0x100",
            "native_instruction_count": "12",
            "native_disassembly_available": available,
            "isil_generated": "false",
        }

    def test_reads_bom_and_returns_native_method_entry(self):
        self.write_csv([self.row("0x8131CC")])
        records = load_method_records(self.csv_path)
        self.assertEqual(len(records), 1)
        self.assertEqual(records[0]["address"], 0x8131CC)
        self.assertEqual(records[0]["address_hex"], "0x8131CC")
        self.assertEqual(records[0]["suggested_name"], "FF1622_Player_TakeDamage_008131CC")

    def test_skips_rows_without_native_disassembly(self):
        self.write_csv([self.row("", available="false"), self.row("0x200", available="true")])
        records = load_method_records(self.csv_path)
        self.assertEqual([r["address"] for r in records], [0x200])

    def test_deduplicates_duplicate_entry_addresses(self):
        self.write_csv([self.row("0x100"), self.row("0x100", signature="Other()")])
        self.assertEqual(len(load_method_records(self.csv_path)), 1)

    def test_accepts_bare_hex_address(self):
        self.write_csv([self.row("8131CC")])
        self.assertEqual(load_method_records(self.csv_path)[0]["address"], 0x8131CC)

    def test_rejects_missing_required_column(self):
        self.write_csv([], fieldnames=["type", "signature", "start_address"])
        with self.assertRaisesRegex(ValueError, "native_disassembly_available"):
            load_method_records(self.csv_path)

    def test_rejects_malformed_address_for_native_method(self):
        self.write_csv([self.row("not-an-address")])
        with self.assertRaisesRegex(ValueError, "line 2"):
            load_method_records(self.csv_path)

    def test_ignores_malformed_address_for_non_native_row(self):
        self.write_csv([self.row("not-an-address", available="false")])
        self.assertEqual(load_method_records(self.csv_path), [])

    def test_sanitizes_type_and_overload_name(self):
        self.write_csv([self.row("0xABCD", type_name="Game.Player-State", signature="Take Damage(Int32)")])
        name = load_method_records(self.csv_path)[0]["suggested_name"]
        self.assertEqual(name, "FF1622_Game_Player_State_Take_Damage_0000ABCD")
        self.assertNotRegex(name, r"[^A-Za-z0-9_]")


if __name__ == "__main__":
    unittest.main()
