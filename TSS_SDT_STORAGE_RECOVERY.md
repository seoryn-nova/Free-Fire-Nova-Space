# Free Fire 1.62.2 — Protected Primitive and Movement Storage Recovery

**Target:** Unity IL2CPP, ARMv7 / ELF32  
**Evidence:** decoded `libil2cpp.so`, `dump.cs`, and the matching IL2CPP types/fields/methods CSV export.  
**Scope:** recovered protected `byte`, `short`, `ushort`, `int`, `uint`, `long`, `ulong`, IEEE-754 `float` and `double`, plus movement-relevant `TssSdtSmallFloat` storage.

## 1. Factory keys and array contract

| Native method | RVA | Recovered behaviour |
|---|---:|---|
| `GetValueArraySize()` | `0x1BEE040` | Returns 3. |
| `GetByteXORKey()` | `0x1BEE0B0` | If `m_byte_xor_key == 0`, calls `System.Random.Next(0,255)`, stores the low byte and returns it. |
| `SetByteXORKey(byte)` | `0x1BEE190` | Directly stores the supplied byte in `m_byte_xor_key`; it does not generate a random value. |
| `GetShortXORKey()` | `0x1BEE1F4` | If the short key is zero, calls `Next(0,65535)`, stores the low 16 bits, then sign-extends the field as Int16. |
| `GetUshortXORKey()` | `0x1BEE2D0` | If the ushort key is zero, calls `Next(0,65535)`, stores and returns the low 16 bits as UInt16. |
| `GetRandomValueIndex()` | `0x1BEE048` | Returns cached `m_int_xor_key` directly; it does not generate a random value. |
| `GetIntXORKey()` | `0x1BEE3A4` | If `m_int_xor_key == 0`, creates `System.Random`, calls `Next(0,65535)`, stores and returns the result. |
| `GetUintXORKey()` | `0x1BEE478` | Same lazy generation pattern for separate `m_uint_xor_key`. |
| `GetLongXORKey()` | `0x1BEE54C` | Same lazy generation pattern for `m_long_xor_key`, with the result sign-extended to 64 bits. |
| `GetUlongXORKey()` | `0x1BEE628` | Same lazy generation pattern for separate `m_ulong_xor_key`, widened to unsigned 64-bit. |

The `Next` upper bounds are exclusive: Byte key uses `0..254`; Short, Ushort, Int, Uint, Long and Ulong use a `0..65534` generated integer before truncation/widening to their target type. Zero is also the uninitialised sentinel and is regenerated on a later call. The int, uint, long and ulong keys are separate cached values; Byte, Short and Ushort have their own fields too.

### Static fields recovered from matching metadata

The protected offsets decode with metadata page mask `0x1F1F1F1F`:

| Type | Native field | Offset |
|---|---|---:|
| `TssSdtDataTypeFactory` | `m_byte_xor_key` | `+0x00` |
| `TssSdtDataTypeFactory` | `m_short_xor_key` | `+0x02` |
| `TssSdtDataTypeFactory` | `m_ushort_xor_key` | `+0x04` |
| `TssSdtDataTypeFactory` | `m_int_xor_key` | `+0x08` |
| `TssSdtDataTypeFactory` | `m_uint_xor_key` | `+0x0C` |
| `TssSdtDataTypeFactory` | `m_long_xor_key` | `+0x10` |
| `TssSdtDataTypeFactory` | `m_ulong_xor_key` | `+0x18` |

## 2. Native slot initial-index sources

### Shared int-key index source

The PC-relative loads in the Byte, Short, Ushort, Int, Uint, Float, Double and signed Long slot constructors resolve to GOT slot `0x0409915C`:

