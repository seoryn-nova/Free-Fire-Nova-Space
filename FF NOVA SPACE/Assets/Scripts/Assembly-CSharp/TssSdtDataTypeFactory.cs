using System;

/// <summary>
/// Movement-relevant portion of the original FF 1.62.2 protected-value factory.
/// The original factory contains additional numeric encoders that are not yet restored.
/// </summary>
public class TssSdtDataTypeFactory
{
    private static readonly object s_sync = new object();

    // The native GetRandomValueIndex reads a static int through a separate TypeInfo/static-fields
    // pointer slot. Its owner/type has not yet been mapped, so this is only a local substitute.
    private static Random s_indexRandom;

    // Native key getters cache their generated values and use zero as the sentinel.
    private static int m_int_xor_key;
    private static long m_long_xor_key;

    private static Random GetIndexRandom()
    {
        if (s_indexRandom == null)
        {
            s_indexRandom = new Random();
        }

        return s_indexRandom;
    }

    public static int GetValueArraySize()
    {
        return 3;
    }

    public static int GetRandomValueIndex()
    {
        lock (s_sync)
        {
            // Functional fallback only: native RVA 0x1BEE048 reads a 32-bit static
            // field from a separate TypeInfo/static_fields pointer slot. Do not equate that field
            // with System.Random.inext until the owning class has been identified.
            return GetIndexRandom().Next();
        }
    }

    public static int GetIntXORKey()
    {
        lock (s_sync)
        {
            if (m_int_xor_key == 0)
            {
                // Native RVA 0x1BEE3A4 constructs a Random and calls Next(0, 65535).
                m_int_xor_key = new Random().Next(0, 65535);
            }

            return m_int_xor_key;
        }
    }

    public static long GetLongXORKey()
    {
        lock (s_sync)
        {
            if (m_long_xor_key == 0)
            {
                // Native RVA 0x1BEE54C constructs a Random, calls Next(0, 65535),
                // and sign-extends the returned int to long.
                m_long_xor_key = new Random().Next(0, 65535);
            }

            return m_long_xor_key;
        }
    }
}
