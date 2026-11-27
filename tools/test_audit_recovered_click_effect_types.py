import tempfile
import unittest
from pathlib import Path

from audit_recovered_click_effect_types import EXPECTED_GUIDS, REQUIRED, audit


class RecoveredClickEffectAuditTests(unittest.TestCase):
    def _build_project(self, root: Path) -> None:
        for relative_path, patterns in REQUIRED.items():
            path = root / relative_path
            path.parent.mkdir(parents=True, exist_ok=True)
            source = "\n".join(
                f"// required pattern: {pattern}" for pattern in patterns
            )
            # Comments are deliberately insufficient: add minimal source-like
            # declarations from the patterns so the audit tests the real code paths.
            if relative_path.endswith("MonoSingleton.cs"):
                source = """
                public abstract class MonoSingleton<T> : MonoBehaviour {
                    public static T m_Instance;
                    public static T instance { get; }
                    public static bool hasInstance { get; }
                    protected virtual void Awake() {}
                    public virtual void Init() {}
                    protected virtual void OnDestroy() {}
                    private void OnApplicationQuit() {}
                }
                """
            elif relative_path.endswith("FrontEndClickEffect.cs"):
                source = """
                class FrontEndClickEffect : MonoSingleton<FrontEndClickEffect> {
                    public Animator m_ClickEffect;
                    public override void Init() {}
                    public void Show() {}
                    public void Hide() {}
                    private void Register(UICamera.OnCustomInput handler) {}
                }
                """
            elif relative_path.endswith("InGameClickEffect.cs"):
                source = """
                class InGameClickEffect : MonoSingleton<InGameClickEffect> {
                    public Animator m_ClickEffect;
                    private bool m_Registered;
                    public override void Init() {}
                    public void RegisterUICameraCustomInput() {}
                    public void UnRegisterUICameraCustomInput() {}
                }
                """
            else:
                source = """
                public class UICamera : MonoBehaviour {
                    public delegate void OnCustomInput();
                    public static OnCustomInput onCustomInput;
                }
                """
            path.write_text(source, encoding="utf-8")

        for relative_path, guid in EXPECTED_GUIDS.items():
            path = root / relative_path
            path.parent.mkdir(parents=True, exist_ok=True)
            path.write_text(f"fileFormatVersion: 2\nguid: {guid}\n", encoding="utf-8")

    def test_accepts_recovered_contracts_and_guids(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            self._build_project(root)
            self.assertEqual(audit(root), [])

    def test_fails_when_click_effect_field_is_missing(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            self._build_project(root)
            path = root / "Assets/Scripts/Assembly-CSharp/COW/InGameClickEffect.cs"
            path.write_text(
                "class InGameClickEffect : MonoSingleton<InGameClickEffect> { }",
                encoding="utf-8",
            )
            errors = audit(root)
            self.assertTrue(any("m_ClickEffect" in error for error in errors))
            self.assertTrue(any("m_Registered" in error for error in errors))


if __name__ == "__main__":
    unittest.main(verbosity=2)