| Native routine | Load instruction | Effective GOT slot |
|---|---:|---:|
| `GetIntXORKey` | `0x1BEE3E0` | `0x0409915C` |
| `TssSdtByteSlot::.ctor` | `0x1BEDFF0` | `0x0409915C` |
| `TssSdtFloatSlot::.ctor` | `0x1BEFC48` | `0x0409915C` |
| `TssSdtDoubleSlot::.ctor` | `0x1BEF3F4` | `0x0409915C` |
| `TssSdtShortSlot::.ctor` | `0x1BF15E4` | `0x0409915C` |
| `TssSdtUshortSlot::.ctor` | `0x1BF3468` | `0x0409915C` |
| `GetUintXORKey` | `0x1BEE4B4` | `0x0409915C` |
| `TssSdtIntSlot::.ctor` | `0x1BF04A0` | `0x0409915C` |
| `TssSdtUintSlot::.ctor` | `0x1BF2328` | `0x0409915C` |
| `TssSdtLongSlot::.ctor` | `0x1BF0D80` | `0x0409915C` |

The GOT slot resolves to the `TssSdtDataTypeFactory` TypeInfo. The constructors follow its static-fields pointer at `+0x5C` and read `m_int_xor_key` at static offset `+0x8`. Thus ByteSlot, ShortSlot, UshortSlot, IntSlot, UintSlot and LongSlot initialise their active index from:

```csharp
m_index = TssSdtDataTypeFactory.GetRandomValueIndex() % 3;
```

### UlongSlot has a different source

The UlongSlot constructor's indexed load at `0x1BF2C0C` resolves to GOT slot `0x04099160`, not `0x0409915C`. It follows that TypeInfo's static-fields pointer and reads a 32-bit value at offset `+0x8`, then passes that value and array length 3 to the remainder helper. The owner/type and field represented by this separate static source are not yet identified.

The call at `0x1BF2C2C` targets PLT stub `0x57F0D0`, whose relocation resolves to ARM signed divide/remainder helper `0x7EEDB0`. The helper returns the quotient in `r0` and remainder in `r1`; UlongSlot stores `r1` as `m_index` at `+0x18`.

**Reconstruction limit:** the source currently uses deterministic initial index zero for UlongSlot. This is a functional fallback, not a recovered equivalent of the native static source. The ulong data key and ring-buffer writes are separately restored.

## 3. Restored protected byte and 16-bit slots/wrappers

### Byte

| Native method | RVA | Recovered behaviour |
|---|---:|---|
| `TssSdtByteSlot::.ctor` | `0x1BEDF50` | Allocates `byte[3]`; initial index is shared int key modulo 3. |
| `TssSdtByteSlot.NewSlot` | `0x1BED87C` | Allocates a fresh slot. |
| `TssSdtByteSlot.GetValue/SetValue` | `0x1BED924` / `0x1BED9C4` | Reads/writes the active byte entry using the separate byte XOR key and ring rotation. |
| `TssSdtByte.NewTssSdtByte` | `0x1BED7F0` | Creates wrapper and eagerly allocates ByteSlot. |
| `TssSdtByte.GetValue/SetValue` | `0x1BED8E4` / `0x1BED97C` | Lazily allocate when needed, then delegate to slot methods. |
| `TssSdtByte` implicit conversions | `0x1BEDA64`, `0x1BEDB60` | Null wrapper converts to zero; byte converts to a protected wrapper. |
| `TssSdtByte` operators/overrides | `0x1BEDBEC`, `0x1BEDCC4`, `0x1BEDCCC`, `0x1BEDAA0`, `0x1BEDCF4`, `0x1BEDDB0`, `0x1BEDE88` | Increment, Equals, hash, equality, inequality, decrement and string conversion. |

### Signed short

