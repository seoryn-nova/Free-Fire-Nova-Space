from __future__ import print_function

import csv
import io
import os
import tempfile
import unittest

from il2cpp_symbol_index import iter_il2cpp_symbols


class Il2CppSymbolIndexTests(unittest.TestCase):
    def setUp(self):
        self.temp = tempfile.TemporaryDirectory()
        self.csv_path = os.path.join(self.temp.name, "ghidra_symbols.csv")

    def tearDown(self):
        self.temp.cleanup()

    def write_csv(self, rows, fieldnames=None, bom=True):
        if fieldnames is None:
            fieldnames = ["address", "symbol", "type_def_index", "namespace",
                          "type_name", "assembly", "signature"]
        with io.open(self.csv_path, "w", encoding="utf-8-sig" if bom else "utf-8", newline="") as handle:
            writer = csv.DictWriter(handle, fieldnames=fieldnames)
            writer.writeheader()
            writer.writerows(rows)

    def row(self, address, symbol):
        return {
            "address": address,
            "symbol": symbol,
            "type_def_index": "42",
            "namespace": "COW",
            "type_name": "MatchGame",
            "assembly": "Assembly-CSharp.dll",
            "signature": "void OnAwake()",
        }

    def test_reads_utf8_bom_and_parses_hex_address(self):
        self.write_csv([self.row("0x006634AC", "FF1622_T0001_M0001_OnAwake")])
        records = list(iter_il2cpp_symbols(self.csv_path))
        self.assertEqual(len(records), 1)
        self.assertEqual(records[0]["address"], 0x6634AC)
        self.assertEqual(records[0]["address_hex"], "0x006634AC")
        self.assertEqual(records[0]["symbol"], "FF1622_T0001_M0001_OnAwake")

    def test_deduplicates_exact_address_and_symbol_pairs(self):
        self.write_csv([
            self.row("0x100", "FF1622_First"),
            self.row("0x100", "FF1622_First"),
            self.row("0x100", "FF1622_Second"),
        ])
        records = list(iter_il2cpp_symbols(self.csv_path))
        self.assertEqual(len(records), 2)
        self.assertEqual([r["symbol"] for r in records], ["FF1622_First", "FF1622_Second"])

    def test_rejects_missing_required_column(self):
        self.write_csv([], fieldnames=["address", "type_name"])
        with self.assertRaisesRegex(ValueError, "symbol"):
            list(iter_il2cpp_symbols(self.csv_path))

    def test_rejects_malformed_address(self):
        self.write_csv([self.row("not-hex", "FF1622_Bad")])
        with self.assertRaisesRegex(ValueError, "line 2"):
            list(iter_il2cpp_symbols(self.csv_path))

    def test_rejects_missing_symbol(self):
        self.write_csv([self.row("0x100", "")])
        with self.assertRaisesRegex(ValueError, "line 2"):
            list(iter_il2cpp_symbols(self.csv_path))

    def test_rejects_zero_address(self):
        self.write_csv([self.row("0x0", "FF1622_Zero")])
        with self.assertRaisesRegex(ValueError, "positive"):
            list(iter_il2cpp_symbols(self.csv_path))


if __name__ == "__main__":
    unittest.main()
