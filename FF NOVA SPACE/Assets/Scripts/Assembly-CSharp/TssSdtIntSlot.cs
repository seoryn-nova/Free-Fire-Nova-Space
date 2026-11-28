/// <summary>
/// Three-entry XOR storage used by Free Fire 1.62.2 protected integers.
/// Reconstructed from native ARMv7 methods:
/// .ctor 0x1BF0400, SetValue 0x1BEFE74, GetValue 0x1BEFDD8.
/// </summary>
public class TssSdtIntSlot
{
    private int[] m_value;
    private int m_xor_key;
    private int m_index;

    public TssSdtIntSlot()
    {
        m_value = new int[TssSdtDataTypeFactory.GetValueArraySize()];
        m_index = TssSdtDataTypeFactory.GetRandomValueIndex() % m_value.Length;
    }

    public static TssSdtIntSlot NewSlot(TssSdtIntSlot slot)
    {
        // Native RVA 0x1BEFD30 constructs a fresh slot; it does not reuse its argument.
        return new TssSdtIntSlot();
    }

    private static void CollectSlot(TssSdtIntSlot slot)
    {
        // Native RVA 0x1BF04F0 is a no-op (BX LR).
    }

    public void SetValue(int value)
    {
        // Native RVA 0x1BEFE74 fetches the shared int XOR key on every write.
        int key = TssSdtDataTypeFactory.GetIntXORKey();
        m_xor_key = key;

        int nextIndex = m_index + 1;
        if (nextIndex >= m_value.Length)
        {
            nextIndex = 0;
        }

        m_value[nextIndex] = value ^ key;
        m_index = nextIndex;
    }

    public int GetValue()
    {
        // Native RVA 0x1BEFDD8 decodes the active entry with this slot's cached key.
        return m_value[m_index] ^ m_xor_key;
    }
}
