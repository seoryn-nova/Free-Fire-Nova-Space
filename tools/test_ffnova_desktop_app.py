import json
import subprocess
import sys
import unittest
from pathlib import Path


class DesktopApplicationSmokeTests(unittest.TestCase):
    def test_desktop_module_self_test(self):
        repository_root = Path(__file__).resolve().parents[1]
        application = repository_root / "tools" / "ffnova_asset_studio" / "desktop_app.py"
        completed = subprocess.run(
            [sys.executable, str(application), "--self-test"],
            cwd=repository_root,
            capture_output=True,
            text=True,
            timeout=90,
            check=False,
        )
        self.assertEqual(
            completed.returncode,
            0,
            msg=f"stdout:\n{completed.stdout}\nstderr:\n{completed.stderr}",
        )
        result = json.loads(completed.stdout)
        self.assertEqual(result["application"], "FFNOVA Asset Studio")
        self.assertEqual(result["target"], "Free Fire 1.62.2")
        self.assertTrue(result["unitypy_import"])
        self.assertTrue(result["extractor_import"])
        self.assertTrue(result["comparison_import"])


if __name__ == "__main__":
    unittest.main()
