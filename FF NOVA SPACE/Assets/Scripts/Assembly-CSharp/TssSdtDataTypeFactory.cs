using System;

/// <summary>
/// Protected-value factory subset restored for FF 1.62.2 byte, short, ushort, int, uint, long and ulong paths.
/// Float and double protected encoders remain a separate recovery task.
/// </summary>
public class TssSdtDataTypeFactory
{
    private static readonly object s_sync = new object();

    // Decoded static-field offsets: byte +0x00, short +0x02, ushort +0x04,
    // int +0x08, uint +0x0C, long +0x10, ulong +0x18.
    // GetRandomValueIndex and Byte/Short/Ushort/Int/Uint/Long slot constructors share m_int_xor_key.
    private static byte m_byte_xor_key;
    private static short m_short_xor_key;
    private static ushort m_ushort_xor_key;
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

    public static byte GetByteXORKey()
    {
        lock (s_sync)
        {
            if (m_byte_xor_key == 0)
            {
                // Native RVA 0x1BEE0B0 calls Random.Next(0, 255), upper bound exclusive.
                m_byte_xor_key = (byte)new Random().Next(0, 255);
            }

            return m_byte_xor_key;
        }
    }

    public static void SetByteXORKey(byte value)
    {
        lock (s_sync)
        {
            // Native RVA 0x1BEE190 directly assigns the factory byte key.
            m_byte_xor_key = value;
        }
    }

    public static short GetShortXORKey()
    {
        lock (s_sync)
        {
            if (m_short_xor_key == 0)
            {
                // Native RVA 0x1BEE1F4 calls Random.Next(0, 65535), then stores
                // the low 16 bits and returns them sign-extended as Int16.
                m_short_xor_key = unchecked((short)new Random().Next(0, 65535));
            }

            return m_short_xor_key;
        }
    }

    public static ushort GetUshortXORKey()
    {
        lock (s_sync)
        {
            if (m_ushort_xor_key == 0)
            {
                // Native RVA 0x1BEE2D0 calls Random.Next(0, 65535) and stores UInt16.
                m_ushort_xor_key = (ushort)new Random().Next(0, 65535);
            }

            return m_ushort_xor_key;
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
