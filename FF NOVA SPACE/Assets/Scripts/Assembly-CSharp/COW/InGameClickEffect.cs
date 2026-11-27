using UnityEngine;

namespace COW
{
    /// <summary>
    /// Free Fire 1.62.2 InGameClickEffect type/layout recovery.
    /// Native metadata confirms the MonoSingleton base, Animator at +0x0C,
    /// registration flag at +0x10, and the public Init/Show/Hide and
    /// custom-input registration API. Visual animation bodies remain unresolved.
    /// </summary>
    internal class InGameClickEffect : MonoSingleton<InGameClickEffect>
    {
        public Animator m_ClickEffect;
        private bool m_Registered;

        public InGameClickEffect()
        {
        }

        private void Start()
        {
            // Registration is exposed as an explicit native API; the original
            // Start body was not recovered, so no automatic subscription is guessed.
        }

        private new void OnDestroy()
        {
            UnRegisterUICameraCustomInput();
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

        public void RegisterUICameraCustomInput()
        {
            if (m_Registered)
                return;

            UICamera.onCustomInput += OnUICameraCustomInput;
            m_Registered = true;
        }

        public void UnRegisterUICameraCustomInput()
        {
            if (!m_Registered)
                return;

            UICamera.onCustomInput -= OnUICameraCustomInput;
            m_Registered = false;
        }

        private void OnUICameraCustomInput()
        {
            // Callback body is unresolved; do not invent the native effect timing.
        }
    }
}
