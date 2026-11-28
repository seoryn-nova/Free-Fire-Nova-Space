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

            FieldInfo longSlotIndexField = typeof(TssSdtLongSlot).GetField("m_index", BindingFlags.Instance | BindingFlags.NonPublic);
            Assert(longSlotIndexField != null, "LongSlot index field was not found.");
            int longSlotInitialIndex = (int)longSlotIndexField.GetValue(new TssSdtLongSlot());
            Assert(longSlotInitialIndex == 0, "An uninitialized shared Int XOR key must produce initial LongSlot index zero.");

            FieldInfo intWrapperSlotField = typeof(TssSdtInt).GetField("m_slot", BindingFlags.Instance | BindingFlags.NonPublic);
            FieldInfo intSlotIndexField = typeof(TssSdtIntSlot).GetField("m_index", BindingFlags.Instance | BindingFlags.NonPublic);
            FieldInfo uintWrapperSlotField = typeof(TssSdtUint).GetField("m_slot", BindingFlags.Instance | BindingFlags.NonPublic);
            FieldInfo uintSlotIndexField = typeof(TssSdtUintSlot).GetField("m_index", BindingFlags.Instance | BindingFlags.NonPublic);
            FieldInfo longWrapperSlotField = typeof(TssSdtLong).GetField("m_slot", BindingFlags.Instance | BindingFlags.NonPublic);
            FieldInfo ulongWrapperSlotField = typeof(TssSdtUlong).GetField("m_slot", BindingFlags.Instance | BindingFlags.NonPublic);
            FieldInfo ulongSlotIndexField = typeof(TssSdtUlongSlot).GetField("m_index", BindingFlags.Instance | BindingFlags.NonPublic);
            Assert(intWrapperSlotField != null && intSlotIndexField != null &&
                   uintWrapperSlotField != null && uintSlotIndexField != null &&
                   longWrapperSlotField != null && ulongWrapperSlotField != null &&
                   ulongSlotIndexField != null, "Protected integer/unsigned/long fields were not found.");

            int randomIndexBeforeKeyGeneration = TssSdtDataTypeFactory.GetRandomValueIndex();
            Assert(randomIndexBeforeKeyGeneration == 0, "Uninitialized native int key should read as zero.");

            TssSdtInt emptyInt = TssSdtInt.NewTssSdtInt();
            TssSdtIntSlot emptyIntSlot = (TssSdtIntSlot)intWrapperSlotField.GetValue(emptyInt);
            Assert(emptyIntSlot != null, "NewTssSdtInt must eagerly create its IntSlot.");
            Assert((int)intSlotIndexField.GetValue(emptyIntSlot) == 0, "IntSlot must use index zero before the int XOR key is initialized.");

            TssSdtUint emptyUint = TssSdtUint.NewTssSdtUint();
            TssSdtUintSlot emptyUintSlot = (TssSdtUintSlot)uintWrapperSlotField.GetValue(emptyUint);
            Assert(emptyUintSlot != null, "NewTssSdtUint must eagerly create its UintSlot.");
            Assert((int)uintSlotIndexField.GetValue(emptyUintSlot) == 0, "UintSlot must use index zero before the shared int XOR key is initialized.");

            TssSdtUlong emptyUlong = TssSdtUlong.NewTssSdtUlong();
            TssSdtUlongSlot emptyUlongSlot = (TssSdtUlongSlot)ulongWrapperSlotField.GetValue(emptyUlong);
            Assert(emptyUlongSlot != null, "NewTssSdtUlong must eagerly create its UlongSlot.");
            Assert((int)ulongSlotIndexField.GetValue(emptyUlongSlot) == 0, "UlongSlot must use index zero before the shared int XOR key is initialized.");

            TssSdtInt protectedInt = 123456789;
            Assert((int)protectedInt == 123456789, "Protected int implicit conversion round-trip failed.");

            int firstIntXorKey = TssSdtDataTypeFactory.GetIntXORKey();
            Assert(firstIntXorKey >= 0 && firstIntXorKey <= 65534, "Int XOR key must be in [0, 65534].");
            int effectiveIntXorKey = TssSdtDataTypeFactory.GetIntXORKey();
            Assert(effectiveIntXorKey >= 0 && effectiveIntXorKey <= 65534, "Effective Int XOR key must be in [0, 65534].");
            if (firstIntXorKey != 0)
                Assert(effectiveIntXorKey == firstIntXorKey, "A nonzero Int XOR key must be cached.");
            Assert(TssSdtDataTypeFactory.GetRandomValueIndex() == effectiveIntXorKey,
                   "GetRandomValueIndex must read the current cached Int XOR key.");

            TssSdtIntSlot keyedIntSlot = new TssSdtIntSlot();
            int keyedIntSlotIndex = (int)intSlotIndexField.GetValue(keyedIntSlot);
            Assert(keyedIntSlotIndex == effectiveIntXorKey % 3, "IntSlot constructor must use the shared int XOR key modulo 3.");

            TssSdtUintSlot keyedUintSlot = new TssSdtUintSlot();
            int keyedUintSlotIndex = (int)uintSlotIndexField.GetValue(keyedUintSlot);
            Assert(keyedUintSlotIndex == effectiveIntXorKey % 3, "UintSlot constructor must use the shared int XOR key modulo 3.");

            TssSdtUlongSlot keyedUlongSlot = new TssSdtUlongSlot();
            int keyedUlongSlotIndex = (int)ulongSlotIndexField.GetValue(keyedUlongSlot);
            Assert(keyedUlongSlotIndex == 0, "UlongSlot uses a separate unresolved native initial-index source; the local fallback remains zero.");

            TssSdtLongSlot keyedLongSlot = new TssSdtLongSlot();
            int keyedLongSlotIndex = (int)longSlotIndexField.GetValue(keyedLongSlot);
            Assert(keyedLongSlotIndex == effectiveIntXorKey % 3, "LongSlot constructor must use the same shared int XOR key modulo 3.");

            TssSdtIntSlot rotatingIntSlot = new TssSdtIntSlot();
            int[] integerValues = { 0, -1, int.MinValue, int.MaxValue, 123456789, -987654321, 42, 0 };
            for (int i = 0; i < integerValues.Length; i++)
            {
                rotatingIntSlot.SetValue(integerValues[i]);
                Assert(rotatingIntSlot.GetValue() == integerValues[i], "IntSlot ring-buffer round-trip failed at index " + i + ".");
            }

            TssSdtIntSlot activeProtectedIntSlot = (TssSdtIntSlot)intWrapperSlotField.GetValue(protectedInt);
            Assert((int)intSlotIndexField.GetValue(activeProtectedIntSlot) == 1,
                   "First protected-int write must advance the zero-initialized IntSlot index to one.");

            TssSdtInt increasedInt = ++protectedInt;
            Assert((int)increasedInt == 123456790, "Protected int increment failed.");
            TssSdtInt decreasedInt = --increasedInt;
            Assert((int)decreasedInt == 123456789, "Protected int decrement failed.");
            Assert(protectedInt == decreasedInt, "Protected int equality failed.");
            Assert(!(protectedInt != decreasedInt), "Protected int inequality failed.");
            Assert(protectedInt.Equals(decreasedInt), "Protected int Equals failed.");
            Assert(protectedInt.GetHashCode() == (123456789).GetHashCode(), "Protected int hash code failed.");
            Assert(protectedInt.ToString() == "123456789", "Protected int ToString failed.");
            TssSdtInt nullInt = null;
            Assert((int)nullInt == 0, "Null protected int must convert to zero.");

            TssSdtUint protectedUint = 0xF1234567u;
            Assert((uint)protectedUint == 0xF1234567u, "Protected uint implicit conversion round-trip failed.");
            uint firstUintXorKey = TssSdtDataTypeFactory.GetUintXORKey();
            Assert(firstUintXorKey <= 65534u, "Uint XOR key must be in [0, 65534].");
            uint effectiveUintXorKey = TssSdtDataTypeFactory.GetUintXORKey();
            Assert(effectiveUintXorKey <= 65534u, "Effective Uint XOR key must be in [0, 65534].");
            if (firstUintXorKey != 0u)
                Assert(effectiveUintXorKey == firstUintXorKey, "A nonzero Uint XOR key must be cached.");
            Assert(TssSdtDataTypeFactory.GetRandomValueIndex() == effectiveIntXorKey,
                   "Unsigned-key generation must not overwrite the shared int index key.");

            TssSdtUintSlot rotatingUintSlot = new TssSdtUintSlot();
            uint[] unsignedValues = { 0u, 1u, uint.MaxValue, 0xF1234567u, 0x80000000u, 0x7FFFFFFFu, 42u, 0u };
            for (int i = 0; i < unsignedValues.Length; i++)
            {
                rotatingUintSlot.SetValue(unsignedValues[i]);
                Assert(rotatingUintSlot.GetValue() == unsignedValues[i], "UintSlot ring-buffer round-trip failed at index " + i + ".");
            }

            TssSdtUint increasedUint = ++protectedUint;
            Assert((uint)increasedUint == 0xF1234568u, "Protected uint increment failed.");
            TssSdtUint decreasedUint = --increasedUint;
            Assert((uint)decreasedUint == 0xF1234567u, "Protected uint decrement failed.");
            Assert(protectedUint == decreasedUint, "Protected uint equality failed.");
            Assert(!(protectedUint != decreasedUint), "Protected uint inequality failed.");
            Assert(protectedUint.Equals((object)decreasedUint), "Protected uint Equals failed.");
            Assert(protectedUint.GetHashCode() == (0xF1234567u).GetHashCode(), "Protected uint hash code failed.");
            Assert(protectedUint.ToString() == "4045620583", "Protected uint ToString failed.");

            TssSdtUint wrappingUint = uint.MaxValue;
            TssSdtUint wrappedUint = ++wrappingUint;
            Assert((uint)wrappedUint == 0u, "Protected uint increment must wrap modulo 2^32.");
            TssSdtUint maxUintAgain = --wrappedUint;
            Assert((uint)maxUintAgain == uint.MaxValue, "Protected uint decrement must wrap modulo 2^32.");
            TssSdtUint nullUint = null;
            Assert((uint)nullUint == 0u, "Null protected uint must convert to zero.");

            TssSdtUlong protectedUlong = 0xF123456789ABCDE0UL;
            Assert((ulong)protectedUlong == 0xF123456789ABCDE0UL, "Protected ulong implicit conversion round-trip failed.");
            ulong firstUlongXorKey = TssSdtDataTypeFactory.GetUlongXORKey();
            Assert(firstUlongXorKey <= 65534UL, "Ulong XOR key must be in [0, 65534].");
            ulong effectiveUlongXorKey = TssSdtDataTypeFactory.GetUlongXORKey();
            Assert(effectiveUlongXorKey <= 65534UL, "Effective Ulong XOR key must be in [0, 65534].");
            if (firstUlongXorKey != 0UL)
                Assert(effectiveUlongXorKey == firstUlongXorKey, "A nonzero Ulong XOR key must be cached.");
            Assert(TssSdtDataTypeFactory.GetRandomValueIndex() == effectiveIntXorKey,
                   "Ulong-key generation must not overwrite the shared int index key.");

            TssSdtUlongSlot rotatingUlongSlot = new TssSdtUlongSlot();
            ulong[] unsignedLongValues = {
                0UL, 1UL, ulong.MaxValue, 0xF123456789ABCDE0UL,
                0x8000000000000000UL, 0x7FFFFFFFFFFFFFFFUL,
                0x1122334455667788UL, 42UL
            };
            for (int i = 0; i < unsignedLongValues.Length; i++)
            {
                rotatingUlongSlot.SetValue(unsignedLongValues[i]);
                Assert(rotatingUlongSlot.GetValue() == unsignedLongValues[i], "UlongSlot ring-buffer round-trip failed at index " + i + ".");
            }

            TssSdtUlong incrementedUlong = ++protectedUlong;
            Assert((ulong)incrementedUlong == 0xF123456789ABCDE1UL, "Protected ulong increment failed.");
            TssSdtUlong decrementedUlong = --incrementedUlong;
            Assert((ulong)decrementedUlong == 0xF123456789ABCDE0UL, "Protected ulong decrement failed.");
            Assert(protectedUlong == decrementedUlong, "Protected ulong equality failed.");
            Assert(!(protectedUlong != decrementedUlong), "Protected ulong inequality failed.");
            Assert(protectedUlong.Equals((object)decrementedUlong), "Protected ulong Equals failed.");
            Assert(protectedUlong.GetHashCode() == (0xF123456789ABCDE0UL).GetHashCode(), "Protected ulong hash code failed.");
            Assert(protectedUlong.ToString() == "17375808098319191520", "Protected ulong ToString failed.");

            TssSdtUlong wrappingUlong = ulong.MaxValue;
            TssSdtUlong wrappedUlong = ++wrappingUlong;
            Assert((ulong)wrappedUlong == 0UL, "Protected ulong increment must wrap modulo 2^64.");
            TssSdtUlong maxUlongAgain = --wrappedUlong;
            Assert((ulong)maxUlongAgain == ulong.MaxValue, "Protected ulong decrement must wrap modulo 2^64.");
            TssSdtUlong nullUlong = null;
            Assert((ulong)nullUlong == 0UL, "Null protected ulong must convert to zero.");

            long xorKey = TssSdtDataTypeFactory.GetLongXORKey();
            Assert(xorKey >= 0 && xorKey <= 65534, "Long XOR key must be in [0, 65534].");
            Assert(TssSdtDataTypeFactory.GetRandomValueIndex() == effectiveIntXorKey,
                   "Long-key generation must not overwrite the shared int XOR key.");

            TssSdtLong protectedLong = long.MinValue + 12345L;
            Assert((long)protectedLong == long.MinValue + 12345L, "Protected long implicit conversion round-trip failed.");

            TssSdtLong emptyLong = TssSdtLong.NewTssSdtLong();
            TssSdtLongSlot emptyLongSlot = (TssSdtLongSlot)longWrapperSlotField.GetValue(emptyLong);
            Assert(emptyLongSlot != null, "NewTssSdtLong must eagerly create its LongSlot.");
            Assert((int)longSlotIndexField.GetValue(emptyLongSlot) == effectiveIntXorKey % 3,
                   "NewTssSdtLong must allocate a LongSlot using the shared int XOR key.");

            TssSdtLongSlot rotatingLongSlot = new TssSdtLongSlot();
            long[] longValues = {
                0L, -1L, long.MinValue, long.MaxValue,
                0x1122334455667788L, unchecked((long)0x8877665544332211UL),
                -987654321012345678L, 42L
            };
            for (int i = 0; i < longValues.Length; i++)
            {
                rotatingLongSlot.SetValue(longValues[i]);
                Assert(rotatingLongSlot.GetValue() == longValues[i], "LongSlot ring-buffer round-trip failed at index " + i + ".");
            }

            TssSdtLong incrementedLong = ++protectedLong;
            Assert((long)incrementedLong == long.MinValue + 12346L, "Protected long increment failed.");
            TssSdtLong decrementedLong = --incrementedLong;
            Assert((long)decrementedLong == long.MinValue + 12345L, "Protected long decrement failed.");
            Assert(protectedLong == decrementedLong, "Protected long equality failed.");
            Assert(!(protectedLong != decrementedLong), "Protected long inequality failed.");
            Assert(protectedLong.Equals((object)decrementedLong), "Protected long Equals failed.");
            Assert(protectedLong.GetHashCode() == (long.MinValue + 12345L).GetHashCode(), "Protected long hash code failed.");
            Assert(protectedLong.ToString() == (long.MinValue + 12345L).ToString(), "Protected long ToString failed.");
            TssSdtLong nullLong = null;
            Assert((long)nullLong == 0L, "Null protected long must convert to zero.");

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

            Console.WriteLine("PASS: protected int/uint/long/ulong wrappers and slots, XOR keys, fixed-point small-float storage, model links, and 12 movement selectors.");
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
