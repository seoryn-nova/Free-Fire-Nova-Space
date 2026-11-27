namespace GCommon
{
    /// <summary>
    /// Free Fire 1.62.2 reusable object-pool callback base.
    /// Native field and callback bodies are directly recovered from ARMv7.
    /// </summary>
    public class ObjectPoolCallbackBase : IObjectPoolCallback
    {
        private bool m_IsInPool; // +0x08

        public ObjectPoolCallbackBase()
        {
            // Native RVA 0x1ED8B90 initializes pool membership before Object::.ctor.
            m_IsInPool = true;
        }

        public virtual void OnAllocated()
        {
            // Native RVA 0x1ED8BA0: STRB false, [this, #0x08].
            m_IsInPool = false;
        }

        public virtual void OnCollected()
        {
            // Native RVA 0x1ED8BAC: STRB true, [this, #0x08].
            m_IsInPool = true;
        }

        public virtual bool IsInPool()
        {
            // Native RVA 0x1ED8BB8: LDRB [this, #0x08].
            return m_IsInPool;
        }
    }
}