| Native method | RVA | Recovered behaviour |
|---|---:|---|
| `TssSdtShortSlot::.ctor` | `0x1BF1544` | Allocates `short[3]`; initial index is shared int key modulo 3. |
| `TssSdtShortSlot.NewSlot` | `0x1BF0E68` | Allocates a fresh slot. |
| `TssSdtShortSlot.GetValue/SetValue` | `0x1BF0F10` / `0x1BF0FB0` | Reads/writes active Int16 entry with the separate signed short XOR key. |
| `TssSdtShort.NewTssSdtShort` | `0x1BF0DDC` | Creates wrapper and eagerly allocates ShortSlot. |
| `TssSdtShort.GetValue/SetValue` | `0x1BF0ED0` / `0x1BF0F68` | Lazily allocate when needed, then delegate to slot methods. |
| `TssSdtShort` implicit conversions | `0x1BF1050`, `0x1BF114C` | Null wrapper converts to zero; short converts to protected wrapper. |
| `TssSdtShort` operators/overrides | `0x1BF11D8`, `0x1BF11E0`, `0x1BF108C`, `0x1BF1208`, `0x1BF12C4`, `0x1BF13A0`, `0x1BF147C` | Equals, hash, equality, inequality, increment, decrement and string conversion. |

The native short-key getter writes the low 16 bits of a non-negative `Random.Next` result to an Int16 field. Values with bit 15 set therefore become negative when the getter sign-extends the field; the C# cast is explicitly `unchecked((short)...)` to preserve those bits.

### Unsigned ushort

| Native method | RVA | Recovered behaviour |
|---|---:|---|
| `TssSdtUshortSlot::.ctor` | `0x1BF33C8` | Allocates `ushort[3]`; initial index is shared int key modulo 3. |
| `TssSdtUshortSlot.NewSlot` | `0x1BF2CF0` | Allocates a fresh slot. |
| `TssSdtUshortSlot.GetValue/SetValue` | `0x1BF2D98` / `0x1BF2E38` | Reads/writes active UInt16 entry with the separate ushort XOR key. |
| `TssSdtUshort.NewTssSdtUshort` | `0x1BF2C64` | Creates wrapper and eagerly allocates UshortSlot. |
| `TssSdtUshort.GetValue/SetValue` | `0x1BF2D58` / `0x1BF2DF0` | Lazily allocate when needed, then delegate to slot methods. |
| `TssSdtUshort` implicit conversions | `0x1BF2ED8`, `0x1BF2FD4` | Null wrapper converts to unsigned zero; ushort converts to protected wrapper. |
| `TssSdtUshort` operators/overrides | `0x1BF3060`, `0x1BF3068`, `0x1BF2F14`, `0x1BF3090`, `0x1BF314C`, `0x1BF3224`, `0x1BF3300` | Equals, hash, equality, inequality, increment, decrement and string conversion. |

## 4. Restored protected 32-bit integer slots and wrappers

### Signed int

| Native method | RVA | Recovered behaviour |
|---|---:|---|
| `TssSdtIntSlot::.ctor` | `0x1BF0400` | Allocates `int[3]`; initial index is shared int key modulo 3. |
| `TssSdtIntSlot.NewSlot` | `0x1BEFD30` | Allocates a fresh slot; supplied slot is not reused. |
| `TssSdtIntSlot.GetValue` | `0x1BEFDD8` | Returns active array entry XOR cached slot key. |
| `TssSdtIntSlot.SetValue` | `0x1BEFE74` | Fetches int XOR key, advances ring, stores `value ^ key`, commits new index. |
| `TssSdtInt.NewTssSdtInt` | `0x1BEFCA4` | Creates wrapper and eagerly allocates its slot. |
| `TssSdtInt.GetValue/SetValue` | `0x1BEFD98` / `0x1BEFE2C` | Lazily allocate when needed, then delegate to slot methods. |
| `TssSdtInt` implicit conversions | `0x1BEFF14`, `0x1BF0010` | Null wrapper converts to zero; int converts to a new protected wrapper. |
| `TssSdtInt` operators | `0x1BEFF50`, `0x1BF00CC`, `0x1BF0188`, `0x1BF0260` | Equality, inequality, increment and decrement. |

### Unsigned uint

