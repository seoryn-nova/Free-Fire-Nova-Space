namespace GCommon
{
    /// <summary>
    /// Free Fire 1.62.2 monotonically increasing uint ID generator.
    /// Native state is the next-ID field at instance offset +0x08.
    /// </summary>
    public class UniqueIDGenerator
    {
        public static uint INVALID_ID;
        private uint m_NextID; // +0x08

        public UniqueIDGenerator()
        {
            // Native RVA 0x1B4F380 branches to an immediate return.
            // The CLR zero-initializes m_NextID before this constructor.
        }

        public uint GetUniqueID()
        {
            // Native RVA 0x1B4F388 wraps uint.MaxValue to zero, then increments.
            if (m_NextID == uint.MaxValue)
                m_NextID = 0u;

            m_NextID++;
            return m_NextID;
        }
    }
}
