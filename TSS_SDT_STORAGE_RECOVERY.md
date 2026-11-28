# Free Fire 1.62.2 — Protected Integer and Movement Storage Recovery

**Target:** Unity IL2CPP, ARMv7 / ELF32  
**Evidence:** decoded `libil2cpp.so`, `dump.cs`, and the matching IL2CPP types/fields/methods CSV export.  
**Scope:** recovered protected `int`, `uint`, `long` and movement-relevant `TssSdtSmallFloat` paths. This does not claim that every `TssSdt*` primitive is restored.

## 1. Factory keys and array contract

| Native method | RVA | Recovered behaviour |
|---|---:|---|
| `GetValueArraySize()` | `0x1BEE040` | Returns 3. |
| `GetRandomValueIndex()` | `0x1BEE048` | Returns the cached `m_int_xor_key` directly; it does not generate a new random value. |
| `GetIntXORKey()` | `0x1BEE3A4` | If `m_int_xor_key == 0`, creates `System.Random`, calls `Next(0,65535)`, stores and returns the result. |
| `GetUintXORKey()` | `0x1BEE478` | Same lazy generation pattern for the separate `m_uint_xor_key` field. |
| `GetLongXORKey()` | `0x1BEE54C` | Same lazy generation pattern for `m_long_xor_key`, with the result sign-extended to 64 bits. |

The `Next(0,65535)` upper bound is exclusive, so a generated key is in `0..65534`. Zero is also the uninitialized sentinel and is regenerated on a later call. The int, uint and long keys are separate cached values.

### Static fields recovered from the matching metadata

The protected offsets decode with the metadata page mask `0x1F1F1F1F`:

| Type | Native field | Offset |
|---|---|---:|
| `TssSdtDataTypeFactory` | `m_int_xor_key` | `+0x08` |
| `TssSdtDataTypeFactory` | `m_uint_xor_key` | `+0x0C` |
| `TssSdtDataTypeFactory` | `m_long_xor_key` | `+0x10` |

The factory source in this branch implements the int, uint and long getters. Byte, short, ushort and ulong factory paths have not yet been restored.

## 2. Shared native slot-index source

The ARM PC-relative loads in the four slot constructors resolve to the same GOT pointer slot, `0x0409915C`:

| Native routine | Load instruction | Effective GOT slot |
|---|---:|---:|
| `GetIntXORKey` | `0x1BEE3E0` | `0x0409915C` |
| `GetUintXORKey` | `0x1BEE4B4` | `0x0409915C` |
| `TssSdtIntSlot::.ctor` | `0x1BF04A0` | `0x0409915C` |
| `TssSdtUintSlot::.ctor` | `0x1BF2328` | `0x0409915C` |
| `TssSdtLongSlot::.ctor` | `0x1BF0D80` | `0x0409915C` |

The GOT slot resolves to the `TssSdtDataTypeFactory` TypeInfo. The constructors follow its static-fields pointer at `+0x5C` and read the int key at static offset `+0x8`. The uint getter reads its own key at static offset `+0x0C`.

All three slot constructors allocate a three-entry array and initialise their active index from:

```csharp
m_index = TssSdtDataTypeFactory.GetRandomValueIndex() % 3;
```

The constructors call the ARM signed divide/remainder helper. The call at LongSlot RVA `0x1BF0DA4` targets PLT stub `0x57F0D0`, whose relocation resolves to `0x7EEDB0`. The helper returns the quotient in `r0` and remainder in `r1`; the constructors store `r1` as the active index.

## 3. Restored protected integer slots and wrappers

### Signed 32-bit integer

