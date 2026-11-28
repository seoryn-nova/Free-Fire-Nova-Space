/// <summary>
/// Three-entry XOR storage used by Free Fire 1.62.2 protected unsigned integers.
/// Reconstructed from native ARMv7 methods:
/// .ctor 0x1BF2288, SetValue 0x1BF1CFC, GetValue 0x1BF1C60.
/// </summary>
public class TssSdtUintSlot
{
    private uint[] m_value;
    private uint m_xor_key;
    private int m_index;

    public TssSdtUintSlot()
    {
        m_value = new uint[TssSdtDataTypeFactory.GetValueArraySize()];
        // Native constructor reads the shared m_int_xor_key and stores key % 3.
        m_index = TssSdtDataTypeFactory.GetRandomValueIndex() % m_value.Length;
    }

    public static TssSdtUintSlot NewSlot(TssSdtUintSlot slot)
    {
        // Native RVA 0x1BF1BB8 constructs a fresh slot; the argument is not reused.
        return new TssSdtUintSlot();
    }

    private static void CollectSlot(TssSdtUintSlot slot)
    {
        // Native RVA 0x1BF2378 is a no-op (BX LR).
    }

    public void SetValue(uint value)
    {
        // Native RVA 0x1BF1CFC fetches the separate unsigned XOR key on every write.
        uint key = TssSdtDataTypeFactory.GetUintXORKey();
        m_xor_key = key;

        int nextIndex = m_index + 1;
        if (nextIndex >= m_value.Length)
        {
            nextIndex = 0;
        }

        m_value[nextIndex] = value ^ key;
        m_index = nextIndex;
    }

    public uint GetValue()
    {
        // Native RVA 0x1BF1C60 decodes the active entry using this slot's cached key.
        return m_value[m_index] ^ m_xor_key;
    }
}