| Native method | RVA | Recovered behaviour |
|---|---:|---|
| `TssSdtUintSlot::.ctor` | `0x1BF2288` | Allocates `uint[3]`; initial index uses shared int key modulo 3. |
| `TssSdtUintSlot.NewSlot` | `0x1BF1BB8` | Allocates a fresh slot. |
| `TssSdtUintSlot.GetValue/SetValue` | `0x1BF1C60` / `0x1BF1CFC` | Reads/writes active uint entry; SetValue gets separate uint key and advances ring. |
| `TssSdtUint.NewTssSdtUint` | `0x1BF1B2C` | Creates wrapper and eagerly allocates its slot. |
| `TssSdtUint.GetValue/SetValue` | `0x1BF1C20` / `0x1BF1CB4` | Lazily allocate when needed, then delegate to slot methods. |
| `TssSdtUint` implicit conversions | `0x1BF1D9C`, `0x1BF1E98` | Null wrapper converts to unsigned zero; uint converts to protected wrapper. |
| `TssSdtUint` overrides/operators | `0x1BF1F24`, `0x1BF1F2C`, `0x1BF1DD8`, `0x1BF1F54`, `0x1BF2010`, `0x1BF20E8`, `0x1BF21C0` | Equals, hash, equality, inequality, increment, decrement and string conversion. |

## 5. Restored protected 64-bit integer slots and wrappers

### Signed long

| Native method | RVA | Recovered behaviour |
|---|---:|---|
| `TssSdtLongSlot::.ctor` | `0x1BF0CE0` | Allocates `long[3]`; initial index uses shared int key modulo 3. |
| `TssSdtLongSlot.NewSlot` | `0x1BF0588` | Allocates a fresh slot. |
| `TssSdtLongSlot.GetValue/SetValue` | `0x1BF0630` / `0x1BF06E0` | Reads/writes active long entry using separate long XOR key and rotating index. |
| `TssSdtLong.NewTssSdtLong` | `0x1BF04FC` | Creates wrapper and eagerly allocates its LongSlot. |
| `TssSdtLong.GetValue/SetValue` | `0x1BF05F0` / `0x1BF0688` | Lazily allocate when needed, then delegate to slot methods. |
| `TssSdtLong` implicit conversions | `0x1BF07A0`, `0x1BF08B0` | Null wrapper converts to zero; long converts to protected wrapper. |
| `TssSdtLong` overrides/operators | `0x1BF094C`, `0x1BF0954`, `0x1BF07E4`, `0x1BF097C`, `0x1BF0A40`, `0x1BF0B2C`, `0x1BF0C18` | Equals, hash, equality, inequality, increment, decrement and string conversion. |

### Unsigned ulong

| Native method | RVA | Recovered behaviour |
|---|---:|---|
| `TssSdtUlongSlot::.ctor` | `0x1BF2B68` | Allocates `ulong[3]`; reads the unresolved separate static index source through GOT slot `0x04099160` and applies the remainder helper. |
| `TssSdtUlongSlot.NewSlot` | `0x1BF2410` | Allocates a fresh slot. |
| `TssSdtUlongSlot.GetValue/SetValue` | `0x1BF24B8` / `0x1BF2568` | Reads/writes active ulong entry; SetValue calls the separate ulong XOR key getter. |
| `TssSdtUlong.NewTssSdtUlong` | `0x1BF2384` | Creates wrapper and eagerly allocates its UlongSlot. |
| `TssSdtUlong.GetValue/SetValue` | `0x1BF2478` / `0x1BF2510` | Lazily allocate when needed, then delegate to slot methods. |
| `TssSdtUlong` implicit conversions | `0x1BF2628`, `0x1BF2738` | Null wrapper converts to unsigned long zero; ulong converts to protected wrapper. |
| `TssSdtUlong` overrides/operators | `0x1BF27D4`, `0x1BF27DC`, `0x1BF266C`, `0x1BF2804`, `0x1BF28C8`, `0x1BF29B4`, `0x1BF2AA0` | Equals, hash, equality, inequality, increment, decrement and string conversion. |

## 6. Protected IEEE-754 float and double storage

These wrappers are distinct from `TssSdtSmallFloat`. They preserve IEEE-754 bit patterns and do not scale values by 1000.

### Single precision

