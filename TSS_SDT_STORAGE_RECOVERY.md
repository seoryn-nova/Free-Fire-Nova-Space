# Free Fire 1.62.2 — Protected Integer and Floating-Point Storage Recovery

**Target:** Unity IL2CPP, ARMv7 / ELF32  
**Evidence:** decoded `libil2cpp.so`, `dump.cs`, and IL2CPP type/field/method CSV exports from the Free Fire 1.62.2 analysis artifact.  
**Scope:** verified protected 32-bit/64-bit integer storage and movement-relevant protected small-float storage. This is not a complete restoration of every `TssSdt*` type.

## Native behavior verified

| Native method | RVA | Recovered behavior |
|---|---:|---|
| `TssSdtDataTypeFactory.GetValueArraySize()` | `0x1BEE040` | Returns `3`. |
| `TssSdtDataTypeFactory.GetRandomValueIndex()` | `0x1BEE048` | Returns the `TssSdtDataTypeFactory.m_int_xor_key` static field directly. It performs no random generation. |
| `TssSdtDataTypeFactory.GetIntXORKey()` | `0x1BEE3A4` | When `m_int_xor_key` is zero, constructs a `System.Random`, calls `Next(0,65535)`, stores and returns the result. Zero is the uninitialized sentinel. |
| `TssSdtDataTypeFactory.GetUintXORKey()` | `0x1BEE478` | When `m_uint_xor_key` is zero, constructs a `System.Random`, calls `Next(0,65535)`, stores the result as `uint`, and returns it. Zero is the uninitialized sentinel. |
| `TssSdtDataTypeFactory.GetLongXORKey()` | `0x1BEE54C` | When `m_long_xor_key` is zero, constructs a `System.Random`, calls `Next(0,65535)`, sign-extends the result to 64-bit, stores and returns it. Zero is the uninitialized sentinel. |

| `TssSdtIntSlot` constructor | `0x1BF0400` | Allocates an `int[3]` and sets the initial index to `GetRandomValueIndex() % 3`. |
| `TssSdtIntSlot.SetValue(int)` | `0x1BEFE74` | Fetches the shared int XOR key, advances the ring index, stores `value ^ key`, and updates the active index. |
| `TssSdtIntSlot.GetValue()` | `0x1BEFDD8` | Decodes the active `int` entry using the slot's cached XOR key. |
| `TssSdtInt.NewTssSdtInt()` | `0x1BEFCA4` | Allocates a wrapper and eagerly allocates its `TssSdtIntSlot`. |
| `TssSdtInt.GetValue()/SetValue(int)` | `0x1BEFD98` / `0x1BEFE2C` | Lazily create a slot if necessary, then delegate to its read/write methods. |
| `TssSdtInt` implicit conversions | `0x1BEFF14`, `0x1BF0010` | Wrapper-to-int returns zero for a null wrapper; int-to-wrapper allocates and stores the value. |
| `TssSdtInt` operators | `0x1BEFF50`, `0x1BF00CC`, `0x1BF0188`, `0x1BF0260` | Equality, inequality, increment and decrement operate on the protected integer value. |

| `TssSdtUintSlot` constructor | `0x1BF2288` | Allocates a `uint[3]` and initializes its index from the shared `m_int_xor_key % 3`. |
| `TssSdtUintSlot.SetValue(uint)` | `0x1BF1CFC` | Fetches the separate cached `m_uint_xor_key`, advances the ring index, stores `value ^ key`, and updates the active index. |
| `TssSdtUintSlot.GetValue()` | `0x1BF1C60` | Decodes the active `uint` entry using the slot's cached unsigned XOR key. |
| `TssSdtUint.NewTssSdtUint()` | `0x1BF1B2C` | Allocates a wrapper and eagerly allocates its `TssSdtUintSlot`. |
| `TssSdtUint.GetValue()/SetValue(uint)` | `0x1BF1C20` / `0x1BF1CB4` | Lazily create a slot if necessary, then delegate to its read/write methods. |
| `TssSdtUint` implicit conversions | `0x1BF1D9C`, `0x1BF1E98` | Wrapper-to-uint returns zero for a null wrapper; uint-to-wrapper allocates and stores the value. |
| `TssSdtUint` overrides/operators | `0x1BF1F24`, `0x1BF1F2C`, `0x1BF1DD8`, `0x1BF1F54`, `0x1BF2010`, `0x1BF20E8`, `0x1BF21C0` | Equals, hash code, equality, inequality, increment, decrement, and string formatting operate on the unsigned value. |

