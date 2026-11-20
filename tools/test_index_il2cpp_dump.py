import csv
import tempfile
import unittest
from pathlib import Path

from index_il2cpp_dump import build_index


class Il2CppDumpIndexTests(unittest.TestCase):
    def test_indexes_types_fields_methods_and_image_ranges(self):
        dump = """// Image 0: mscorlib.dll - 0
// Image 1: Assembly-CSharp.dll - 2

// Namespace: Game.Core
public class Player : BasePlayer // TypeDefIndex: 2
{
    // Fields
    public int Health; // 0x10

    // Methods

    // RVA: 0x1234 Offset: 0x1234 VA: 0x1234 Slot: 2
    public void Update() { }

    // RVA: -1 Offset: -1
    public abstract void Tick();
}

// Namespace: Game.State
public enum PlayerState // TypeDefIndex: 3
{
    // Fields
    public int value__; // 0x0
}
"""
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            dump_path = root / "dump.cs"
            output = root / "index"
            dump_path.write_text(dump, encoding="utf-8")
            manifest = build_index(dump_path, output)

            with (output / "types.csv").open(encoding="utf-8-sig") as handle:
                types = list(csv.DictReader(handle))
            with (output / "methods.csv").open(encoding="utf-8-sig") as handle:
                methods = list(csv.DictReader(handle))
            with (output / "fields.csv").open(encoding="utf-8-sig") as handle:
                fields = list(csv.DictReader(handle))
            with (output / "ghidra_symbols.csv").open(encoding="utf-8-sig") as handle:
                ghidra_symbols = list(csv.DictReader(handle))

            self.assertEqual(manifest["type_count"], 2)
            self.assertEqual(manifest["method_count"], 2)
            self.assertEqual(manifest["methods_with_rva_count"], 1)
            self.assertEqual(manifest["field_count"], 2)
            self.assertEqual(manifest["ghidra_symbol_count"], 1)
            self.assertEqual(types[0]["assembly"], "Assembly-CSharp.dll")
            self.assertEqual(types[0]["type_name"], "Player")
            self.assertEqual(types[0]["namespace"], "Game.Core")
            self.assertEqual(types[1]["type_name"], "PlayerState")
            self.assertEqual(methods[0]["rva"], "0x1234")
            self.assertEqual(methods[0]["signature"], "public void Update() { }")
            self.assertEqual(methods[1]["rva"], "-1")
            self.assertEqual(fields[0]["field_offset_raw"], "0x10")
            self.assertEqual(ghidra_symbols[0]["address"], "0x00001234")
            self.assertTrue(ghidra_symbols[0]["symbol"].startswith("FF1622_T00002_M0000_Update"))
            self.assertTrue((output / "index-manifest.json").is_file())


if __name__ == "__main__":
    unittest.main()