| Native method | RVA | Behaviour |
|---|---:|---|
| `TssSdtIntSlot::.ctor` | `0x1BF0400` | Allocates `int[3]`; initial index is shared int key modulo 3. |
| `TssSdtIntSlot.NewSlot` | `0x1BEFD30` | Allocates a fresh slot; the supplied slot is not reused. |
| `TssSdtIntSlot.GetValue` | `0x1BEFDD8` | Returns active array entry XOR cached slot key. |
| `TssSdtIntSlot.SetValue` | `0x1BEFE74` | Fetches the int XOR key, advances the ring, stores `value ^ key`, and commits the new index. |
| `TssSdtInt.NewTssSdtInt` | `0x1BEFCA4` | Creates wrapper and eagerly allocates its slot. |
| `TssSdtInt.GetValue/SetValue` | `0x1BEFD98` / `0x1BEFE2C` | Lazily allocate when needed, then delegate to slot methods. |
| `TssSdtInt` conversions | `0x1BEFF14`, `0x1BF0010` | Null wrapper converts to zero; int converts to a new protected wrapper. |
| `TssSdtInt` operators | `0x1BEFF50`, `0x1BF00CC`, `0x1BF0188`, `0x1BF0260` | Equality, inequality, increment and decrement. |

### Unsigned 32-bit integer

| Native method | RVA | Behaviour |
|---|---:|---|
| `TssSdtUintSlot::.ctor` | `0x1BF2288` | Allocates `uint[3]`; initial index uses the shared int key modulo 3. |
| `TssSdtUintSlot.NewSlot` | `0x1BF1BB8` | Allocates a fresh slot. |
| `TssSdtUintSlot.GetValue` | `0x1BF1C60` | Returns active array entry XOR cached uint slot key. |
| `TssSdtUintSlot.SetValue` | `0x1BF1CFC` | Fetches the separate uint XOR key, advances the ring, stores `value ^ key`, and commits the new index. |
| `TssSdtUint.NewTssSdtUint` | `0x1BF1B2C` | Creates wrapper and eagerly allocates its UintSlot. |
| `TssSdtUint.GetValue/SetValue` | `0x1BF1C20` / `0x1BF1CB4` | Lazily allocate when needed, then delegate to slot methods. |
| `TssSdtUint` conversions | `0x1BF1D9C`, `0x1BF1E98` | Null wrapper converts to unsigned zero; uint converts to a new protected wrapper. |
| `TssSdtUint` operators/overrides | `0x1BF1F24`, `0x1BF1F2C`, `0x1BF1DD8`, `0x1BF1F54`, `0x1BF2010`, `0x1BF20E8`, `0x1BF21C0` | Equals, hash code, equality, inequality, increment, decrement and string conversion. |

### Signed 64-bit integer

| Native method | RVA | Behaviour |
|---|---:|---|
| `TssSdtLongSlot::.ctor` | `0x1BF0CE0` | Allocates `long[3]`; initial index uses the same int key modulo 3. |
| `TssSdtLongSlot.NewSlot` | `0x1BF0588` | Allocates a fresh slot. |
| `TssSdtLongSlot.GetValue/SetValue` | `0x1BF0630` / `0x1BF06E0` | Reads/writes the active `long` entry using the separate long XOR key and a rotating index. |
| `TssSdtLong.NewTssSdtLong` | `0x1BF04FC` | Creates wrapper and eagerly allocates its LongSlot. |
| `TssSdtLong.GetValue/SetValue` | `0x1BF05F0` / `0x1BF0688` | Lazily allocate when needed, then delegate to slot methods. |
| `TssSdtLong` conversions | `0x1BF07A0`, `0x1BF08B0` | Null wrapper converts to zero; long converts to a new protected wrapper. |
| `TssSdtLong` overrides/operators | `0x1BF094C`, `0x1BF0954`, `0x1BF07E4`, `0x1BF097C`, `0x1BF0A40`, `0x1BF0B2C`, `0x1BF0C18` | Equals, hash code, equality, inequality, increment, decrement and string conversion. |

## 4. Movement small-float storage

`TssSdtSmallFloat` uses `TssSdtLongSlot` to store a signed 64-bit fixed-point number:

