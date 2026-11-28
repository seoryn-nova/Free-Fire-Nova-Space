using System;

/// <summary>
/// Movement-relevant portion of the original FF 1.62.2 protected-value factory.
/// The original factory contains additional numeric encoders that are not yet restored.
/// </summary>
public class TssSdtDataTypeFactory
{
    private static readonly object s_sync = new object();
    private static Random s_random;

    // The native method caches this byte and uses zero as its "not initialized" sentinel.
    private static byte s_randomValueIndex;
    private static int m_int_xor_key;
    private static long m_long_xor_key;

    private static Random GetRandom()
    {
        if (s_random == null)
        {
            s_random = new Random();
        }

        return s_random;
    }

    public static int GetValueArraySize()
    {
        return 3;
    }

    public static int GetRandomValueIndex()
    {
        lock (s_sync)
        {
            if (s_randomValueIndex == 0)
            {
                // System.Random.Next uses an exclusive upper bound: 0 through 254.
                s_randomValueIndex = (byte)GetRandom().Next(0, 255);
            }

            return s_randomValueIndex;
        }
    }

    public static int GetIntXORKey()
    {
        lock (s_sync)
        {
            if (m_int_xor_key == 0)
            {
                // Native GetIntXORKey calls Random.Next(0, 65535) and
                // caches the result in the independent m_int_xor_key field.
                m_int_xor_key = GetRandom().Next(0, 65535);
            }

            return m_int_xor_key;
        }
    }

    // The native LongSlot constructor reads this cached field directly. This
    // accessor deliberately does not initialize the key.
    internal static int GetCachedIntXORKey()
    {
        lock (s_sync)
        {
            return m_int_xor_key;
        }
    }

    public static long GetLongXORKey()
    {
        lock (s_sync)
        {
            if (m_long_xor_key == 0)
            {
                // The ARMv7 code calls Next(0, 65535), then sign-extends the int to long.
                m_long_xor_key = GetRandom().Next(0, 65535);
            }

            return m_long_xor_key;
        }
    }
}
