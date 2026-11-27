using System;

/// <summary>
/// Recovered TssSdtLongSlot storage used by Free Fire 1.62.2.
/// The three-slot XOR write/read/rotation behavior is reconstructed from
/// native ARMv7 methods at 0x1BF0630, 0x1BF06E0 and 0x1BF0CE0.
/// </summary>
public class TssSdtLongSlot
{
    // Keep the metadata field declaration order: value array, XOR key, index.
    private long[] m_value;
    private long m_xor_key;
    private int m_index;

    public TssSdtLongSlot()
    {
        m_value = new long[TssSdtDataTypeFactory.GetValueArraySize()];
        m_xor_key = 0L;

        // The native constructor derives the initial index from a shared
        // obfuscated/random-index source and normalizes it against this array.
        // That source/normalization helper has not yet been semantically
        // resolved. Zero is a neutral initialization for a new zero-filled
        // array (GetValue returns zero until the first SetValue), but it is
        // not claimed to reproduce the original initial slot selection.
        m_index = 0;
    }

    /// <summary>Native NewSlot constructs a new slot; the supplied slot is unused.</summary>
    public static TssSdtLongSlot NewSlot(TssSdtLongSlot slot)
    {
        return new TssSdtLongSlot();
    }

    /// <summary>Native CollectSlot is a no-op (single BX LR instruction).</summary>
    private static void CollectSlot(TssSdtLongSlot slot)
    {
    }

    /// <summary>Read the current slot and reverse the stored XOR transform.</summary>
    public long GetValue()
    {
        return m_value[m_index] ^ m_xor_key;
    }

    /// <summary>
    /// Advance the ring index, refresh the shared XOR key, store the encoded
    /// value, then publish the new index. Native code wraps when the next
    /// index equals the array length.
    /// </summary>
    public void SetValue(long v)
    {
        long key = TssSdtDataTypeFactory.GetLongXORKey();
        m_xor_key = key;

        int nextIndex = m_index + 1;
        if (nextIndex == m_value.Length)
        {
            nextIndex = 0;
        }

        m_value[nextIndex] = v ^ key;
        m_index = nextIndex;
    }
}
