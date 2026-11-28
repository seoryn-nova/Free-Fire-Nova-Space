/// <summary>
/// Three-entry XOR storage for Free Fire 1.62.2 protected signed 16-bit values.
/// </summary>
public class TssSdtShortSlot
{
    private short[] m_value;
    private short m_xor_key;
    private int m_index;

    public TssSdtShortSlot()
    {
        m_value = new short[TssSdtDataTypeFactory.GetValueArraySize()];
        m_index = TssSdtDataTypeFactory.GetRandomValueIndex() % m_value.Length;
    }

    public static TssSdtShortSlot NewSlot(TssSdtShortSlot slot)
    {
        // Native RVA 0x1BF0E68 allocates a fresh slot.
        return new TssSdtShortSlot();
    }

    private static void CollectSlot(TssSdtShortSlot slot)
    {
        // Native RVA 0x1BF1634 is a no-op (BX LR).
    }

    public void SetValue(short value)
    {
        short key = TssSdtDataTypeFactory.GetShortXORKey();
        m_xor_key = key;

        int nextIndex = m_index + 1;
        if (nextIndex >= m_value.Length)
        {
            nextIndex = 0;
        }

        m_value[nextIndex] = unchecked((short)(value ^ key));
        m_index = nextIndex;
    }

    public short GetValue()
    {
        return unchecked((short)(m_value[m_index] ^ m_xor_key));
    }
}
