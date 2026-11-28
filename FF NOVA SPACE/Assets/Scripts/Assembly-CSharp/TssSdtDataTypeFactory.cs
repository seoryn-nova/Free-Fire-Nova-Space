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

    // GetRandomValueIndex reads a Random-like object's internal state. The native
    // owner of that object is not yet mapped to a source field in this reconstruction.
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
            Random random = GetIndexRandom();

            // Native RVA 0x1BEE048 reads offset +0x8 from a statically held object;
            // the target System.Random layout identifies +0x8 as the private "inext" field.
            // The exact native owner and its RNG history are still unresolved.
            if (s_randomInextField != null)
            {
                return (int)s_randomInextField.GetValue(random);
            }

            // Modern .NET (used by the independent smoke project) no longer exposes
            // the legacy Mono "inext" field. Keep the smoke test functional without
            // claiming that this fallback reproduces the native RNG state.
            return random.Next(0, 56);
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
