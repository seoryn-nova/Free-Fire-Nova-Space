using System.Runtime.InteropServices;

/// <summary>
/// Three-entry protected IEEE-754 double-precision storage for FF 1.62.2.
/// Native storage is ulong[3]; each byte of the double bit pattern is XORed
/// with the same byte key before the encoded ulong is stored.
/// </summary>
public class TssSdtDoubleSlot
{
    private ulong[] m_value;
    private byte m_xor_key;
    private int m_index;

    [StructLayout(LayoutKind.Explicit)]
    private struct DoubleBits
    {
        [FieldOffset(0)] public double DoubleValue;
        [FieldOffset(0)] public ulong ULongValue;
    }

    public TssSdtDoubleSlot()
    {
        m_value = new ulong[TssSdtDataTypeFactory.GetValueArraySize()];
        m_index = TssSdtDataTypeFactory.GetRandomValueIndex() % m_value.Length;
    }

    public static TssSdtDoubleSlot NewSlot(TssSdtDoubleSlot slot)
    {
        // Native RVA 0x1BEEC08 allocates a fresh slot; it does not reuse the argument.
        return new TssSdtDoubleSlot();
    }

    private static void CollectSlot(TssSdtDoubleSlot slot)
    {
        // Native RVA 0x1BEF444 is a no-op (BX LR).
    }

    public void SetValue(double value)
    {
        byte key = TssSdtDataTypeFactory.GetByteXORKey();
        m_xor_key = key;

        DoubleBits bits = new DoubleBits();
        bits.DoubleValue = value;

        ulong mask = (ulong)key * 0x0101010101010101UL;
        ulong encoded = bits.ULongValue ^ mask;

        int nextIndex = m_index + 1;
        if (nextIndex >= m_value.Length)
        {
            nextIndex = 0;
        }

        m_value[nextIndex] = encoded;
        m_index = nextIndex;
    }

    public double GetValue()
    {
        ulong mask = (ulong)m_xor_key * 0x0101010101010101UL;
        DoubleBits bits = new DoubleBits();
        bits.ULongValue = m_value[m_index] ^ mask;
        return bits.DoubleValue;
    }
}
