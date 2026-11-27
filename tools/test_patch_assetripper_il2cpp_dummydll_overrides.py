import tempfile
import unittest
from pathlib import Path

from patch_assetripper_il2cpp_dummydll_overrides import (
    ANCHOR,
    MARKER,
    patch_source,
)


class AssetRipperDummyDllPatchTests(unittest.TestCase):
    def test_injects_verified_game_assemblies_after_cpp2il_assembly_creation(self):
        with tempfile.TemporaryDirectory() as directory:
            source = Path(directory) / "IL2CppManager.cs"
            source.write_text("before\n" + ANCHOR + "after\n", encoding="utf-8")

            changed = patch_source(source)
            result = source.read_text(encoding="utf-8")

            self.assertTrue(changed)
            self.assertIn(MARKER, result)
            self.assertIn("ASSETRIPPER_IL2CPP_DUMMY_DLL_DIR", result)
            self.assertIn('"Assembly-CSharp", "Assembly-CSharp-firstpass"', result)
            self.assertIn('overrideAssemblyName + ".dll"', result)
            self.assertIn("Add(replacement);", result)
            self.assertLess(result.index(ANCHOR), result.index(MARKER))

    def test_patch_is_idempotent(self):
        with tempfile.TemporaryDirectory() as directory:
            source = Path(directory) / "IL2CppManager.cs"
            source.write_text(ANCHOR, encoding="utf-8")

            self.assertTrue(patch_source(source))
            once = source.read_text(encoding="utf-8")
            self.assertFalse(patch_source(source))
            self.assertEqual(source.read_text(encoding="utf-8"), once)

    def test_rejects_unknown_source_layout(self):
        with tempfile.TemporaryDirectory() as directory:
            source = Path(directory) / "IL2CppManager.cs"
            source.write_text("different AssetRipper source\n", encoding="utf-8")

            with self.assertRaisesRegex(ValueError, "Expected exactly one"):
                patch_source(source)


if __name__ == "__main__":
    unittest.main()