| Native method | RVA | Recovered behaviour |
|---|---:|---|
| `TssSdtFloatSlot::.ctor` | `0x1BEFBA8` | Allocates `uint[3]`; initial index uses shared `m_int_xor_key % 3`. |
| `TssSdtFloatSlot.NewSlot` | `0x1BEF4DC` | Allocates a fresh slot. |
| `TssSdtFloatSlot.GetValue/SetValue` | `0x1BEF584` / `0x1BEF620` | Decodes/encodes 32-bit IEEE-754 bits; all four bytes are XORed with the slot byte key. |
| `TssSdtFloat.NewTssSdtFloat` | `0x1BEF450` | Creates wrapper and eagerly allocates FloatSlot. |
| `TssSdtFloat.GetValue/SetValue` | `0x1BEF544` / `0x1BEF5D8` | Lazily allocate when needed, then delegate to slot methods. |
| `TssSdtFloat` implicit conversions | `0x1BE6C78`, `0x1BEF788` | Null wrapper converts to positive zero; float converts to a protected wrapper. |
| `TssSdtFloat` comparisons/operators | `0x1BEF814`, `0x1BEF81C`, `0x1BEF6B8`, `0x1BEF844`, `0x1BEF910`, `0x1BEF9F8`, `0x1BEFAE0` | Equals, hash, IEEE equality/inequality, increment, decrement and string conversion. |

Native helpers `0x1BEE704` and `0x1BEE81C` convert between a float and its four-byte representation while XORing every byte with the same key. The source uses an explicit-layout union and equivalent repeated-byte XOR mask `key * 0x01010101`.

### Double precision

| Native method | RVA | Recovered behaviour |
|---|---:|---|
| `TssSdtDoubleSlot::.ctor` | `0x1BEF354` | Allocates `ulong[3]`; initial index uses shared `m_int_xor_key % 3`. |
| `TssSdtDoubleSlot.NewSlot` | `0x1BEEC08` | Allocates a fresh slot. |
| `TssSdtDoubleSlot.GetValue/SetValue` | `0x1BEECB0` / `0x1BEED5C` | Decodes/encodes 64-bit IEEE-754 bits; all eight bytes are XORed with the slot byte key. |
| `TssSdtDouble.NewTssSdtDouble` | `0x1BEEB7C` | Creates wrapper and eagerly allocates DoubleSlot. |
| `TssSdtDouble.GetValue/SetValue` | `0x1BEEC70` / `0x1BEED04` | Lazily allocate when needed, then delegate to slot methods. |
| `TssSdtDouble` implicit conversions | `0x1BEEE00`, `0x1BEEF14` | Null wrapper converts to positive zero; double converts to a protected wrapper. |
| `TssSdtDouble` comparisons/operators | `0x1BEEFB0`, `0x1BEEFB8`, `0x1BEEE44`, `0x1BEEFE0`, `0x1BEF0AC`, `0x1BEF19C`, `0x1BEF28C` | Equals, hash, IEEE equality/inequality, increment, decrement and string conversion. |

Native helpers `0x1BEE934` and `0x1BEEA54` convert between a double and its eight-byte representation while XORing every byte with the same key. The source uses an explicit-layout union and repeated-byte XOR mask `key * 0x0101010101010101`.

Both FloatSlot and DoubleSlot constructors load the shared `TssSdtDataTypeFactory.m_int_xor_key` TypeInfo/GOT slot `0x0409915C`. Their SetValue paths call `GetByteXORKey()`; these slot types do not have separate float/double XOR keys.

The native IEEE equality operators use floating-point comparisons. Consequently, `NaN == NaN` is false and `NaN != NaN` is true; the wrapper `Equals(object)` path follows the underlying `Single.Equals` / `Double.Equals` semantics. The source smoke vectors also include two distinct NaN payload patterns for each precision and compare the decoded raw bit patterns.

## 7. Movement small-float storage

`TssSdtSmallFloat` uses `TssSdtLongSlot` to store a signed 64-bit fixed-point number:

