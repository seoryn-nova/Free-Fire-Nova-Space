using System;

/// <summary>
/// Recovered subset of Free Fire 1.62.2 TssSdtDataTypeFactory.
/// Native ARMv7 confirms the three-element slot array and the long XOR-key
/// generator. Other scalar encoders remain outside this reconstruction.
/// </summary>
public class TssSdtDataTypeFactory
{
    private static long m_long_xor_key;

    /// <summary>
    /// Native GetValueArraySize returns the immediate constant 3.
    /// </summary>
    public static int GetValueArraySize()
    {
        return 3;
    }

    /// <summary>
    /// Native GetLongXORKey lazily creates System.Random and invokes
    /// Random.Next(0, 65535). A zero result is not specially rejected;
    /// because zero is the uninitialized sentinel, a later call retries.
    /// </summary>
    public static long GetLongXORKey()
    {
        if (m_long_xor_key == 0L)
        {
            Random random = new Random();
            m_long_xor_key = random.Next(0, 65535);
        }

        return m_long_xor_key;
    }
}
