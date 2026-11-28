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

            Assert(TssSdtVersion.GetSdtVersion() == "C# SDT ver: 1.8.5(2015/05/13)",
                   "Recovered SDT version marker does not match the 1.62.2 native metadata.");

            FieldInfo longSlotIndexField = typeof(TssSdtLongSlot).GetField("m_index", BindingFlags.Instance | BindingFlags.NonPublic);
            Assert(longSlotIndexField != null, "LongSlot index field was not found.");
            int longSlotInitialIndex = (int)longSlotIndexField.GetValue(new TssSdtLongSlot());
            Assert(longSlotInitialIndex == 0, "An uninitialized shared Int XOR key must produce initial LongSlot index zero.");

            FieldInfo byteWrapperSlotField = typeof(TssSdtByte).GetField("m_slot", BindingFlags.Instance | BindingFlags.NonPublic);
            FieldInfo byteSlotIndexField = typeof(TssSdtByteSlot).GetField("m_index", BindingFlags.Instance | BindingFlags.NonPublic);
            FieldInfo shortWrapperSlotField = typeof(TssSdtShort).GetField("m_slot", BindingFlags.Instance | BindingFlags.NonPublic);
            FieldInfo shortSlotIndexField = typeof(TssSdtShortSlot).GetField("m_index", BindingFlags.Instance | BindingFlags.NonPublic);
            FieldInfo ushortWrapperSlotField = typeof(TssSdtUshort).GetField("m_slot", BindingFlags.Instance | BindingFlags.NonPublic);
            FieldInfo ushortSlotIndexField = typeof(TssSdtUshortSlot).GetField("m_index", BindingFlags.Instance | BindingFlags.NonPublic);
            FieldInfo floatWrapperSlotField = typeof(TssSdtFloat).GetField("m_slot", BindingFlags.Instance | BindingFlags.NonPublic);
            FieldInfo floatSlotIndexField = typeof(TssSdtFloatSlot).GetField("m_index", BindingFlags.Instance | BindingFlags.NonPublic);
            FieldInfo floatSlotValuesField = typeof(TssSdtFloatSlot).GetField("m_value", BindingFlags.Instance | BindingFlags.NonPublic);
            FieldInfo floatSlotKeyField = typeof(TssSdtFloatSlot).GetField("m_xor_key", BindingFlags.Instance | BindingFlags.NonPublic);
            FieldInfo doubleWrapperSlotField = typeof(TssSdtDouble).GetField("m_slot", BindingFlags.Instance | BindingFlags.NonPublic);
            FieldInfo doubleSlotIndexField = typeof(TssSdtDoubleSlot).GetField("m_index", BindingFlags.Instance | BindingFlags.NonPublic);
            FieldInfo doubleSlotValuesField = typeof(TssSdtDoubleSlot).GetField("m_value", BindingFlags.Instance | BindingFlags.NonPublic);
            FieldInfo doubleSlotKeyField = typeof(TssSdtDoubleSlot).GetField("m_xor_key", BindingFlags.Instance | BindingFlags.NonPublic);
            FieldInfo intWrapperSlotField = typeof(TssSdtInt).GetField("m_slot", BindingFlags.Instance | BindingFlags.NonPublic);
            FieldInfo intSlotIndexField = typeof(TssSdtIntSlot).GetField("m_index", BindingFlags.Instance | BindingFlags.NonPublic);
            FieldInfo uintWrapperSlotField = typeof(TssSdtUint).GetField("m_slot", BindingFlags.Instance | BindingFlags.NonPublic);
            FieldInfo uintSlotIndexField = typeof(TssSdtUintSlot).GetField("m_index", BindingFlags.Instance | BindingFlags.NonPublic);
            FieldInfo longWrapperSlotField = typeof(TssSdtLong).GetField("m_slot", BindingFlags.Instance | BindingFlags.NonPublic);
            FieldInfo ulongWrapperSlotField = typeof(TssSdtUlong).GetField("m_slot", BindingFlags.Instance | BindingFlags.NonPublic);
            FieldInfo ulongSlotIndexField = typeof(TssSdtUlongSlot).GetField("m_index", BindingFlags.Instance | BindingFlags.NonPublic);
            Assert(byteWrapperSlotField != null && byteSlotIndexField != null &&
                   shortWrapperSlotField != null && shortSlotIndexField != null &&
                   ushortWrapperSlotField != null && ushortSlotIndexField != null &&
                   intWrapperSlotField != null && intSlotIndexField != null &&
                   uintWrapperSlotField != null && uintSlotIndexField != null &&
                   longWrapperSlotField != null && ulongWrapperSlotField != null &&
                   ulongSlotIndexField != null && floatWrapperSlotField != null &&
                   floatSlotIndexField != null && floatSlotValuesField != null && floatSlotKeyField != null &&
                   doubleWrapperSlotField != null && doubleSlotIndexField != null &&
                   doubleSlotValuesField != null && doubleSlotKeyField != null,
                   "Protected primitive wrapper/slot fields were not found.");

            int randomIndexBeforeKeyGeneration = TssSdtDataTypeFactory.GetRandomValueIndex();
            Assert(randomIndexBeforeKeyGeneration == 0, "Uninitialized native int key should read as zero.");

            TssSdtByte emptyByte = TssSdtByte.NewTssSdtByte();
            TssSdtByteSlot emptyByteSlot = (TssSdtByteSlot)byteWrapperSlotField.GetValue(emptyByte);
            Assert(emptyByteSlot != null, "NewTssSdtByte must eagerly create its ByteSlot.");
            Assert((int)byteSlotIndexField.GetValue(emptyByteSlot) == 0, "ByteSlot must use index zero before the shared int XOR key is initialized.");

            TssSdtShort emptyShort = TssSdtShort.NewTssSdtShort();
            TssSdtShortSlot emptyShortSlot = (TssSdtShortSlot)shortWrapperSlotField.GetValue(emptyShort);
            Assert(emptyShortSlot != null, "NewTssSdtShort must eagerly create its ShortSlot.");
            Assert((int)shortSlotIndexField.GetValue(emptyShortSlot) == 0, "ShortSlot must use index zero before the shared int XOR key is initialized.");

            TssSdtUshort emptyUshort = TssSdtUshort.NewTssSdtUshort();
            TssSdtUshortSlot emptyUshortSlot = (TssSdtUshortSlot)ushortWrapperSlotField.GetValue(emptyUshort);
            Assert(emptyUshortSlot != null, "NewTssSdtUshort must eagerly create its UshortSlot.");
            Assert((int)ushortSlotIndexField.GetValue(emptyUshortSlot) == 0, "UshortSlot must use index zero before the shared int XOR key is initialized.");

            TssSdtFloat emptyFloat = TssSdtFloat.NewTssSdtFloat();
            TssSdtFloatSlot emptyFloatSlot = (TssSdtFloatSlot)floatWrapperSlotField.GetValue(emptyFloat);
            Assert(emptyFloatSlot != null, "NewTssSdtFloat must eagerly create its FloatSlot.");
            Assert((int)floatSlotIndexField.GetValue(emptyFloatSlot) == 0, "FloatSlot must use index zero before the shared int XOR key is initialized.");

            TssSdtDouble emptyDouble = TssSdtDouble.NewTssSdtDouble();
            TssSdtDoubleSlot emptyDoubleSlot = (TssSdtDoubleSlot)doubleWrapperSlotField.GetValue(emptyDouble);
            Assert(emptyDoubleSlot != null, "NewTssSdtDouble must eagerly create its DoubleSlot.");
            Assert((int)doubleSlotIndexField.GetValue(emptyDoubleSlot) == 0, "DoubleSlot must use index zero before the shared int XOR key is initialized.");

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

            TssSdtByteSlot keyedByteSlot = new TssSdtByteSlot();
            Assert((int)byteSlotIndexField.GetValue(keyedByteSlot) == effectiveIntXorKey % 3,
                   "ByteSlot constructor must use the shared int XOR key modulo 3.");
            TssSdtShortSlot keyedShortSlot = new TssSdtShortSlot();
            Assert((int)shortSlotIndexField.GetValue(keyedShortSlot) == effectiveIntXorKey % 3,
                   "ShortSlot constructor must use the shared int XOR key modulo 3.");
            TssSdtUshortSlot keyedUshortSlot = new TssSdtUshortSlot();
            Assert((int)ushortSlotIndexField.GetValue(keyedUshortSlot) == effectiveIntXorKey % 3,
                   "UshortSlot constructor must use the shared int XOR key modulo 3.");

            TssSdtFloatSlot keyedFloatSlot = new TssSdtFloatSlot();
            Assert((int)floatSlotIndexField.GetValue(keyedFloatSlot) == effectiveIntXorKey % 3,
                   "FloatSlot constructor must use the shared int XOR key modulo 3.");
            TssSdtDoubleSlot keyedDoubleSlot = new TssSdtDoubleSlot();
            Assert((int)doubleSlotIndexField.GetValue(keyedDoubleSlot) == effectiveIntXorKey % 3,
                   "DoubleSlot constructor must use the shared int XOR key modulo 3.");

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

            byte firstByteKey = TssSdtDataTypeFactory.GetByteXORKey();
            Assert(firstByteKey <= 254, "Byte XOR key must be in [0, 254].");
            byte repeatedByteKey = TssSdtDataTypeFactory.GetByteXORKey();
            if (firstByteKey != 0)
                Assert(repeatedByteKey == firstByteKey, "A nonzero Byte XOR key must be cached.");
            TssSdtDataTypeFactory.SetByteXORKey(0x5A);
            Assert(TssSdtDataTypeFactory.GetByteXORKey() == 0x5A, "Native SetByteXORKey path must store the explicit byte key.");
            Assert(TssSdtDataTypeFactory.GetRandomValueIndex() == effectiveIntXorKey,
                   "Byte key operations must not overwrite the shared int index key.");

            TssSdtByteSlot rotatingByteSlot = new TssSdtByteSlot();
            byte[] byteValues = { 0, 1, 255, 128, 127, 42, 0x5A, 0 };
            for (int i = 0; i < byteValues.Length; i++)
            {
                rotatingByteSlot.SetValue(byteValues[i]);
                Assert(rotatingByteSlot.GetValue() == byteValues[i], "ByteSlot ring-buffer round-trip failed at index " + i + ".");
            }
            TssSdtByte protectedByte = 255;
            Assert((byte)protectedByte == 255, "Protected byte conversion failed.");
            TssSdtByte incrementedByte = ++protectedByte;
            Assert((byte)incrementedByte == 0, "Protected byte increment must wrap modulo 2^8.");
            TssSdtByte decrementedByte = --incrementedByte;
            Assert((byte)decrementedByte == 255, "Protected byte decrement must wrap modulo 2^8.");
            Assert(protectedByte == decrementedByte, "Protected byte equality failed.");
            Assert(!(protectedByte != decrementedByte), "Protected byte inequality failed.");
            Assert(protectedByte.Equals((object)decrementedByte), "Protected byte Equals failed.");
            Assert(protectedByte.GetHashCode() == (255).GetHashCode(), "Protected byte hash code failed.");
            Assert(protectedByte.ToString() == "255", "Protected byte ToString failed.");
            TssSdtByte nullByte = null;
            Assert((byte)nullByte == 0, "Null protected byte must convert to zero.");

            short firstShortKey = TssSdtDataTypeFactory.GetShortXORKey();
            Assert(firstShortKey >= short.MinValue && firstShortKey <= short.MaxValue,
                   "Short XOR key must fit signed Int16.");
            short repeatedShortKey = TssSdtDataTypeFactory.GetShortXORKey();
            if (firstShortKey != 0)
                Assert(repeatedShortKey == firstShortKey, "A nonzero Short XOR key must be cached.");
            TssSdtShortSlot rotatingShortSlot = new TssSdtShortSlot();
            short[] shortValues = { 0, -1, short.MinValue, short.MaxValue, 12345, -23456, 42, 0 };
            for (int i = 0; i < shortValues.Length; i++)
            {
                rotatingShortSlot.SetValue(shortValues[i]);
                Assert(rotatingShortSlot.GetValue() == shortValues[i], "ShortSlot ring-buffer round-trip failed at index " + i + ".");
            }
            TssSdtShort protectedShort = short.MaxValue;
            Assert((short)protectedShort == short.MaxValue, "Protected short conversion failed.");
            TssSdtShort incrementedShort = ++protectedShort;
            Assert((short)incrementedShort == short.MinValue, "Protected short increment must wrap modulo 2^16.");
            TssSdtShort decrementedShort = --incrementedShort;
            Assert((short)decrementedShort == short.MaxValue, "Protected short decrement must wrap modulo 2^16.");
            Assert(protectedShort == decrementedShort, "Protected short equality failed.");
            Assert(!(protectedShort != decrementedShort), "Protected short inequality failed.");
            Assert(protectedShort.Equals((object)decrementedShort), "Protected short Equals failed.");
            Assert(protectedShort.GetHashCode() == (short.MaxValue).GetHashCode(), "Protected short hash code failed.");
            Assert(protectedShort.ToString() == "32767", "Protected short ToString failed.");
            TssSdtShort nullShort = null;
            Assert((short)nullShort == 0, "Null protected short must convert to zero.");

            ushort firstUshortKey = TssSdtDataTypeFactory.GetUshortXORKey();
            Assert(firstUshortKey <= 65534, "Ushort XOR key must be in [0, 65534].");
            ushort repeatedUshortKey = TssSdtDataTypeFactory.GetUshortXORKey();
            if (firstUshortKey != 0)
                Assert(repeatedUshortKey == firstUshortKey, "A nonzero Ushort XOR key must be cached.");
            TssSdtUshortSlot rotatingUshortSlot = new TssSdtUshortSlot();
            ushort[] ushortValues = { 0, 1, ushort.MaxValue, 0x8000, 0x7FFF, 12345, 42, 0 };
            for (int i = 0; i < ushortValues.Length; i++)
            {
                rotatingUshortSlot.SetValue(ushortValues[i]);
                Assert(rotatingUshortSlot.GetValue() == ushortValues[i], "UshortSlot ring-buffer round-trip failed at index " + i + ".");
            }
            TssSdtUshort protectedUshort = ushort.MaxValue;
            Assert((ushort)protectedUshort == ushort.MaxValue, "Protected ushort conversion failed.");
            TssSdtUshort incrementedUshort = ++protectedUshort;
            Assert((ushort)incrementedUshort == 0, "Protected ushort increment must wrap modulo 2^16.");
            TssSdtUshort decrementedUshort = --incrementedUshort;
            Assert((ushort)decrementedUshort == ushort.MaxValue, "Protected ushort decrement must wrap modulo 2^16.");
            Assert(protectedUshort == decrementedUshort, "Protected ushort equality failed.");
            Assert(!(protectedUshort != decrementedUshort), "Protected ushort inequality failed.");
            Assert(protectedUshort.Equals((object)decrementedUshort), "Protected ushort Equals failed.");
            Assert(protectedUshort.GetHashCode() == (ushort.MaxValue).GetHashCode(), "Protected ushort hash code failed.");
            Assert(protectedUshort.ToString() == "65535", "Protected ushort ToString failed.");
            TssSdtUshort nullUshort = null;
            Assert((ushort)nullUshort == 0, "Null protected ushort must convert to zero.");

            Assert(TssSdtDataTypeFactory.GetRandomValueIndex() == effectiveIntXorKey,
                   "Byte/Short/Ushort key generation must not overwrite the shared int index key.");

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

            float[] rawFloatValues = {
                0.0f, -0.0f, 1.25f, -2.5f, float.MaxValue, float.MinValue,
                float.PositiveInfinity, float.NegativeInfinity, float.NaN,
                BitConverter.ToSingle(BitConverter.GetBytes(unchecked((int)0x7FC12345u)), 0),
                BitConverter.ToSingle(BitConverter.GetBytes(unchecked((int)0xFFA54321u)), 0)
            };
            TssSdtFloatSlot rotatingFloatSlot = new TssSdtFloatSlot();
            for (int i = 0; i < rawFloatValues.Length; i++)
            {
                rotatingFloatSlot.SetValue(rawFloatValues[i]);
                float decoded = rotatingFloatSlot.GetValue();
                int expectedBits = BitConverter.ToInt32(BitConverter.GetBytes(rawFloatValues[i]), 0);
                int actualBits = BitConverter.ToInt32(BitConverter.GetBytes(decoded), 0);
                Assert(actualBits == expectedBits, "FloatSlot bit-preserving XOR round-trip failed at index " + i + ".");
            }
            const float floatEncodingProbe = -7.125f;
            rotatingFloatSlot.SetValue(floatEncodingProbe);
            int activeFloatIndex = (int)floatSlotIndexField.GetValue(rotatingFloatSlot);
            uint[] encodedFloatValues = (uint[])floatSlotValuesField.GetValue(rotatingFloatSlot);
            byte activeFloatKey = (byte)floatSlotKeyField.GetValue(rotatingFloatSlot);
            uint floatRawBits = unchecked((uint)BitConverter.ToInt32(BitConverter.GetBytes(floatEncodingProbe), 0));
            uint floatXorMask = (uint)activeFloatKey * 0x01010101u;
            Assert(encodedFloatValues[activeFloatIndex] == (floatRawBits ^ floatXorMask),
                   "FloatSlot must XOR each of the four IEEE bytes with the byte key.");

            TssSdtFloat protectedFloat = -123.5f;
            Assert(BitConverter.ToInt32(BitConverter.GetBytes((float)protectedFloat), 0) ==
                   BitConverter.ToInt32(BitConverter.GetBytes(-123.5f), 0), "Protected float implicit conversion failed.");
            TssSdtFloat incrementedFloat = ++protectedFloat;
            Assert((float)incrementedFloat == -122.5f, "Protected float increment failed.");
            TssSdtFloat decrementedFloat = --incrementedFloat;
            Assert((float)decrementedFloat == -123.5f, "Protected float decrement failed.");
            Assert(protectedFloat == decrementedFloat, "Protected float equality failed.");
            Assert(!(protectedFloat != decrementedFloat), "Protected float inequality failed.");
            Assert(protectedFloat.Equals((object)decrementedFloat), "Protected float Equals failed.");
            Assert(protectedFloat.GetHashCode() == (-123.5f).GetHashCode(), "Protected float hash code failed.");
            Assert(protectedFloat.ToString() == (-123.5f).ToString(), "Protected float ToString failed.");
            TssSdtFloat nullFloat = null;
            Assert((float)nullFloat == 0.0f, "Null protected float must convert to zero.");
            TssSdtFloat nanFloat = float.NaN;
            Assert(!(nanFloat == nanFloat), "IEEE float NaN must compare unequal with ==.");
            Assert(nanFloat != nanFloat, "IEEE float NaN must compare unequal with !=.");
            Assert(nanFloat.Equals((object)nanFloat), "Float wrapper Equals(object) must preserve Single.Equals semantics.");

            double[] rawDoubleValues = {
                0.0, -0.0, 1.25, -2.5, double.MaxValue, double.MinValue,
                double.PositiveInfinity, double.NegativeInfinity, double.NaN,
                BitConverter.ToDouble(BitConverter.GetBytes(unchecked((long)0x7FF8123456789ABCUL)), 0),
                BitConverter.ToDouble(BitConverter.GetBytes(unchecked((long)0xFFF923456789ABCDUL)), 0)
            };
            TssSdtDoubleSlot rotatingDoubleSlot = new TssSdtDoubleSlot();
            for (int i = 0; i < rawDoubleValues.Length; i++)
            {
                rotatingDoubleSlot.SetValue(rawDoubleValues[i]);
                double decoded = rotatingDoubleSlot.GetValue();
                long expectedBits = BitConverter.ToInt64(BitConverter.GetBytes(rawDoubleValues[i]), 0);
                long actualBits = BitConverter.ToInt64(BitConverter.GetBytes(decoded), 0);
                Assert(actualBits == expectedBits, "DoubleSlot bit-preserving XOR round-trip failed at index " + i + ".");
            }
            const double doubleEncodingProbe = -0.125;
            rotatingDoubleSlot.SetValue(doubleEncodingProbe);
            int activeDoubleIndex = (int)doubleSlotIndexField.GetValue(rotatingDoubleSlot);
            ulong[] encodedDoubleValues = (ulong[])doubleSlotValuesField.GetValue(rotatingDoubleSlot);
            byte activeDoubleKey = (byte)doubleSlotKeyField.GetValue(rotatingDoubleSlot);
            ulong doubleRawBits = unchecked((ulong)BitConverter.ToInt64(BitConverter.GetBytes(doubleEncodingProbe), 0));
            ulong doubleXorMask = (ulong)activeDoubleKey * 0x0101010101010101UL;
            Assert(encodedDoubleValues[activeDoubleIndex] == (doubleRawBits ^ doubleXorMask),
                   "DoubleSlot must XOR each of the eight IEEE bytes with the byte key.");

            TssSdtDouble protectedDouble = -9876.125;
            Assert(BitConverter.ToInt64(BitConverter.GetBytes((double)protectedDouble), 0) ==
                   BitConverter.ToInt64(BitConverter.GetBytes(-9876.125), 0), "Protected double implicit conversion failed.");
            TssSdtDouble incrementedDouble = ++protectedDouble;
            Assert((double)incrementedDouble == -9875.125, "Protected double increment failed.");
            TssSdtDouble decrementedDouble = --incrementedDouble;
            Assert((double)decrementedDouble == -9876.125, "Protected double decrement failed.");
            Assert(protectedDouble == decrementedDouble, "Protected double equality failed.");
            Assert(!(protectedDouble != decrementedDouble), "Protected double inequality failed.");
            Assert(protectedDouble.Equals((object)decrementedDouble), "Protected double Equals failed.");
            Assert(protectedDouble.GetHashCode() == (-9876.125).GetHashCode(), "Protected double hash code failed.");
            Assert(protectedDouble.ToString() == (-9876.125).ToString(), "Protected double ToString failed.");
            TssSdtDouble nullDouble = null;
            Assert((double)nullDouble == 0.0, "Null protected double must convert to zero.");
            TssSdtDouble nanDouble = double.NaN;
            Assert(!(nanDouble == nanDouble), "IEEE double NaN must compare unequal with ==.");
            Assert(nanDouble != nanDouble, "IEEE double NaN must compare unequal with !=.");
            Assert(nanDouble.Equals((object)nanDouble), "Double wrapper Equals(object) must preserve Double.Equals semantics.");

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

            AssertNear(player.DamageZoneSpeedScale, 1.0f, "Player native DamageZoneSpeedScale constructor default");
            player.DamageZoneSpeedScale = 0.65f;
            AssertNear(player.DamageZoneSpeedScale, 0.65f, "Player DamageZoneSpeedScale storage");
            player.DamageZoneSpeedScale = 1.0f;

            attributes.SkillStreeBoySpeedScale = 0.8f;
            AssertNear(attributes.GetCappedItemMovementSpeedScale(0.5f), 0.4f, "Item x StreetBoy multiplier");
            AssertNear(attributes.GetCappedItemMovementSpeedScale(1.5f), 1.0f, "Item x StreetBoy cap at one");
            AssertNear(attributes.GetCappedItemMovementSpeedScale(-0.5f), -0.4f, "Native Min does not add a lower clamp");
            attributes.SkillStreeBoySpeedScale = 1.0f;

            AssertNear(attributes.GetSpecialRunSpeedScale(-999), -1.0f, "Special speed reserved key -999");
            AssertNear(attributes.GetSpecialRunSpeedScale(-7), 1.0f, "Missing special speed key default");
            attributes.SpecialRunSpeedScale[-7] = 0.65f;
            AssertNear(attributes.GetSpecialRunSpeedScale(-7), 0.65f, "Stored special speed scale lookup");
            attributes.SpecialRunSpeedScale.Remove(-7);

            // Native weapon categories are ytMNhlw.Utan... values; the missing
            // item branch leaves key zero (Rifle) in the native result register.
            attributes.SpecialRunSpeedScale[(int)PlayerAttributes.WeaponMovementCategory.Rifle] = 0.8f;
            attributes.SpecialRunSpeedScale[(int)PlayerAttributes.WeaponMovementCategory.Sniper] = 0.7f;
            attributes.SpecialRunSpeedScale[(int)PlayerAttributes.WeaponMovementCategory.HandGun] = 0.9f;
            attributes.SpecialRunSpeedScale[(int)PlayerAttributes.WeaponMovementCategory.NB] = 0.6f;

            Assert(!PlayerAttributes.IsWeaponActionUsingAlternateItemScale(PlayerAttributes.WeaponActionState.WeaponReady),
                   "WeaponReady must not select the alternate item scale.");
            Assert(PlayerAttributes.IsWeaponActionUsingAlternateItemScale(PlayerAttributes.WeaponActionState.WeaponFiring),
                   "WeaponFiring must select the alternate item scale.");
            Assert(PlayerAttributes.IsWeaponActionUsingAlternateItemScale(PlayerAttributes.WeaponActionState.WeaponCharge),
                   "WeaponCharge must select the alternate item scale.");
            Assert(PlayerAttributes.IsWeaponActionUsingAlternateItemScale(PlayerAttributes.WeaponActionState.WeaponFiringAfterWarmUp),
                   "WeaponFiringAfterWarmUp must select the alternate item scale.");
            Assert(!PlayerAttributes.IsWeaponActionUsingAlternateItemScale(PlayerAttributes.WeaponActionState.WeaponReloading),
                   "WeaponReloading is not in the native alternate-scale state mask.");

            attributes.SkillStreeBoySpeedScale = 0.8f;
            AssertNear(
                attributes.GetVerifiedHeldItemMovementModifier(
                    false, 99.0f, 99.0f, PlayerAttributes.WeaponActionState.WeaponReady,
                    true, 99.0f, PlayerAttributes.WeaponMovementCategory.HandGun),
                0.8f,
                "Non-ytMNhlw held item skips item virtuals and uses native default category key zero");
            AssertNear(
                attributes.GetVerifiedHeldItemMovementModifier(
                    true, 0.75f, 1.5f, PlayerAttributes.WeaponActionState.WeaponReady,
                    false, 99.0f, PlayerAttributes.WeaponMovementCategory.HandGun),
                0.75f * 0.9f,
                "Held-item slot 39 scale plus HandGun category key");
            AssertNear(
                attributes.GetVerifiedHeldItemMovementModifier(
                    true, 0.75f, 1.5f, PlayerAttributes.WeaponActionState.WeaponFiring,
                    true, 0.5f, PlayerAttributes.WeaponMovementCategory.Sniper),
                0.5f * 0.7f,
                "Slot 40 capped by StreetBoy scale, auxiliary slot 103 and Sniper category key");
            AssertNear(
                attributes.GetVerifiedHeldItemMovementModifier(
                    true, 0.75f, 1.5f, PlayerAttributes.WeaponActionState.WeaponReady,
                    false, 99.0f, PlayerAttributes.WeaponMovementCategory.NB),
                0.75f * 0.6f,
                "NB weapon category preserves the native enum value 23");

            attributes.SpecialRunSpeedScale.Clear();
            attributes.SkillStreeBoySpeedScale = 1.0f;

            attributes.SpecialRunSpeedScale[-2] = 0.9f;
            attributes.SpecialRunSpeedScale[-4] = 0.8f;
            attributes.SpecialRunSpeedScale[-6] = 0.7f;
            attributes.SpecialRunSpeedScale[-7] = 0.6f;
            attributes.SpecialRunSpeedScale[-8] = 0.5f;
            attributes.SpecialRunSpeedScale[-9] = 0.4f;
            attributes.SpecialRunSpeedScale[-3] = 0.3f;
            attributes.SpecialRunSpeedScale[-5] = 0.2f;
            attributes.SpecialRunSpeedScale[-10] = 0.1f;
            attributes.SpecialRunSpeedScale[-11] = 0.95f;
            float expectedOwnerRunModifier = COW.GameVarDef.ShoalSpeedScale * player.DamageZoneSpeedScale *
                0.9f * 0.8f * 0.7f * 0.6f * 0.5f *
                0.4f * 0.3f * 0.2f * 0.1f * 0.95f;
            float actualOwnerRunModifier = attributes.GetVerifiedSharedMovementModifier(
                true, true, true, player.DamageZoneSpeedScale, true, true);
            AssertNear(actualOwnerRunModifier, expectedOwnerRunModifier, "Owner + shoal + DamageZone + Run + FourSymbols modifier order");

            float expectedWithoutShoal = player.DamageZoneSpeedScale *
                0.9f * 0.8f * 0.7f * 0.6f * 0.5f *
                0.4f * 0.3f * 0.2f * 0.1f * 0.95f;
            AssertNear(
                attributes.GetVerifiedSharedMovementModifier(true, true, false, player.DamageZoneSpeedScale, true, true),
                expectedWithoutShoal,
                "Shoal modifier guard disabled");

            float expectedRunOnly = 0.4f * 0.3f * 0.2f * 0.1f * 0.95f;
            AssertNear(
                attributes.GetVerifiedSharedMovementModifier(false, false, false, 1.0f, true, true),
                expectedRunOnly,
                "Run-only special key path without owner branch");

            float expectedOwnerOnly = player.DamageZoneSpeedScale * 0.9f * 0.8f * 0.7f * 0.6f * 0.5f;
            AssertNear(
                attributes.GetVerifiedSharedMovementModifier(true, true, false, player.DamageZoneSpeedScale, false, false),
                expectedOwnerOnly,
                "Owner modifier path without Run branch");

            attributes.SpecialRunSpeedScale.Clear();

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

            Console.WriteLine("PASS: protected byte/short/ushort/int/uint/long/ulong/float/double wrappers and slots, bit-preserving XOR storage, fixed-point small-float, model links, and 12 movement selectors.");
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
