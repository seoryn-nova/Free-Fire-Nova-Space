using System;

internal static class Program
{
    private static int assertions;

    private static void Check(bool condition, string name)
    {
        if (!condition)
            throw new InvalidOperationException("FAIL: " + name);

        assertions++;
        Console.WriteLine("PASS: " + name);
    }

    private static void Main()
    {
        Check(TssSdtDataTypeFactory.GetValueArraySize() == 3,
            "native value-array size is three");

        int intKey = TssSdtDataTypeFactory.GetIntXORKey();
        Check(intKey >= 0 && intKey <= 65534,
            "integer XOR key stays within Random.Next(0, 65535)");

        long longKey = TssSdtDataTypeFactory.GetLongXORKey();
        Check(longKey >= 0L && longKey <= 65534L,
            "long XOR key stays within Random.Next(0, 65535)");

        TssSdtLongSlot slot = TssSdtLongSlot.NewSlot(null);
        Check(slot.GetValue() == 0L, "new zero-filled long slot reads zero");

        long[] values =
        {
            1L,
            -2L,
            0L,
            987654321L,
            -1234567890123L,
            long.MaxValue,
            long.MinValue,
            42L
        };

        foreach (long expected in values)
        {
            slot.SetValue(expected);
            Check(slot.GetValue() == expected,
                "long slot round-trips " + expected);
        }

        TssSdtSmallFloat emptyFloat = new TssSdtSmallFloat();
        Check((float)emptyFloat == 0.0f,
            "empty small-float wrapper lazily initializes to zero");

        TssSdtSmallFloat nullFloat = null;
        Check((float)nullFloat == 0.0f,
            "null small-float converts to zero");

        float[] floatValues = { 0.0f, 1.25f, -9.875f, 123.456f, -0.001f };
        foreach (float expected in floatValues)
        {
            TssSdtSmallFloat wrapped = expected;
            float actual = wrapped.GetValue();
            Check(Math.Abs(actual - expected) <= 0.0011f,
                "small-float round-trips " + expected + " (actual " + actual + ")");
        }

        TssSdtSmallFloat mutable = 4.5f;
        mutable.SetValue(-7.25f);
        Check(Math.Abs(mutable.GetValue() - (-7.25f)) <= 0.0011f,
            "small-float updates through the existing wrapper");

        Console.WriteLine("PASS: " + assertions + " C# source-level smoke assertions completed.");
    }
}
