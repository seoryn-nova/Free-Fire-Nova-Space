/// <summary>
/// Three-entry XOR storage used by Free Fire 1.62.2 protected unsigned 64-bit values.
/// Reconstructed from native ARMv7 methods:
/// .ctor 0x1BF2B68, SetValue 0x1BF2568, GetValue 0x1BF24B8.
/// </summary>
public class TssSdtUlongSlot
{
    private ulong[] m_value;
    private ulong m_xor_key;
    private int m_index;

    public TssSdtUlongSlot()
    {
        m_value = new ulong[TssSdtDataTypeFactory.GetValueArraySize()];
        // Native UlongSlot::.ctor reads a different TypeInfo/static-fields pointer slot
        // (GOT RVA 0x04099160), then calls the ARM remainder helper with that +0x8 value
        // and the array length. The owning type/field for this index source is unresolved.
        // Use a deterministic zero starting index until that static source is recovered.
        m_index = 0;
    }

    public static TssSdtUlongSlot NewSlot(TssSdtUlongSlot slot)
    {
        // Native RVA 0x1BF2410 constructs a fresh slot; the argument is not reused.
        return new TssSdtUlongSlot();
    }

    private static void CollectSlot(TssSdtUlongSlot slot)
    {
        // Native RVA 0x1BF2C58 is a no-op (BX LR).
    }

    public void SetValue(ulong value)
    {
        // Native RVA 0x1BF2568 fetches the separate unsigned-64 XOR key on every write.
        ulong key = TssSdtDataTypeFactory.GetUlongXORKey();
        m_xor_key = key;

        int nextIndex = m_index + 1;
        if (nextIndex >= m_value.Length)
        {
            nextIndex = 0;
        }

        m_value[nextIndex] = value ^ key;
        m_index = nextIndex;
    }

    public ulong GetValue()
    {
        // Native RVA 0x1BF24B8 decodes the active entry using this slot's cached key.
        return m_value[m_index] ^ m_xor_key;
    }
}
