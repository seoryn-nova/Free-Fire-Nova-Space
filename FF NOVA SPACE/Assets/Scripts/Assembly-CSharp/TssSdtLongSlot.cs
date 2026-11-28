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

        // Native .ctor reads a separate TypeInfo/static-fields pointer slot (GOT RVA 0x04099160),
        // then passes its +0x8 value and the array length to remainder helper RVA 0x7EEDB0.
        // This pointer slot differs from the factory/int-slot key slot (0x0409915C).
        // Until the second static owner is identified, zero is used as a deterministic
        // initial index. This changes only the empty ring's starting position; SetValue
        // still advances and writes an encoded value before any nonzero read is possible.
        m_index = 0;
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
