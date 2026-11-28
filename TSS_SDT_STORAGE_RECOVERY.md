# Free Fire 1.62.2 — TssSdtSmallFloat / TssSdtLongSlot Recovery

**Target:** Unity IL2CPP, ARMv7 / ELF32  
**Evidence:** decoded `libil2cpp.so`, `dump.cs`, and IL2CPP type/field/method CSV exports from the Free Fire 1.62.2 analysis artifact.  
**Scope:** movement-relevant protected float storage only. This is not a complete restoration of every `TssSdt*` type.

## Native behavior verified

| Native method | RVA | Recovered behavior |
|---|---:|---|
| `TssSdtDataTypeFactory.GetValueArraySize()` | `0x1BEE040` | Returns `3` |
| `TssSdtDataTypeFactory.GetRandomValueIndex()` | `0x1BEE048` | Returns the `TssSdtDataTypeFactory.m_int_xor_key` static field directly. It performs no random generation. The ARM PC-relative load resolves to the same TypeInfo pointer slot used by `GetIntXORKey` and the `TssSdtLongSlot` constructor; the static field offset is `+0x8`. |
| `TssSdtDataTypeFactory.GetIntXORKey()` | `0x1BEE3A4` | When its cached int key is zero, constructs a `System.Random`, calls `Next(0,65535)`, and stores the result; zero is the uninitialized sentinel. |
| `TssSdtDataTypeFactory.GetLongXORKey()` | `0x1BEE54C` | When its cached long key is zero, constructs a `System.Random`, calls `Next(0,65535)`, sign-extends the result to 64-bit, and stores it; zero is the uninitialized sentinel. |
| `TssSdtLongSlot` constructor | `0x1BF0CE0` | Allocates a `long[3]`, reads `TssSdtDataTypeFactory.m_int_xor_key` at static offset `+0x8`, then passes that value and the array length to helper RVA `0x7EEDB0`. The helper returns the remainder, so `m_index = m_int_xor_key % arrayLength`. |
| `TssSdtLongSlot.NewSlot(slot)` | `0x1BF0588` | Allocates and constructs a new slot; the input slot parameter is not read. |
| `TssSdtLongSlot.GetValue()` | `0x1BF0630` | Reads `m_value[m_index] ^ m_xor_key`. |
| `TssSdtLongSlot.SetValue(long)` | `0x1BF06E0` | Refreshes the cached XOR key, advances the index by one with wraparound, stores `value ^ key`, then commits the new index. |
| `TssSdtLongSlot.CollectSlot(slot)` | `0x1BF0DD0` | Empty function (`BX LR`); no pool return or reuse behavior. |
| `TssSdtSmallFloat.GetValue()` | `0x1BF16CC` | Reads the long slot, converts the long to float, divides by `1000.0f`. |
| `TssSdtSmallFloat.SetValue(float)` | `0x1BF1724` | Multiplies by `1000.0f`, converts to signed 64-bit integer, and writes through `TssSdtLongSlot.SetValue`. |
| `TssSdtSmallFloat` implicit conversion | `0x1BF17C8`, `0x1BF18D4` | Wrapper-to-float returns zero for a null wrapper; float-to-wrapper creates a wrapper and stores the value. |

The `Random.Next(int minValue, int maxValue)` calls resolve against TypeDef 943, virtual slot 7 in `dump.cs`. Both XOR-key getters call `Next(0,65535)`, so values are in `0..65534`; zero triggers regeneration on a later call. The scaling constant was read from both ARM literal-pool locations used by `GetValue` and `SetValue`: raw bits `0x447A0000`, IEEE-754 value `1000.0f`.


### Native TypeInfo pointer trace

The ARM PC-relative loads resolve to three separate pointer slots us### Native TypeInfo pointer trace

The ARM PC-relative loads in `GetRandomValueIndex`, `GetIntXORKey`, and `TssSdtLongSlot::.ctor` all resolve to the same pointer slot: `0x0409915C`. Its static-fields block is the `TssSdtDataTypeFactory` block. Field offset `+0x8` is `m_int_xor_key` in the type metadata.

This establishes the shared native contract:

1. `GetRandomValueIndex()` reads `m_int_xor_key` without generating it.
2. `GetIntXORKey()` generates `Random.Next(0,65535)` only when that field is zero, then stores the result in the same field.
3. `TssSdtLongSlot::.ctor` reads that field and calculates `m_int_xor_key % arrayLength` through remainder helper RVA `0x7EEDB0`.

If the int key has not been generated before a LongSlot is constructed, the slot starts at index zero. The original caller/initialization order that first populates the key still needs to be traced.

e of 1000.
- Precision is quantized to increments of `0.001` for finite values in the representable range; conversion to the integer representation truncates toward zero.
- The long slot contains a three-entry array, a cached XOR key, and an active index.
- Each write moves to the next ring-buffer entry and stores the XOR-encoded value there. Reads decode only the active entry.
- The native int and long XOR-key paths each construct a `Random` only when their cache is zero. The C# reconstruction mirrors that construction pattern but cannot reproduce the original runtime's exact seeding sequence.
- `GetRandomValueIndex` and the LongSlot constructor both read the cached `m_int_xor_key` field; this is restored directly in the C# source. The caller/initialization order that first generates this key remains to be traced.
- The `GetRandomValueIndex` source field is resolved to `m_int_xor_key`; the native initialization order that first generates this key is still open. The LongSlot constructor uses the same field and the verified modulo helper at RVA `0x7EEDB0`.
- The C# constructor uses `GetRandomValueIndex() % 3`, matching the recovered native field and remainder operation.
- The original native `CollectSlot` is a no-op, so no object-pool reuse was introduced.

## Source restored in the Unity project

- `TssSdtDataTypeFactory.cs`
- `TssSdtLongSlot.cs`
- `TssSdtSmallFloat.cs`

These declarations are in the global namespace, matching the recovered TypeDefs. The factory implementation remains limited to movement-relevant operations; byte/short/uint/ulong encoders and the other TssSdt wrapper types are not claimed as restored.

## Limits and next gate

1. The source has not yet been compiled by Unity `2018.4.11f1`; this environment does not include the Unity Editor.
2. The independent smoke test targets .NET 8. It validates the reconstructed field sharing and modulo behavior in the isolated source harness, but it does not replace Unity/Mono integration testing.
3. The `Player`, `SkyboardData`, and `eoFJwfC` source models remain partial reconstructions. This work restores the protected small-float storage primitive and strengthens its movement smoke coverage; it does not complete `PlayerAttributes.GetSpeedByType` or player movement integration.
4. Exact RNG seeding, the native owner of the random state, and initial slot selection are not yet claimed to match byte-for-byte.
5. This is not evidence of a working online backend, matchmaking, Clash Squad, or Lone Wolf session.

**Verification command after pulling the source:** open the project with Unity `2018.4.11f1`, allow script compilation to finish, and capture the first compiler/import errors in `Editor.log`. The independent smoke workflow is available under `.github/workflows/ffnova-movement-smoke.yml`.