- Native `GetValue` at `0x1BF16CC` converts the stored long to float and divides by `1000.0f`.
- Native `SetValue` at `0x1BF1724` multiplies by `1000.0f), converts to signed 64-bit integer (truncation toward zero), then writes through LongSlot.
- Implicit wrapper-to-float returns zero for a null wrapper; float-to-wrapper creates the wrapper and stores the value.
- Precision is quantised to increments of `0.001` for finite values within the representable range.

The scale constant was confirmed from the ARM literal pool: `0x447A0000`, IEEE-754 `1000.0f`.

## 5. Key initialization call paths

Two native write paths that populate the cached key fields are established:

1. `TssSdtInt.SetValue` at `0x1BEFE2C` delegates to `TssSdtIntSlot.SetValue`, which calls `GetIntXORKey` at `0x1BEE3A4` (BL at `0x1BEFE84`).
2. `TssSdtUint.SetValue` at `0x1BF1CB4` delegates to `TssSdtUintSlot.SetValue`, which calls `GetUintXORKey` at `0x1BEE478` (BL at `0x1BF1D0C`).

These call paths prove how each key can be initialised, but not how frequently or in what order gameplay invokes them.

## 6. Recovered source layout

Decoded field offsets:

| Type | Native field | Offset |
|---|---|---:|
| `TssSdtDataTypeFactory` | static `m_int_xor_key` | `+0x08` |
| `TssSdtDataTypeFactory` | static `m_uint_xor_key` | `+0x0C` |
| `TssSdtDataTypeFactory` | static `m_long_xor_key` | `+0x10` |
| `TssSdtIntSlot` | `int[] m_value` / `int m_xor_key` / `int m_index` | `+0x08 / +0x0C / +0x10` |
| `TssSdtInt` | `TssSdtIntSlot m_slot` | `+0x08` |
| `TssSdtUintSlot` | `uint[] m_value` / `uint m_xor_key` / `int m_index` | `+0x08 / +0x0C / +0x10` |
| `TssSdtUint` | `TssSdtUintSlot m_slot` | `+0x08` |
| `TssSdtLongSlot` | `long[] m_value` / `long m_xor_key` / `int m_index` | `+0x08 / +0x10 / +0x18` |
| `TssSdtLong` | `TssSdtLongSlot m_slot` | `+0x08` |

The current source files use these recovered field types and member relationships. The C# reconstruction adds a lock around shared factory key fields as defensive synchronization; that lock is not claimed to exist in the native methods.

## 7. Source restored on this branch

- `TssSdtDataTypeFactory.cs` (int, uint and long XOR key paths)
- `TssSdtIntSlot.cs`, `TssSdtInt.cs`
- `TssSdtUintSlot.cs`, `TssSdtUint.cs`
- `TssSdtLongSlot.cs`, `TssSdtLong.cs`
- `TssSdtSmallFloat.cs`

The byte, short, ushort and ulong slot/wrapper types remain unrestored.

## 8. Isolated smoke coverage

The .NET 8 source harness includes checks for:

- Three-entry array size and the shared initial index source for IntSlot, UintSlot and LongSlot.
- Int/uint/long key ranges, zero-sentinel caching, and separation of the three key values.
- IntSlot and UintSlot XOR round trips over signed/unsigned edge values, including `int.MinValue`, `int.MaxValue`, and `uint.MaxValue`.
- LongSlot round trips at `long.MinValue` and `long.MaxValue`.
- Int/uint/long wrappers: implicit conversions, null-to-zero conversion, equality, inequality, increment, decrement, hash codes and string conversion.
- SmallFloat fixed-point round trips and truncation toward zero.
- The 12 recovered primary movement input selectors, Player/Skyboard/jet-pack data links, and the crouch scale aggregate.

The harness is a separate .NET 8 smoke test, not a Unity Editor build and not proof of runtime behaviour on Unity/Mono.

## 9. Remaining verification gates

1. Run the isolated smoke workflow and inspect its actual CI result. A successful smoke harness still does not replace a full Unity compile.
2. Compile the project with the recorded Unity Editor version `2018.4.11f1`; capture and resolve the first importer/compiler errors.
3. Verify that the original scene MonoScript references and serialized component fields are restored before accepting a playable scene.
4. Complete the remaining primitive wrappers only where they block recovered game systems, then integrate the Player movement modifier tail.
5. This storage recovery is not evidence of a working online backend, matchmaking, Clash Squad, or Lone Wolf session.

**Next gate:** confirm CI compilation of the new uint sources, then continue with whichever native primitive is required by the next recovered gameplay dependency.
