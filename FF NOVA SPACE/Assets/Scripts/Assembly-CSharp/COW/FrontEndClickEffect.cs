using UnityEngine;

namespace COW
{
    /// <summary>
    /// Free Fire 1.62.2 FrontEndClickEffect type/layout recovery.
    /// Native metadata confirms the MonoSingleton base, Animator field at
    /// instance offset +0x0C, and the public Init/Show/Hide API.
    /// The original visual/animation method bodies are not present in the
    /// IL2CPP C# dump and remain intentionally unimplemented.
    /// </summary>
    internal class FrontEndClickEffect : MonoSingleton<FrontEndClickEffect>
    {
        public Animator m_ClickEffect;

        public FrontEndClickEffect()
        {
        }

        private void Start()
        {
            RegisterUICameraCustomInput(OnUICameraCustomInput);
        }

        private new void OnDestroy()
        {
            UnRegisterUICameraCustomInput(OnUICameraCustomInput);
            base.OnDestroy();
        }

        public override void Init()
        {
            // Native method body not lifted by the available IL2CPP export.
        }

        public void Show()
        {
            // TODO: recover the original animation state/trigger from native code.
        }

        public void Hide()
        {
            // TODO: recover the original animation state/trigger from native code.
        }

        private void RegisterUICameraCustomInput(UICamera.OnCustomInput handler)
        {
            if (handler != null)
                UICamera.onCustomInput += handler;
        }

        private void UnRegisterUICameraCustomInput(UICamera.OnCustomInput handler)
        {
            if (handler != null)
                UICamera.onCustomInput -= handler;
        }

        private void OnUICameraCustomInput()
        {
            // Callback body is unresolved; do not invent the native effect timing.
        }
    }
}
