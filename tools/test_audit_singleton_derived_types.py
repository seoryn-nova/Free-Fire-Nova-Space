import tempfile
import unittest
from pathlib import Path

from audit_singleton_derived_types import EXPECTED_GUIDS, audit


FIXTURES = {
    "Assets/Scripts/Assembly-CSharp/MonoSingleton.cs": """
        public abstract class MonoSingleton<T> : MonoBehaviour where T : MonoSingleton<T> {
            public static T m_Instance;
            public static T instance { get; }
            public static bool hasInstance { get; }
            protected virtual void Awake() {}
            public virtual void Init() {}
            protected virtual void OnDestroy() {}
            private void OnApplicationQuit() {}
        }
    """,
    "Assets/Scripts/Assembly-CSharp/COW/FrontEndClickEffect.cs": """
        class FrontEndClickEffect : MonoSingleton<FrontEndClickEffect> {
            public Animator m_ClickEffect;
            public override void Init() {}
            public void Show() {}
            public void Hide() {}
        }
    """,
    "Assets/Scripts/Assembly-CSharp/COW/InGameClickEffect.cs": """
        class InGameClickEffect : MonoSingleton<InGameClickEffect> {
            public Animator m_ClickEffect;
            private bool m_Registered;
            public override void Init() {}
            public void Show() {}
            public void Hide() {}
            public void RegisterUICameraCustomInput() {}
            public void UnRegisterUICameraCustomInput() {}
        }
    """,
    "Assets/Scripts/Assembly-CSharp/MaterialLODManager.cs": """
        class MaterialLODManager : MonoSingleton<MaterialLODManager> {
            class TextureLODInfoManager {}
            class MaterialLODInfoManager {}
            public List<TextureLODInfoManager> m_TextureLODList; // +0x00C
            private Dictionary<string, TextureLODInfoManager> m_textureLODDict; // +0x010
            private Dictionary<string, int> m_loadedMatDict; // +0x014
            private Dictionary<string, MaterialLODInfoManager> m_materialLOD; // +0x018
            private string m_materialLODResPath; // +0x01C
            public void ApplyMaterial() {}
            public void ApplyTexture() {}
            public void UnloadMaterial() {}
            public void UnloadTexture() {}
        }
    """,
    "Assets/Scripts/Assembly-CSharp/COW/DrawLineManager.cs": """
        class DrawLineManager : MonoSingleton<DrawLineManager> {
            public List<Rect> EditorUIRectList; // +0x0C
            public MapEditorType CurrentMapEditorType; // +0x10
            public List<GameObject> LineList; // +0x6C
            public Stack<GameObject> LinesUndo; // +0x70
            public override void Init() {}
            public void Undo() {}
            public void SetColor() {}
            public void Clear() {}
        }
    """,
    "Assets/Scripts/Assembly-CSharp/FFNOVA_SceneGraphicsSupportTypes.cs": """
        enum MapEditorType { None = 0, Draw = 1, Arrow = 2, Line = 3, Circle = 4 }
    """,
}


class SingletonDerivedTypeAuditTests(unittest.TestCase):
    def _build_project(self, root: Path) -> None:
        for relative_path, source in FIXTURES.items():
            path = root / relative_path
            path.parent.mkdir(parents=True, exist_ok=True)
            path.write_text(source, encoding="utf-8")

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
            path.write_text(
                "public class MaterialLODManager : MonoSingleton<MaterialLODManager> { }",
                encoding="utf-8",
            )
            errors = audit(root)
            self.assertTrue(any("m_TextureLODList" in error for error in errors))


if __name__ == "__main__":
    unittest.main(verbosity=2)
