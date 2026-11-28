using System.Runtime.InteropServices;

/// <summary>
/// Three-entry protected IEEE-754 single-precision storage for FF 1.62.2.
/// Native storage is uint[3]; each byte of the float bit pattern is XORed
/// with the same byte key before the encoded uint is stored.
/// </summary>
public class TssSdtFloatSlot
{
    private uint[] m_value;
    private byte m_xor_key;
    private int m_index;

    [StructLayout(LayoutKind.Explicit)]
    private struct FloatBits
    {
        [FieldOffset(0)] public float FloatValue;
        [FieldOffset(0)] public uint UIntValue;
    }

    public TssSdtFloatSlot()
    {
        m_value = new uint[TssSdtDataTypeFactory.GetValueArraySize()];
        m_index = TssSdtDataTypeFactory.GetRandomValueIndex() % m_value.Length;
    }

    public static TssSdtFloatSlot NewSlot(TssSdtFloatSlot slot)
    {
        // Native RVA 0x1BEF4DC allocates a fresh slot; it does not reuse the argument.
        return new TssSdtFloatSlot();
    }

    private static void CollectSlot(TssSdtFloatSlot slot)
    {
        // Native RVA 0x1BEFC98 is a no-op (BX LR).
    }

    public void SetValue(float value)
    {
        byte key = TssSdtDataTypeFactory.GetByteXORKey();
        m_xor_key = key;

        FloatBits bits = new FloatBits();
        bits.FloatValue = value;

        uint mask = (uint)key * 0x01010101u;
        uint encoded = bits.UIntValue ^ mask;

        int nextIndex = m_index + 1;
        if (nextIndex >= m_value.Length)
        {
            nextIndex = 0;
        }

        m_value[nextIndex] = encoded;
        m_index = nextIndex;
    }

    public float GetValue()
    {
        uint mask = (uint)m_xor_key * 0x01010101u;
        FloatBits bits = new FloatBits();
        bits.UIntValue = m_value[m_index] ^ mask;
        return bits.FloatValue;
    }
}