- Native `GetValue` at `0x1BF16CC` converts the stored long to float and divides by `1000.0f`.
- Native `SetValue` at `0x1BF1724` multiplies by `1000.0f`, converts to signed 64-bit integer (truncation toward zero), then writes through LongSlot.
- Implicit wrapper-to-float returns zero for a null wrapper; float-to-wrapper creates the wrapper and stores the value.
- Precision is quantised to increments of `0.001` for finite values within the representable range.

The scale constant is `0x447A0000`, IEEE-754 `1000.0f`.

## 8. Key initialisation call paths

Three native write paths that populate cached keys are established:

1. `TssSdtInt.SetValue` at `0x1BEFE2C` delegates to IntSlot, which calls `GetIntXORKey` at `0x1BEE3A4` (BL at `0x1BEFE84`).
2. `TssSdtUint.SetValue` at `0x1BF1CB4` delegates to UintSlot, which calls `GetUintXORKey` at `0x1BEE478` (BL at `0x1BF1D0C`).
3. `TssSdtUlong.SetValue` at `0x1BF2510` delegates to UlongSlot, which calls `GetUlongXORKey` at `0x1BEE628` (BL at `0x1BF257C`).

These paths prove how the keys can be initialised, not how frequently gameplay invokes them.

## 9. Recovered native field layout

| Type | Native field | Offset |
|---|---|---:|
| `TssSdtDataTypeFactory` | static `m_byte_xor_key` | `+0x00` |
| `TssSdtDataTypeFactory` | static `m_short_xor_key` | `+0x02` |
| `TssSdtDataTypeFactory` | static `m_ushort_xor_key` | `+0x04` |
| `TssSdtDataTypeFactory` | static `m_int_xor_key` | `+0x08` |
| `TssSdtDataTypeFactory` | static `m_uint_xor_key` | `+0x0C` |
| `TssSdtDataTypeFactory` | static `m_long_xor_key` | `+0x10` |
| `TssSdtDataTypeFactory` | static `m_ulong_xor_key` | `+0x18` |
| `TssSdtByteSlot` | `byte[] m_value` / `byte m_xor_key` / `int m_index` | `+0x08 / +0x0C / +0x10` |
| `TssSdtByte` | `TssSdtByteSlot m_slot` | `+0x08` |
| `TssSdtFloatSlot` | `uint[] m_value` / `byte m_xor_key` / `int m_index` | `+0x08 / +0x0C / +0x10` |
| `TssSdtFloat` | `TssSdtFloatSlot m_slot` | `+0x08` |
| `TssSdtDoubleSlot` | `ulong[] m_value` / `byte m_xor_key` / `int m_index` | `+0x08 / +0x0C / +0x10` |
| `TssSdtDouble` | `TssSdtDoubleSlot m_slot` | `+0x08` |
| `TssSdtShortSlot` | `short[] m_value` / `short m_xor_key` / `int m_index` | `+0x08 / +0x0C / +0x10` |
| `TssSdtShort` | `TssSdtShortSlot m_slot` | `+0x08` |
| `TssSdtUshortSlot` | `ushort[] m_value` / `ushort m_xor_key` / `int m_index` | `+0x08 / +0x0C / +0x10` |
| `TssSdtUshort` | `TssSdtUshortSlot m_slot` | `+0x08` |
| `TssSdtIntSlot` | `int[] m_value` / `int m_xor_key` / `int m_index` | `+0x08 / +0x0C / +0x10` |
| `TssSdtInt` | `TssSdtIntSlot m_slot` | `+0x08` |
| `TssSdtUintSlot` | `uint[] m_value` / `uint m_xor_key` / `int m_index` | `+0x08 / +0x0C / +0x10` |
| `TssSdtUint` | `TssSdtUintSlot m_slot` | `+0x08` |
| `TssSdtLongSlot` | `long[] m_value` / `long m_xor_key` / `int m_index` | `+0x08 / +0x10 / +0x18` |
| `TssSdtLong` | `TssSdtLongSlot m_slot` | `+0x08` |
| `TssSdtUlongSlot` | `ulong[] m_value` / `ulong m_xor_key` / `int m_index` | `+0x08 / +0x10 / +0x18` |
| `TssSdtUlong` | `TssSdtUlongSlot m_slot` | `+0x08` |

