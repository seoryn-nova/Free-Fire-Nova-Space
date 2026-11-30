using System;
using COW;
using COW.GamePlay;
using GCommon.Obfuscate;

internal static class Program
{
    private static int Main()
    {
        try
        {
            VerifyProtectedLongSlot();
            VerifyProtectedSmallFloat();

            Player player = BuildPlayerModel();
            PlayerAttributes attributes = new PlayerAttributes();
            attributes.Owner = player;

            VerifyMovementInputSelectors(attributes, player);
            VerifyScaleMapAndCrouchAggregation(attributes);

            Console.WriteLine("PASS: TssSdt storage, movement data links, 12 base selectors, and scale-map aggregation.");
            Console.WriteLine("LIMIT: this smoke test does not validate native GetSpeedByType shared-tail behavior or Unity runtime integration.");
            return 0;
        }
        catch (Exception exception)
        {
            Console.Error.WriteLine("FAIL: " + exception);
            return 1;
        }
    }

    private static void VerifyProtectedLongSlot()
    {
        Assert(TssSdtDataTypeFactory.GetValueArraySize() == 3,
            "The native protected-value ring buffer must contain three entries.");

        int randomIndex = TssSdtDataTypeFactory.GetRandomValueIndex();
        Assert(randomIndex >= 0 && randomIndex <= 254,
            "Random index must be in [0, 254].");

        long xorKey = TssSdtDataTypeFactory.GetLongXORKey();
        Assert(xorKey >= 0 && xorKey <= 65534,
            "Long XOR key must be in [0, 65534].");

        // Zero is the native cache's uninitialized sentinel, so only non-zero
        // first results are required to remain cached on the next call.
        if (randomIndex != 0)
            Assert(TssSdtDataTypeFactory.GetRandomValueIndex() == randomIndex,
                "A non-zero cached random index changed.");
        if (xorKey != 0)
            Assert(TssSdtDataTypeFactory.GetLongXORKey() == xorKey,
                "A non-zero cached XOR key changed.");

        TssSdtLongSlot slot = new TssSdtLongSlot();
        long[] values =
        {
            0L,
            1234567890123L,
            -987654321098L,
            long.MaxValue - 12345L,
            long.MinValue + 54321L,
            77L,
            -77L
        };

        for (int i = 0; i < values.Length; i++)
        {
            slot.SetValue(values[i]);
            Assert(slot.GetValue() == values[i],
                "LongSlot round-trip failed after write " + i + ".");
        }

        // Interleave writes to independent slots to verify that sharing the
        // factory key does not share mutable slot contents or active indices.
        TssSdtLongSlot secondSlot = new TssSdtLongSlot();
        slot.SetValue(444444444444L);
        secondSlot.SetValue(-333333333333L);
        slot.SetValue(222222222222L);
        Assert(slot.GetValue() == 222222222222L, "First interleaved slot was corrupted.");
        Assert(secondSlot.GetValue() == -333333333333L, "Second interleaved slot was corrupted.");
    }

    private static void VerifyProtectedSmallFloat()
    {
        TssSdtSmallFloat value = TssSdtSmallFloat.NewTssSdtSmallFloat();
        float[] values = { 1.25f, -2.5f, 0.125f, 7.75f, -8.875f, 0.0f, 12.5f };

        // More than three writes exercise wrap-around of the native ring buffer.
        for (int i = 0; i < values.Length; i++)
        {
            value.SetValue(values[i]);
            AssertNear(value.GetValue(), values[i], "SmallFloat round-trip " + i);
        }

        // The native conversion scales to integer thousandths and converts to
        // signed long; conversion truncates toward zero rather than rounding.
        value.SetValue(1.2349f);
        AssertNear(value.GetValue(), 1.234f, "Positive fixed-point truncation");
        value.SetValue(-1.2349f);
        AssertNear(value.GetValue(), -1.234f, "Negative fixed-point truncation");

        TssSdtSmallFloat implicitValue = -4.25f;
        AssertNear((float)implicitValue, -4.25f, "Implicit wrapper conversion");

        TssSdtSmallFloat nullValue = null;
        AssertNear((float)nullValue, 0.0f, "Null wrapper conversion");

        // A default-constructed wrapper lazily creates its slot on first write.
        TssSdtSmallFloat lazyValue = new TssSdtSmallFloat();
        lazyValue.SetValue(6.375f);
        AssertNear(lazyValue.GetValue(), 6.375f, "Lazy slot initialization");
    }