| `TssSdtLongSlot` | TypeDef `14147` | `long[] m_value` at `+0x08`, `long m_xor_key` at `+0x10`, `int m_index` at `+0x18`. |
| `TssSdtLong` | TypeDef `14148` | Protected wrapper with `TssSdtLongSlot m_slot` at `+0x08`. |
| `TssSdtLong` constructor / factory | `0x1BF04F4`, `0x1BF04FC` | Default constructor leaves slot null; `NewTssSdtLong()` eagerly allocates a fresh LongSlot. |
| `TssSdtLong.GetValue/SetValue` | `0x1BF05F0`, `0x1BF0688` | Lazily allocate a slot if null, then delegate to LongSlot read/write. |
| `TssSdtLong` implicit conversions | `0x1BF07A0`, `0x1BF08B0` | Wrapper-to-long maps null to zero; long-to-wrapper creates a wrapper and stores the value. |
| `TssSdtLong` overrides / operators | `0x1BF094C`, `0x1BF0954`, `0x1BF07E4`, `0x1BF097C`, `0x1BF0A40`, `0x1BF0B2C`, `0x1BF0C18` | `Equals`, `GetHashCode`, equality, inequality, increment, decrement, and `ToString` operate on the protected 64-bit value. |
| `TssSdtLongSlot` constructor | `0x1BF0CE0` | Allocates a `long[3]`, reads `TssSdtDataTypeFactory.m_int_xor_key` from the shared static-fields block (`0x0409915C`, offset `+0x8`), calls the ARM signed divide/remainder helper at `0x7EEDB0`, and stores the remainder in `m_index` (`+0x18`). |
| `TssSdtLongSlot.NewSlot(slot)` | `0x1BF0588` | Allocates and constructs a new slot; the input slot parameter is not read. |
| `TssSdtLongSlot.GetValue()` | `0x1BF0630` | Reads `m_value[m_index] ^ m_xor_key`. |
| `TssSdtLongSlot.SetValue(long)` | `0x1BF06E0` | Gets the cached long XOR key, advances the index with wraparound, writes `value ^ key` to the next array entry, then commits the new index. |
| `TssSdtLongSlot.CollectSlot(slot)` | `0x1BF0DD0` | Empty function (`BX LR`); no pool return or reuse behavior. |
| `TssSdtSmallFloat.GetValue()` | `0x1BF16CC` | Reads the long slot, converts the long to float, divides by `1000.0f`. |
| `TssSdtSmallFloat.SetValue(float)` | `0x1BF1724` | Multiplies by `1000.0f`, converts to signed 64-bit integer, and writes through `TssSdtLongSlot.SetValue`. |
| `TssSdtSmallFloat` implicit conversion | `0x1BF17C8`, `0x1BF18D4` | Wrapper-to-float returns zero for a null wrapper; float-to-wrapper creates a wrapper and stores the value. |

The `Random.Next(int minValue, int maxValue)` calls resolve against TypeDef 943, virtual slot 7 in `dump.cs`. Both XOR-key getters call `Next(0,65535)`, so the generated value is in `0..65534`; zero triggers regeneration on a later call. The scaling constant was read from both ARM literal-pool locations used by `GetValue` and `SetValue`: raw bits `0x447A0000`, IEEE-754 value `1000.0f`.

## Shared native static-field trace

