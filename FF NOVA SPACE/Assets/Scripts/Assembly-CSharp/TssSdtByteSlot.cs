/// <summary>
/// Three-entry XOR storage for Free Fire 1.62.2 protected bytes.
/// Reconstructed from ARMv7 constructor/get/set methods.
/// </summary>
public class TssSdtByteSlot
{
    private byte[] m_value;
    private byte m_xor_key;
    private int m_index;

    public TssSdtByteSlot()
    {
        m_value = new byte[TssSdtDataTypeFactory.GetValueArraySize()];
        m_index = TssSdtDataTypeFactory.GetRandomValueIndex() % m_value.Length;
    }

    public static TssSdtByteSlot NewSlot(TssSdtByteSlot slot)
    {
        // Native RVA 0x1BED87C creates a fresh slot; it does not reuse the argument.
        return new TssSdtByteSlot();
    }

    private static void CollectSlot(TssSdtByteSlot slot)
    {
        // Native RVA 0x1BEE0AC is a no-op (BX LR).
    }

    public void SetValue(byte value)
    {
        byte key = TssSdtDataTypeFactory.GetByteXORKey();
        m_xor_key = key;

        int nextIndex = m_index + 1;
        if (nextIndex >= m_value.Length)
        {
            nextIndex = 0;
        }

        m_value[nextIndex] = unchecked((byte)(value ^ key));
        m_index = nextIndex;
    }

    public byte GetValue()
    {
        return unchecked((byte)(m_value[m_index] ^ m_xor_key));
    }
}
