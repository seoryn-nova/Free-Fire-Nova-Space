import sys
import tempfile
import unittest
import zipfile
from pathlib import Path
from unittest.mock import patch

sys.path.insert(0, str(Path(__file__).resolve().parent))
import prepare_cpp2il_apk as target


class PrepareCpp2IlApkTests(unittest.TestCase):
    def setUp(self):
        self.temp = tempfile.TemporaryDirectory()
        self.root = Path(self.temp.name)
        self.small_files = tuple((source, archive, 1) for source, archive, _ in target.FILES)
        self.patch = patch.object(target, "FILES", self.small_files)
        self.patch.start()
        for relative, _archive, _minimum_size in self.small_files:
            path = self.root / Path(*relative.split("/"))
            path.parent.mkdir(parents=True, exist_ok=True)
            path.write_bytes(b"valid-input")

    def tearDown(self):
        self.patch.stop()
        self.temp.cleanup()

    def test_creates_expected_analysis_archive(self):
        output = self.root / "out" / "analysis.apk"
        manifest = target.build_input(self.root, output)
        self.assertTrue(output.is_file())
        self.assertFalse(manifest["installable_apk"])
        self.assertEqual(len(manifest["entries"]), 3)
        with zipfile.ZipFile(output) as archive:
            self.assertEqual(
                set(archive.namelist()),
                {archive_path for _, archive_path, _ in self.small_files},
            )
            self.assertIsNone(archive.testzip())

    def test_rejects_missing_binary(self):
        binary = self.root / Path(*self.small_files[-1][0].split("/"))
        binary.unlink()
        with self.assertRaisesRegex(FileNotFoundError, "libil2cpp.so"):
            target.build_input(self.root, self.root / "out" / "analysis.apk")

    def test_rejects_truncated_metadata(self):
        metadata = self.root / Path(*self.small_files[0][0].split("/"))
        metadata.write_bytes(b"")
        patched = list(self.small_files)
        patched[0] = (patched[0][0], patched[0][1], 10)
        with patch.object(target, "FILES", tuple(patched)):
            with self.assertRaisesRegex(ValueError, "truncated"):
                target.build_input(self.root, self.root / "out" / "analysis.apk")


if __name__ == "__main__":
    unittest.main()