The PC-relative loads in all four relevant native routines resolve to the same GOT pointer slot `0x0409915C`:

| Routine | PC-relative indexed load | Effective GOT slot |
|---|---:|---:|
| `GetRandomValueIndex` | `0x1BEE088` | `0x0409915C` |
| `GetIntXORKey` | `0x1BEE3E0` | `0x0409915C` |
| `GetUintXORKey` | `0x1BEE4B4` | `0x0409915C` |
| `TssSdtUintSlot::.ctor` | `0x1BF2328` | `0x0409915C` |
| `TssSdtIntSlot::.ctor` | `0x1BF04A0` | `0x0409915C` |
| `TssSdtLongSlot::.ctor` | `0x1BF0D80` | `0x0409915C` |

The GOT slot contains the `TssSdtDataTypeFactory` TypeInfo pointer. The index getters/constructors follow its static-fields pointer at `+0x5C` and read `m_int_xor_key` at static offset `+0x8`. `GetUintXORKey` reads the distinct `m_uint_xor_key` field at `+0x0C` from that same static-fields block. Thus IntSlot, UintSlot, and LongSlot all use the shared int key for their initial index, while UintSlot writes use the separate unsigned key.

The two constructors pass that key and the allocated array length (3) to the signed ARM divide/remainder helper. The call at `0x1BF0DA4` targets PLT stub `0x57F0D0`; its relocation target resolves to `0x7EEDB0`. That helper returns the quotient in `r0` and the remainder in `r1`; the constructors store `r1` as their active index at `+0x18` (LongSlot) or `+0x10` (IntSlot).

This establishes the shared native contract:

1. `GetRandomValueIndex()` reads `m_int_xor_key` without generating it.
2. `GetIntXORKey()` generates `Random.Next(0,65535)` only when that field is zero, then stores the result in the same field.
3. `TssSdtIntSlot::.ctor`, `TssSdtUintSlot::.ctor`, and `TssSdtLongSlot::.ctor` all initialize `m_index = m_int_xor_key % 3`.
4. `TssSdtInt.SetValue` at RVA `0x1BEFE2C` delegates to `TssSdtIntSlot.SetValue`; that method calls `GetIntXORKey` at RVA `0x1BEE3A4` (BL at `0x1BEFE84`). This is one recovered path that initializes the shared index key.
5. `TssSdtUint.SetValue` at RVA `0x1BF1CB4` delegates to `TssSdtUintSlot.SetValue`; that method calls `GetUintXORKey` at RVA `0x1BEE478` (BL at `0x1BF1D0C`). This initializes the separate unsigned XOR key.

The exact frequency/order of key generation in live gameplay remains a separate call-graph question.

## Recovered integer field layout

The protected-field offsets decode with the metadata page mask `0x1F1F1F1F`:

| Type | Native field | Decoded offset |
|---|---|---:|
| `TssSdtDataTypeFactory` | static `m_int_xor_key` | `+0x08` |
| `TssSdtDataTypeFactory` | static `m_uint_xor_key` | `+0x0C` |
| `TssSdtIntSlot` | `m_value` (`int[]`) | `+0x08` |
| `TssSdtIntSlot` | `m_xor_key` (`int`) | `+0x0C` |
| `TssSdtIntSlot` | `m_index` (`int`) | `+0x10` |
| `TssSdtInt` | `m_slot` (`TssSdtIntSlot`) | `+0x08` |
| `TssSdtUintSlot` | `m_value` (`uint[]`) | `+0x08` |
| `TssSdtUintSlot` | `m_xor_key` (`uint`) | `+0x0C` |
| `TssSdtUintSlot` | `m_index` (`int`) | `+0x10` |
| `TssSdtUint` | `m_slot` (`TssSdtUintSlot`) | `+0x08` |
| `TssSdtLongSlot` | `m_value` (`long[]`) | `+0x08` |
| `TssSdtLongSlot` | `m_xor_key` (`long`) | `+0x10` |
| `TssSdtLongSlot` | `m_index` (`int`) | `+0x18` |
| `TssSdtLong` | `m_slot` (`TssSdtLongSlot`) | `+0x08` |

