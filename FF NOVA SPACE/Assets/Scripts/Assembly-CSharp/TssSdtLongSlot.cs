/// <summary>
/// Three-entry rotating XOR storage used by FF 1.62.2 protected long values.
/// Reconstructed from the original ARMv7 methods at RVAs 0x1BF0CE0,
/// 0x1BF0630, 0x1BF06E0 and 0x1BF0DD0.
/// </summary>
public class TssSdtLongSlot
{
    private long[] m_value;
    private long m_xor_key;
    private int m_index;

    public TssSdtLongSlot()
    {
        m_value = new long[TssSdtDataTypeFactory.GetValueArraySize()];

        // Native .ctor uses the same TypeInfo/static-fields GOT slot (0x0409915C)
        // as GetRandomValueIndex and GetIntXORKey. It reads m_int_xor_key at +0x8,
        // then calls the ARM EABI signed divide/remainder helper (resolved target 0x7EEDB0).
        // The helper returns the remainder in r1, which the native code stores at +0x18.
        m_index = TssSdtDataTypeFactory.GetRandomValueIndex() % m_value.Length;
    }

    public static TssSdtLongSlot NewSlot(TssSdtLongSlot slot)
    {
        // The native NewSlot implementation does not read its slot argument.
        return new TssSdtLongSlot();
    }

    private static void CollectSlot(TssSdtLongSlot slot)
    {
        // Native CollectSlot at RVA 0x1BF0DD0 is a single BX LR (no-op).
    }

    public long GetValue()
    {
        return m_value[m_index] ^ m_xor_key;
    }

    public void SetValue(long value)
    {
        long key = TssSdtDataTypeFactory.GetLongXORKey();
        m_xor_key = key;

        int nextIndex = m_index + 1;
        if (nextIndex >= m_value.Length)
        {
            nextIndex = 0;
        }

        m_value[nextIndex] = value ^ key;
        m_index = nextIndex;
    }
}
