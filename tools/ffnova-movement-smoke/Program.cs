using System;
using System.Reflection;
using COW;
using COW.GamePlay;

internal static class Program
{
    private static int Main()
    {
        try
        {
            Assert(TssSdtDataTypeFactory.GetValueArraySize() == 3, "The native slot array size must be 3.");

            FieldInfo slotIndexField = typeof(TssSdtLongSlot).GetField("m_index", BindingFlags.Instance | BindingFlags.NonPublic);
            Assert(slotIndexField != null, "LongSlot index field was not found.");
            int initialSlotIndex = (int)slotIndexField.GetValue(new TssSdtLongSlot());
            Assert(initialSlotIndex >= 0 && initialSlotIndex < 3, "Initial LongSlot index must be within the 3-entry array.");

            int randomIndexBeforeKeyGeneration = TssSdtDataTypeFactory.GetRandomValueIndex();
            Assert(randomIndexBeforeKeyGeneration == 0, "Uninitialized native int key should read as zero.");

            int firstIntXorKey = TssSdtDataTypeFactory.GetIntXORKey();
            Assert(firstIntXorKey >= 0 && firstIntXorKey <= 65534, "Int XOR key must be in [0, 65534].");
            int effectiveIntXorKey = TssSdtDataTypeFactory.GetIntXORKey();
            Assert(effectiveIntXorKey >= 0 && effectiveIntXorKey <= 65534, "Effective Int XOR key must be in [0, 65534].");
            if (firstIntXorKey != 0)
                Assert(effectiveIntXorKey == firstIntXorKey, "A nonzero Int XOR key must be cached.");
            Assert(TssSdtDataTypeFactory.GetRandomValueIndex() == effectiveIntXorKey,
                   "GetRandomValueIndex must read the current cached Int XOR key.");

            TssSdtLongSlot keyedSlot = new TssSdtLongSlot();
            int keyedSlotIndex = (int)slotIndexField.GetValue(keyedSlot);
            Assert(keyedSlotIndex == effectiveIntXorKey % 3, "LongSlot constructor must use Int XOR key modulo 3.");

            long xorKey = TssSdtDataTypeFactory.GetLongXORKey();
            Assert(xorKey >= 0 && xorKey <= 65534, "Long XOR key must be in [0, 65534].");
            Assert(TssSdtDataTypeFactory.GetRandomValueIndex() == effectiveIntXorKey,
                   "GetRandomValueIndex must remain backed by the Int XOR key after long-key generation.");

            TssSdtSmallFloat value = TssSdtSmallFloat.NewTssSdtSmallFloat();
            float[] values = { 1.25f, -2.5f, 0.125f, 7.75f, -8.875f, 0.0f, 12.5f };

            for (int i = 0; i < values.Length; i++)
            {
                value.SetValue(values[i]);
                Assert(value.GetValue() == values[i], "SmallFloat round-trip failed at index " + i + ".");
            }

            value.SetValue(1.23456f);
            AssertNear(value.GetValue(), 1.234f, "Positive fixed-point quantization");
            value.SetValue(-1.23456f);
            AssertNear(value.GetValue(), -1.234f, "Negative fixed-point quantization");

            TssSdtSmallFloat implicitValue = -4.25f;
            Assert((float)implicitValue == -4.25f, "Implicit SmallFloat conversion failed.");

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

            Assert(ReferenceEquals(player.GetCurSkyboardData(), skyboard), "Current skyboard getter/setter link failed.");
            Assert(ReferenceEquals(player.GetCurrentJetPackData(), jetPack), "Current jet-pack getter/setter link failed.");
            Assert(skyboard.swimSurfingSpeed == 3.5f, "Skyboard swim speed was not retained.");
            Assert((float)jetPack.JetFly == 10.125f, "JetFly wrapper mapping failed.");
            Assert((float)jetPack.JetFlyDash == 11.25f, "JetFlyDash wrapper mapping failed.");
            Assert((float)jetPack.JetFlyVertical == 12.5f, "JetFlyV wrapper mapping failed.");
            Assert((float)jetPack.JetFlyVerticalDash == 13.75f, "JetFlyVDash wrapper mapping failed.");

            PlayerAttributes attributes = new PlayerAttributes();
            attributes.Owner = player;

            AssertNear(attributes.GetBaseMovementSpeedInput(PlayerAttributes.MovementSpeedType.Run), 3.25f, "Run");
            AssertNear(attributes.GetBaseMovementSpeedInput(PlayerAttributes.MovementSpeedType.Crouch), 1.9f, "Crouch");
            AssertNear(attributes.GetBaseMovementSpeedInput(PlayerAttributes.MovementSpeedType.Creep), 0.8f, "Creep");
            AssertNear(attributes.GetBaseMovementSpeedInput(PlayerAttributes.MovementSpeedType.Dying), 0.5f, "Dying");
            AssertNear(attributes.GetBaseMovementSpeedInput(PlayerAttributes.MovementSpeedType.Dash), 4.55f, "Dash base contribution");
            AssertNear(attributes.GetBaseMovementSpeedInput(PlayerAttributes.MovementSpeedType.Swimming), 2.4f, "Swimming");
            AssertNear(attributes.GetBaseMovementSpeedInput(PlayerAttributes.MovementSpeedType.SwimmingSurf), 3.5f, "SwimmingSurf override");
            AssertNear(attributes.GetBaseMovementSpeedInput(PlayerAttributes.MovementSpeedType.SwimmingDash), 2.64f, "SwimmingDash");
            AssertNear(attributes.GetBaseMovementSpeedInput(PlayerAttributes.MovementSpeedType.JetFly), 10.125f, "JetFly");
            AssertNear(attributes.GetBaseMovementSpeedInput(PlayerAttributes.MovementSpeedType.JetFlyDash), 11.25f, "JetFlyDash");
            AssertNear(attributes.GetBaseMovementSpeedInput(PlayerAttributes.MovementSpeedType.JetFlyV), 12.5f, "JetFlyV");
            AssertNear(attributes.GetBaseMovementSpeedInput(PlayerAttributes.MovementSpeedType.JetFlyVDash), 13.75f, "JetFlyVDash");

            skyboard.swimSurfingSpeed = 0.0f;
            AssertNear(attributes.GetBaseMovementSpeedInput(PlayerAttributes.MovementSpeedType.SwimmingSurf), 2.9f, "SwimmingSurf fallback");
            Assert(attributes.GetBaseMovementSpeedInput(PlayerAttributes.MovementSpeedType.NB) == -1.0f, "Out-of-range selector should return -1.");

            attributes.GetScaleMapByScaleType(4).SetScale("smoke", 0.5f);
            AssertNear(attributes.GetBaseMovementSpeedInput(PlayerAttributes.MovementSpeedType.Crouch), 0.95f, "Crouch scale aggregate");

            Console.WriteLine("PASS: protected storage, shared Int XOR/index field, 3-slot modulo, model links, quantization, and 12 movement input selectors.");
            return 0;
        }
        catch (Exception exception)
        {
            Console.Error.WriteLine("FAIL: " + exception);
            return 1;
        }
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
