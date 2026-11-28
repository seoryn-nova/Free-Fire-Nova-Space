/// <summary>
/// Three-entry XOR storage for Free Fire 1.62.2 protected unsigned 16-bit values.
/// </summary>
public class TssSdtUshortSlot
{
    private ushort[] m_value;
    private ushort m_xor_key;
    private int m_index;

    public TssSdtUshortSlot()
    {
        m_value = new ushort[TssSdtDataTypeFactory.GetValueArraySize()];
        m_index = TssSdtDataTypeFactory.GetRandomValueIndex() % m_value.Length;
    }

    public static TssSdtUshortSlot NewSlot(TssSdtUshortSlot slot)
    {
        // Native RVA 0x1BF2CF0 allocates a fresh slot.
        return new TssSdtUshortSlot();
    }

    private static void CollectSlot(TssSdtUshortSlot slot)
    {
        // Native RVA 0x1BF34B8 is a no-op (BX LR).
    }

    public void SetValue(ushort value)
    {
        ushort key = TssSdtDataTypeFactory.GetUshortXORKey();
        m_xor_key = key;

        int nextIndex = m_index + 1;
        if (nextIndex >= m_value.Length)
        {
            nextIndex = 0;
        }

        m_value[nextIndex] = unchecked((ushort)(value ^ key));
        m_index = nextIndex;
    }

    public ushort GetValue()
    {
        return unchecked((ushort)(m_value[m_index] ^ m_xor_key));
    }
}
