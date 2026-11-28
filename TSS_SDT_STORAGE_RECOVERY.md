# Free Fire 1.62.2 — Protected Integer and Movement Storage Recovery

**Target:** Unity IL2CPP, ARMv7 / ELF32  
**Evidence:** decoded `libil2cpp.so`, `dump.cs`, and the matching IL2CPP types/fields/methods CSV export.  
**Scope:** recovered protected `int`, `uint`, `long`, `ulong`, and movement-relevant `TssSdtSmallFloat` paths. This does not claim that every `TssSdt*` primitive is restored.

## 1. Factory keys and array contract

| Native method | RVA | Recovered behaviour |
|---|---:|---|
| `GetValueArraySize()` | `0x1BEE040` | Returns 3. |
| `GetRandomValueIndex()` | `0x1BEE048` | Returns cached `m_int_xor_key` directly; it does not generate a random value. |
| `GetIntXORKey()` | `0x1BEE3A4` | If `m_int_xor_key == 0`, creates `System.Random`, calls `Next(0,65535)`, stores and returns the result. |
| `GetUintXORKey()` | `0x1BEE478` | Same lazy generation pattern for separate `m_uint_xor_key`. |
| `GetLongXORKey()` | `0x1BEE54C` | Same lazy generation pattern for `m_long_xor_key`, with the result sign-extended to 64 bits. |
| `GetUlongXORKey()` | `0x1BEE628` | Same lazy generation pattern for separate `m_ulong_xor_key`, widened to unsigned 64-bit. |

The `Next(0,65535)` upper bound is exclusive, so a generated key is in `0..65534`. Zero is also the uninitialised sentinel and is regenerated on a later call. The int, uint, long and ulong keys are separate cached values.

### Static fields recovered from matching metadata

The protected offsets decode with metadata page mask `0x1F1F1F1F`:

| Type | Native field | Offset |
|---|---|---:|
| `TssSdtDataTypeFactory` | `m_int_xor_key` | `+0x08` |
| `TssSdtDataTypeFactory` | `m_uint_xor_key` | `+0x0C` |
| `TssSdtDataTypeFactory` | `m_long_xor_key` | `+0x10` |
| `TssSdtDataTypeFactory` | `m_ulong_xor_key` | `+0x18` |

## 2. Native slot initial-index sources

### Shared int-key index source

The PC-relative loads in the int, uint and signed-long slot constructors resolve to GOT slot `0x0409915C`:

| Native routine | Load instruction | Effective GOT slot |
|---|---:|---:|
| `GetIntXORKey` | `0x1BEE3E0` | `0x0409915C` |
| `GetUintXORKey` | `0x1BEE4B4` | `0x0409915C` |
| `TssSdtIntSlot::.ctor` | `0x1BF04A0` | `0x0409915C` |
| `TssSdtUintSlot::.ctor` | `0x1BF2328` | `0x0409915C` |
| `TssSdtLongSlot::.ctor` | `0x1BF0D80` | `0x0409915C` |

The GOT slot resolves to the `TssSdtDataTypeFactory` TypeInfo. The constructors follow its static-fields pointer at `+0x5C` and read `m_int_xor_key` at static offset `+0x8`. Thus IntSlot, UintSlot and LongSlot initialise their active index from:

```csharp
m_index = TssSdtDataTypeFactory.GetRandomValueIndex() % 3;
```

### UlongSlot has a different source

The UlongSlot constructor's indexed load at `0x1BF2C0C` resolves to GOT slot `0x04099160`, not `0x0409915C`. It follows that TypeInfo's static-fields pointer and reads a 32-bit value at offset `+0x8`, then passes that value and array length 3 to the remainder helper. The owner/type and field represented by this separate static source are not yet identified.

The call at `0x1BF2C2C` targets PLT stub `0x57F0D0`, whose relocation resolves to ARM signed divide/remainder helper `0x7EEDB0`. The helper returns the quotient in `r0` and remainder in `r1`; UlongSlot stores `r1` as `m_index` at `+0x18`.

**Reconstruction limit:** the source currently uses deterministic initial index zero for UlongSlot. This is a functional fallback, not a recovered equivalent of the native static source. The ulong data key and ring-buffer writes are separately restored.

## 3. Restored protected 32-bit integer slots and wrappers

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

## 4. Restored protected 64-bit integer slots and wrappers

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

## 5. Movement small-float storage

`TssSdtSmallFloat` uses `TssSdtLongSlot` to store a signed 64-bit fixed-point number:

- Native `GetValue` at `0x1BF16CC` converts the stored long to float and divides by `1000.0f`.
- Native `SetValue` at `0x1BF1724` multiplies by `1000.0f`, converts to signed 64-bit integer (truncation toward zero), then writes through LongSlot.
- Implicit wrapper-to-float returns zero for a null wrapper; float-to-wrapper creates the wrapper and stores the value.
- Precision is quantised to increments of `0.001` for finite values within the representable range.

