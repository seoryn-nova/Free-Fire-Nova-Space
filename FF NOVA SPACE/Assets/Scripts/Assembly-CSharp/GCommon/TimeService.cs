namespace GCommon
{
    /// <summary>
    /// Free Fire 1.62.2 game-time value object.
    /// The original type is a plain managed class, not a MonoBehaviour.
    /// </summary>
    public class TimeService
    {
        private float m_GameTime;             // +0x08
        private float m_LastGameTime;         // +0x0C
        private float m_DeltaTime;            // +0x10
        private uint m_DeltaTickCount;        // +0x14
        private uint m_TickCount;            // +0x18
        private bool m_UsingFixedDeltaTime;  // +0x1C
        private float m_FixedDeltaTime;      // +0x20

        public float GameTime
        {
            get
            {
                // Native RVA 0x1E6FD24: LDR r0, [r0, #0x08]; BX lr.
                return m_GameTime;
            }
        }

        public float LastGameTime
        {
            get
            {
                // Native RVA 0x1E6FD2C: LDR r0, [r0, #0x0C]; BX lr.
                return m_LastGameTime;
            }
        }

        public float FixedDeltaTime
        {
            get
            {
                // Native RVA 0x1E6FD34: LDR r0, [r0, #0x20]; BX lr.
                return m_FixedDeltaTime;
            }
        }

        public float DeltaTime
        {
            get
            {
                // Native RVA 0x1E6FD3C: LDR r0, [r0, #0x10]; BX lr.
                return m_DeltaTime;
            }
        }

        public uint DeltaTickCount
        {
            get
            {
                // Native RVA 0x1E6FD44: LDR r0, [r0, #0x14]; BX lr.
                return m_DeltaTickCount;
            }
        }

        public uint TickCount
        {
            get
            {
                // Native RVA 0x1E6FD4C: LDR r0, [r0, #0x18]; BX lr.
                return m_TickCount;
            }
        }

        public TimeService()
        {
            // Native constructor RVA 0x1E6FD1C delegates to shared initialization.
            // The common time-service initializer has not yet been reconstructed.
        }

        public void Reset()
        {
        }

        public void UseFixedDeltaTime(float fixedDeltaTime)
        {
        }

        public void UpdateTime()
        {
        }

        public void ClearDeltaTime()
        {
        }
    }
}
