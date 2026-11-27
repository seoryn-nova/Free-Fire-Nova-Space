import tempfile
import unittest
from pathlib import Path

from audit_singleton_derived_types import EXPECTED_GUIDS, SOURCE_CONTRACTS, audit


class SingletonDerivedTypeAuditTests(unittest.TestCase):
    def _build_project(self, root: Path) -> None:
        for relative_path, patterns in SOURCE_CONTRACTS.items():
            path = root / relative_path
            path.parent.mkdir(parents=True, exist_ok=True)
            path.write_text("\n".join(pattern.replace(r"\s*", " ") for pattern in patterns), encoding="utf-8")
        for relative_path, guid in EXPECTED_GUIDS.items():
            path = root / relative_path
            path.parent.mkdir(parents=True, exist_ok=True)
            path.write_text(f"fileFormatVersion: 2\nguid: {guid}\n", encoding="utf-8")

    def test_accepts_all_singleton_contracts_and_guids(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            self._build_project(root)
            self.assertEqual(audit(root), [])

    def test_detects_missing_material_lod_field(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            self._build_project(root)
            path = root / "Assets/Scripts/Assembly-CSharp/MaterialLODManager.cs"
            path.write_text("public class MaterialLODManager : MonoSingleton<MaterialLODManager> { }", encoding="utf-8")
            errors = audit(root)
            self.assertTrue(any("m_TextureLODList" in e for e in errors))


if __name__ == "__main__":
    unittest.main(verbosity=2)
