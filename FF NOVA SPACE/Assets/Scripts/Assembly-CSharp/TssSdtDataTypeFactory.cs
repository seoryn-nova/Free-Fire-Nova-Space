using System;

/// <summary>
/// Protected-value factory subset restored for FF 1.62.2 int, uint, long and movement paths.
/// The original factory contains additional byte/short/ushort/ulong encoders that are not yet restored.
/// </summary>
public class TssSdtDataTypeFactory
{
    private static readonly object s_sync = new object();

    // Native GetRandomValueIndex and LongSlot construction both access this
    // TssSdtDataTypeFactory static field at offset +0x8.
    private static int m_int_xor_key;
    private static uint m_uint_xor_key;
    private static long m_long_xor_key;
    private static ulong m_ulong_xor_key;

    public static int GetValueArraySize()
    {
        return 3;
    }

    public static int GetRandomValueIndex()
    {
        lock (s_sync)
        {
            // Native RVA 0x1BEE048 returns m_int_xor_key directly. It does not
            // generate a random number or read System.Random internal state.
            return m_int_xor_key;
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

    public static uint GetUintXORKey()
    {
        lock (s_sync)
        {
            if (m_uint_xor_key == 0)
            {
                // Native RVA 0x1BEE478 constructs a Random and calls Next(0, 65535).
                m_uint_xor_key = (uint)new Random().Next(0, 65535);
            }

            return m_uint_xor_key;
        }
    }

    public static ulong GetUlongXORKey()
    {
        lock (s_sync)
        {
            if (m_ulong_xor_key == 0UL)
            {
                // Native RVA 0x1BEE628 calls Random.Next(0, 65535) and widens to ulong.
                m_ulong_xor_key = (ulong)new Random().Next(0, 65535);
            }

            return m_ulong_xor_key;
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
