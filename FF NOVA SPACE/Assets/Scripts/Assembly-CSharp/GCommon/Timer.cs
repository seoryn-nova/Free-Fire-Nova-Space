namespace GCommon
{
    /// <summary>
    /// Free Fire 1.62.2 timer value object. Native ARMv7 methods use the
    /// single expiry field at instance offset +0x08.
    /// </summary>
    public class Timer
    {
        protected float m_ExpiredTime; // +0x08

        public Timer()
        {
            // Native RVA 0x1E6FE18 branches to an immediate return.
        }

        public void Reset()
        {
            // Native RVA 0x1E6FE20 stores the -1.0f sentinel at +0x08.
            m_ExpiredTime = -1.0f;
        }

        public void SetExpiredTime(float expiredTime)
        {
            // Native RVA 0x1E6FE30: STR r1, [r0, #0x08].
            m_ExpiredTime = expiredTime;
        }

        public bool IsExpired(float gameTime)
        {
            // Native RVA 0x1E6FE38:
            // expiry <= current game time AND expiry >= 0.
            return m_ExpiredTime <= gameTime && m_ExpiredTime >= 0.0f;
        }

        public void Copy(Timer timer)
        {
            // Native RVA 0x1E6FE68 copies only the inherited expiry field.
            m_ExpiredTime = timer.m_ExpiredTime;
        }
    }
}
