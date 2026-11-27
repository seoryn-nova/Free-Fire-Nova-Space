import tempfile
import unittest
from pathlib import Path

from audit_spine_runtime_source import REQUIRED, audit


class SpineRuntimeSourceAuditTests(unittest.TestCase):
    def _build_project(self, root: Path) -> None:
        for relative_path, requirements in REQUIRED.items():
            path = root / relative_path
            path.parent.mkdir(parents=True, exist_ok=True)
            declarations = []
            for type_name in requirements["types"]:
                declarations.append(f"public class {type_name} {{ }}")
            for method_name in requirements["methods"]:
                declarations.append(f"public void {method_name}() {{ }}")
            path.write_text("\n".join(declarations), encoding="utf-8")

    def test_accepts_all_required_source_contracts(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            self._build_project(root)
            self.assertEqual(audit(root), [])

    def test_reports_missing_type_and_file(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            self._build_project(root)

            mesh_file = root / "Assets/Plugins/Assembly-CSharp-firstpass/Spine/Unity/SpineMesh.cs"
            mesh_file.write_text("public class MeshGenerator { }", encoding="utf-8")

            missing = root / "Assets/Plugins/Assembly-CSharp-firstpass/Spine/Unity/SkeletonDataAsset.cs"
            missing.unlink()

            errors = audit(root)
            self.assertTrue(any("MeshGeneratorBuffers" in error for error in errors))
            self.assertTrue(any("Missing required source file" in error for error in errors))


if __name__ == "__main__":
    unittest.main(verbosity=2)
