using System;
using System.Reflection;

/// <summary>
/// Movement-relevant portion of the original FF 1.62.2 protected-value factory.
/// The original factory contains additional numeric encoders that are not yet restored.
/// </summary>
public class TssSdtDataTypeFactory
{
    private static readonly object s_sync = new object();
    private static readonly FieldInfo s_randomInextField =
        typeof(Random).GetField("inext", BindingFlags.Instance | BindingFlags.NonPublic);

    private static Random s_random;

    // Native factory fields use zero as the "not initialized" sentinel.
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
            Random random = GetRandom();

            // Native RVA 0x1BEE048 reads the System.Random field at object offset +0x8.
            // The matching Unity/Mono System.Random layout names that field "inext".
            if (s_randomInextField == null)
            {
                throw new MissingFieldException("System.Random.inext was not found in this runtime.");
            }

            return (int)s_randomInextField.GetValue(random);
        }
    }

    public static int GetIntXORKey()
    {
        lock (s_sync)
        {
            if (m_int_xor_key == 0)
            {
                // Native RVA 0x1BEE3A4 calls Random.Next(0, 65535).
                m_int_xor_key = GetRandom().Next(0, 65535);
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
                // Native RVA 0x1BEE54C calls Random.Next(0, 65535), then sign-extends to long.
                m_long_xor_key = GetRandom().Next(0, 65535);
            }

            return m_long_xor_key;
        }
    }
}