    private static Player BuildPlayerModel()
    {
        Player player = new Player();
        SkyboardData skyboard = new SkyboardData { swimSurfingSpeed = 3.5f };
        eoFJwfC jetPack = new eoFJwfC
        {
            JetFly = 10.125f,
            JetFlyDash = 11.25f,
            JetFlyVertical = 12.5f,
            JetFlyVerticalDash = 13.75f
        };

        player.CurSkyboardData = skyboard;
        player.CurrentJetPackData = jetPack;

        Assert(ReferenceEquals(player.GetCurSkyboardData(), skyboard),
            "Current skyboard getter/setter link failed.");
        Assert(ReferenceEquals(player.GetCurrentJetPackData(), jetPack),
            "Current jet-pack getter/setter link failed.");
        AssertNear(skyboard.swimSurfingSpeed, 3.5f, "Skyboard swim speed");
        AssertNear((float)jetPack.JetFly, 10.125f, "JetFly wrapper mapping");
        AssertNear((float)jetPack.JetFlyDash, 11.25f, "JetFlyDash wrapper mapping");
        AssertNear((float)jetPack.JetFlyVertical, 12.5f, "JetFlyV wrapper mapping");
        AssertNear((float)jetPack.JetFlyVerticalDash, 13.75f, "JetFlyVDash wrapper mapping");

        return player;
    }

    private static void VerifyMovementInputSelectors(PlayerAttributes attributes, Player player)
    {
        AssertNear(attributes.GetBaseMovementSpeedInput(PlayerAttributes.MovementSpeedType.Run),
            3.25f, "Run base input");
        AssertNear(attributes.GetBaseMovementSpeedInput(PlayerAttributes.MovementSpeedType.Crouch),
            1.9f, "Crouch base input");
        AssertNear(attributes.GetBaseMovementSpeedInput(PlayerAttributes.MovementSpeedType.Creep),
            0.8f, "Creep base input");
        AssertNear(attributes.GetBaseMovementSpeedInput(PlayerAttributes.MovementSpeedType.Dying),
            0.5f, "Dying base input");
        AssertNear(attributes.GetBaseMovementSpeedInput(PlayerAttributes.MovementSpeedType.Dash),
            4.55f, "Dash base contribution (not recursive native Run result)");
        AssertNear(attributes.GetBaseMovementSpeedInput(PlayerAttributes.MovementSpeedType.Swimming),
            2.4f, "Swimming base input");
        AssertNear(attributes.GetBaseMovementSpeedInput(PlayerAttributes.MovementSpeedType.SwimmingSurf),
            3.5f, "SwimmingSurf override");
        AssertNear(attributes.GetBaseMovementSpeedInput(PlayerAttributes.MovementSpeedType.SwimmingDash),
            2.64f, "SwimmingDash base input");
        AssertNear(attributes.GetBaseMovementSpeedInput(PlayerAttributes.MovementSpeedType.JetFly),
            10.125f, "JetFly base input");
        AssertNear(attributes.GetBaseMovementSpeedInput(PlayerAttributes.MovementSpeedType.JetFlyDash),
            11.25f, "JetFlyDash base input");
        AssertNear(attributes.GetBaseMovementSpeedInput(PlayerAttributes.MovementSpeedType.JetFlyV),
            12.5f, "JetFlyV base input");
        AssertNear(attributes.GetBaseMovementSpeedInput(PlayerAttributes.MovementSpeedType.JetFlyVDash),
            13.75f, "JetFlyVDash base input");

        player.CurSkyboardData.swimSurfingSpeed = 0.0f;
        AssertNear(attributes.GetBaseMovementSpeedInput(PlayerAttributes.MovementSpeedType.SwimmingSurf),
            2.9f, "SwimmingSurf fallback");

        Assert(attributes.GetBaseMovementSpeedInput(PlayerAttributes.MovementSpeedType.NB) == -1.0f,
            "Selector above the recovered 0-11 range must return -1.");
    }

    private static void VerifyScaleMapAndCrouchAggregation(PlayerAttributes attributes)
    {
        dlaSAEu map = attributes.GetScaleMapByScaleType(4);
        Assert(ReferenceEquals(map, attributes.GetScaleMapByScaleType(4)),
            "Scale-map lookup should return the existing map instance.");
        AssertNear(map.GetScale("missing"), 1.0f, "Missing scale default");

        map.SetScale("first", 0.5f);
        map.SetScale("second", 1.2f);
        AssertNear(map.GetAggregate(false), 0.6f, "Multiplicative scale aggregate");
        AssertNear(attributes.GetBaseMovementSpeedInput(PlayerAttributes.MovementSpeedType.Crouch),
            1.14f, "Crouch with two scale factors");

        map.SetScale("clamped", -5.0f);
        AssertNear(map.GetScale("clamped"), 0.0f, "Negative scale clamp");
        AssertNear(map.GetAggregate(false), 0.0f, "Zero scale aggregate");

        map.RemoveScale("clamped");
        AssertNear(map.GetAggregate(false), 0.6f, "Aggregate after removing a factor");

        map.Clear();
        AssertNear(map.GetAggregate(false), 1.0f, "Aggregate after clear");
        AssertNear(attributes.GetBaseMovementSpeedInput(PlayerAttributes.MovementSpeedType.Crouch),
            1.9f, "Crouch after scale-map clear");
    }

    private static void AssertNear(float actual, float expected, string label)
    {
        if (Math.Abs(actual - expected) > 0.0001f)
            throw new InvalidOperationException(label + " expected " + expected + " but received " + actual + ".");
    }

    private static void Assert(bool condition, string message)
    {
        if (!condition)
            throw new InvalidOperationException(message);
    }
}