The scale constant is `0x447A0000`, IEEE-754 `1000.0f`.

## 6. Key initialisation call paths

Three native write paths that populate cached keys are established:

1. `TssSdtInt.SetValue` at `0x1BEFE2C` delegates to IntSlot, which calls `GetIntXORKey` at `0x1BEE3A4` (BL at `0x1BEFE84`).
2. `TssSdtUint.SetValue` at `0x1BF1CB4` delegates to UintSlot, which calls `GetUintXORKey` at `0x1BEE478` (BL at `0x1BF1D0C`).
3. `TssSdtUlong.SetValue` at `0x1BF2510` delegates to UlongSlot, which calls `GetUlongXORKey` at `0x1BEE628` (BL at `0x1BF257C`).

These paths prove how the keys can be initialised, not how frequently gameplay invokes them.

## 7. Recovered native field layout

| Type | Native field | Offset |
|---|---|---:|
| `TssSdtDataTypeFactory` | static `m_int_xor_key` | `+0x08` |
| `TssSdtDataTypeFactory` | static `m_uint_xor_key` | `+0x0C` |
| `TssSdtDataTypeFactory` | static `m_long_xor_key` | `+0x10` |
| `TssSdtDataTypeFactory` | static `m_ulong_xor_key` | `+0x18` |
| `TssSdtIntSlot` | `int[] m_value` / `int m_xor_key` / `int m_index` | `+0x08 / +0x0C / +0x10` |
| `TssSdtInt` | `TssSdtIntSlot m_slot` | `+0x08` |
| `TssSdtUintSlot` | `uint[] m_value` / `uint m_xor_key` / `int m_index` | `+0x08 / +0x0C / +0x10` |
| `TssSdtUint` | `TssSdtUintSlot m_slot` | `+0x08` |
| `TssSdtLongSlot` | `long[] m_value` / `long m_xor_key` / `int m_index` | `+0x08 / +0x10 / +0x18` |
| `TssSdtLong` | `TssSdtLongSlot m_slot` | `+0x08` |
| `TssSdtUlongSlot` | `ulong[] m_value` / `ulong m_xor_key` / `int m_index` | `+0x08 / +0x10 / +0x18` |
| `TssSdtUlong` | `TssSdtUlongSlot m_slot` | `+0x08` |

The C# reconstruction adds a lock around shared factory key fields as defensive synchronization; that lock is not claimed to exist in the native methods.

## 8. Source restored on this branch

- `TssSdtDataTypeFactory.cs` (int, uint, long and ulong key paths)
- `TssSdtIntSlot.cs`, `TssSdtInt.cs`
- `TssSdtUintSlot.cs`, `TssSdtUint.cs`
- `TssSdtLongSlot.cs`, `TssSdtLong.cs`
- `TssSdtUlongSlot.cs`, `TssSdtUlong.cs`
- `TssSdtSmallFloat.cs`

Byte, short and ushort wrappers remain unrestored.

## 9. Isolated smoke coverage

The .NET 8 source harness includes checks for:

- Three-entry array size and the shared int-key initial index source for IntSlot, UintSlot and LongSlot.
- The unresolved UlongSlot initial-index source is explicitly represented by a zero fallback test; it is not asserted to equal the int key.
- Int, uint, long and ulong key ranges, zero-sentinel caching, and separation of the key values.
- IntSlot and UintSlot XOR round trips over signed/unsigned edges, including `int.MinValue`, `int.MaxValue` and `uint.MaxValue`.
- LongSlot round trips at `long.MinValue` and `long.MaxValue`.
- UlongSlot round trips at `ulong.MaxValue`, high-bit boundaries and unsigned increment/decrement wraparound.
- Wrapper conversions, null-to-zero conversion, equality, inequality, increment, decrement, hash codes and string conversion.
- SmallFloat fixed-point round trips and truncation toward zero.
- The 12 recovered primary movement input selectors, Player/Skyboard/jet-pack data links and crouch scale aggregate.

The harness targets .NET 8. It is not a Unity Editor build and does not prove runtime equivalence on Unity/Mono.

## 10. Remaining verification gates

1. Run the isolated smoke workflow and inspect its actual CI result. A successful smoke harness still does not replace a full Unity compile.
2. Compile the project with Unity `2018.4.11f1`; capture and resolve the first importer/compiler errors.
3. Verify that original scene MonoScript references and serialized component fields are restored before accepting a playable scene.
4. Recover the UlongSlot constructor's separate static index owner, then continue with byte/short/ushort primitives only where needed by gameplay dependencies.
5. This storage recovery is not evidence of a working online backend, matchmaking, Clash Squad or Lone Wolf session.

**Next gate:** verify the full isolated source harness, then use the Unity 2018.4.11f1 editor to identify the next actual compile/integration blocker.