The C# reconstruction adds a lock around shared factory key fields as defensive synchronization; that lock is not claimed to exist in the native methods.

## 10. Source restored on this branch

- `TssSdtVersion.cs` (native SDT version marker, TypeDef 14161; `GetSdtVersion` RVA `0x1BF34C4`)

- `TssSdtDataTypeFactory.cs` (byte, short, ushort, int, uint, long and ulong key paths)
- `TssSdtByteSlot.cs`, `TssSdtByte.cs`
- `TssSdtShortSlot.cs`, `TssSdtShort.cs`
- `TssSdtUshortSlot.cs`, `TssSdtUshort.cs`
- `TssSdtIntSlot.cs`, `TssSdtInt.cs`
- `TssSdtUintSlot.cs`, `TssSdtUint.cs`
- `TssSdtLongSlot.cs`, `TssSdtLong.cs`
- `TssSdtUlongSlot.cs`, `TssSdtUlong.cs`
- `TssSdtFloatSlot.cs`, `TssSdtFloat.cs`
- `TssSdtDoubleSlot.cs`, `TssSdtDouble.cs`
- `TssSdtSmallFloat.cs`

All seven integer wrappers, both IEEE-754 wrappers and the fixed-point SmallFloat storage slice are represented here; the broader gameplay and scene dependencies remain partial.

## 11. Isolated smoke coverage

The .NET 8 source harness includes checks for:

- Three-entry array size and shared int-key initial index source for ByteSlot, ShortSlot, UshortSlot, IntSlot, UintSlot and LongSlot.
- The unresolved UlongSlot initial-index source is explicitly represented by a zero fallback test; it is not asserted to equal the int key.
- Byte, short, ushort, int, uint, long and ulong key ranges, zero-sentinel caching, direct SetByteXORKey assignment, and separation of the key values.
- Byte/Short/Ushort/Int/Uint slot round trips across signed/unsigned extrema, including `byte.MaxValue`, `short.MinValue`, `short.MaxValue`, `ushort.MaxValue`, `int.MinValue`, `int.MaxValue` and `uint.MaxValue`.
- Byte direct-key setter plus zero-sentinel key getters for byte/short/ushort and edge-value XOR round trips.
- LongSlot round trips at `long.MinValue` and `long.MaxValue`.
- UlongSlot round trips at `ulong.MaxValue`, high-bit boundaries and unsigned increment/decrement wraparound.
- Byte/Short/Ushort/Int/Uint/Long/Ulong/Float/Double wrapper conversions, null-to-zero conversion, equality, inequality, increment, decrement, hash codes and string conversion.
- Float/Double bit-preserving round trips for positive/negative zero, finite extrema, positive/negative infinity, canonical NaN and distinct positive/negative NaN payloads.
- SmallFloat fixed-point round trips and truncation toward zero.
- The 12 recovered primary movement input selectors, Player/Skyboard/jet-pack data links, crouch scale aggregate, and SDT version string.

The harness targets .NET 8. It is not a Unity Editor build and does not prove runtime equivalence on Unity/Mono.

## 12. Remaining verification gates

1. Run the isolated smoke workflow and inspect its actual CI result. A successful smoke harness still does not replace a full Unity compile.
2. Compile the project with Unity `2018.4.11f1`; capture and resolve the first importer/compiler errors.
3. Verify that original scene MonoScript references and serialized component fields are restored before accepting a playable scene.
4. Recover the UlongSlot constructor's separate static index owner at GOT slot `0x04099160`; the data XOR key is already separate and restored.
5. This storage recovery is not evidence of a working online backend, matchmaking, Clash Squad or Lone Wolf session.

**Next gate:** verify the full isolated source harness, then use the Unity 2018.4.11f1 editor to identify the next actual compile/integration blocker.