## Reconstructed storage contract

- The wrapper stores a signed 64-bit fixed-point integer with a scale of 1000.
- Precision is quantized to increments of `0.001` for finite values in the representable range; conversion to the integer representation truncates toward zero.
- IntSlot, UintSlot, and LongSlot contain three-entry arrays, cached XOR keys, and active indices. UintSlot uses the shared int key for its initial index and a separate `m_uint_xor_key` for data encoding.
- Each write moves to the next ring-buffer entry and stores the XOR-encoded value there. Reads decode only the active entry. Both IntSlot and LongSlot initialize their active index from the same recovered `m_int_xor_key % 3` source.
- The int, uint, and long XOR keys are separate cached values. Each uses zero as the regeneration sentinel.
- The C# source serializes access to its static cache fields with a lock. This is defensive synchronization in the reconstruction, not a claim that the original native methods use the same lock.
- The original native `CollectSlot` is a no-op, so no object-pool reuse was introduced.

## Source restored in the Unity project

- `TssSdtDataTypeFactory.cs`
- `TssSdtIntSlot.cs`
- `TssSdtInt.cs`
- `TssSdtUintSlot.cs`
- `TssSdtUint.cs`
- `TssSdtLongSlot.cs`
- `TssSdtLong.cs`
- `TssSdtSmallFloat.cs`

These declarations are in the global namespace, matching the recovered TypeDefs. The factory implementation now restores the int, uint, and long key paths; byte/short/ushort/ulong encoders and the other `TssSdt` wrapper types are not claimed as restored.

## Isolated smoke coverage

The .NET 8 smoke project includes checks for:

- the three-entry array size, IntSlot/LongSlot initialization indices, and shared-key modulo selection;
- the zero sentinel before int-key generation and the protected-int initialization path;
- IntSlot key XOR, ring-buffer rotation across positive/negative/extreme values, and wrapper conversions/operators;
- UintSlot unsigned XOR key independence, ring-buffer rotation through `uint.MaxValue`, and wrapper increment/decrement overflow behaviour;
- LongSlot 64-bit XOR ring-buffer rotation across `long.MinValue`/`long.MaxValue`, plus `TssSdtLong` wrapper conversions/operators;
- int-key generation/caching, including the possibility that the first generated value is zero and is regenerated on the next call;
- the shared `GetRandomValueIndex() == GetIntXORKey()` value and key initialization through the native IntSlot write path;
- independent `GetUintXORKey()` generation/caching and the native UintSlot write path;
- IntSlot constructor selection using `m_int_xor_key % 3`;
- LongSlot constructor selection from the same shared int XOR key modulo three;
- long-key bounds and independence from the int-key field;
- fixed-point round trips and truncation toward zero;
- Player/Skyboard/jet-pack data links and the 12 recovered primary movement selectors.

The smoke harness is not a Unity Editor build. It validates this isolated C# source slice only.

## Limits and next gate

1. The source has not yet been compiled by Unity `2018.4.11f1`; the Unity Editor is not available in this execution environment.
2. The independent smoke test targets .NET 8. Its success, when confirmed by CI, will not replace Unity/Mono integration testing.
3. The `Player`, `SkyboardData`, and `eoFJwfC` source models remain partial reconstructions. This work does not complete `PlayerAttributes.GetSpeedByType` or player movement integration.
4. The `TssSdtInt.SetValue` → `TssSdtIntSlot.SetValue` → `GetIntXORKey` initialization path is recovered. The exact frequency/order of that initialization path in live gameplay remains unverified.
5. This is not evidence of a working online backend, matchmaking, Clash Squad, or Lone Wolf session.

**Next verification gate:** run the isolated movement workflow, then compile the full Unity project with `2018.4.11f1` and capture the first compiler/import errors in `Editor.log`.
