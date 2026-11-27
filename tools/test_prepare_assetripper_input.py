import tempfile
import unittest
from pathlib import Path

from prepare_assetripper_input import (
    scan_source,
    validate_android_layout,
    validate_combined_trees,
)


class PrepareAssetRipperInputTests(unittest.TestCase):
    def setUp(self):
        self.temp = tempfile.TemporaryDirectory()
        self.root = Path(self.temp.name)
        self.apk = self.root / "com.dts.freefireth"
        self.obb = self.root / "bin" / "Data"
        self.data = self.apk / "assets" / "bin" / "Data"
        self.libs = self.apk / "lib" / "armeabi-v7a"

        (self.data / "Managed" / "Metadata").mkdir(parents=True)
        self.libs.mkdir(parents=True)
        self.obb.mkdir(parents=True)

        (self.apk / "AndroidManifest.xml").write_text("<manifest/>", encoding="utf-8")
        (self.data / "globalgamemanagers").write_bytes(b"global")
        (self.data / "Managed" / "Metadata" / "global-metadata.dat").write_bytes(b"metadata")
        (self.libs / "libil2cpp.so").write_bytes(b"il2cpp")
        (self.libs / "libunity.so").write_bytes(b"unity")
        (self.obb / "sharedassets1.assets").write_bytes(b"obb-assets")

    def tearDown(self):
        self.temp.cleanup()

    def test_android_root_layout_and_obb_overlay_are_valid(self):
        apk_tree = scan_source("APK root", self.apk)
        obb_tree = scan_source(
            "OBB Data",
            self.obb,
            destination_prefix=Path("assets") / "bin" / "Data",
        )

        validate_android_layout(apk_tree)
        total_files, total_bytes = validate_combined_trees([apk_tree, obb_tree])

        self.assertEqual(total_files, 6)
        self.assertGreater(total_bytes, 0)
        self.assertIn(
            Path("assets/bin/Data/sharedassets1.assets"),
            obb_tree.directories | {entry.relative_path for entry in obb_tree.files},
        )
        self.assertIn(
            "lib/armeabi-v7a/libil2cpp.so",
            {entry.relative_path.as_posix() for entry in apk_tree.files},
        )

    def test_rejects_missing_il2cpp_native_library(self):
        (self.libs / "libil2cpp.so").unlink()
        apk_tree = scan_source("APK root", self.apk)
        with self.assertRaisesRegex(RuntimeError, "libil2cpp.so"):
            validate_android_layout(apk_tree)

    def test_rejects_obb_apk_data_collision(self):
        (self.obb / "globalgamemanagers").write_bytes(b"collision")
        apk_tree = scan_source("APK root", self.apk)
        obb_tree = scan_source(
            "OBB Data",
            self.obb,
            destination_prefix=Path("assets") / "bin" / "Data",
        )
        with self.assertRaisesRegex(RuntimeError, "Path collision"):
            validate_combined_trees([apk_tree, obb_tree])


if __name__ == "__main__":
    unittest.main()
