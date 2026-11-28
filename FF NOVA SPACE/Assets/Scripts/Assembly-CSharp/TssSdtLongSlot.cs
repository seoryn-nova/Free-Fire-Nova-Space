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

        // Native .ctor reads a 32-bit state value from a statically held object and
        // passes it with the array length to the remainder helper at RVA 0x7EEDB0.
        // The helper computes state % length. The source-level owner of that native
        // state object is still unresolved; GetRandomValueIndex supplies the current
        // local compatibility value until that owner is reconstructed.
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
