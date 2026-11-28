# Free Fire 1.62.2 — TssSdtSmallFloat / TssSdtLongSlot Recovery

**Target:** Unity IL2CPP, ARMv7 / ELF32  
**Evidence:** decoded `libil2cpp.so`, `dump.cs`, and IL2CPP type/field/method CSV exports from the Free Fire 1.62.2 analysis artifact.  
**Scope:** movement-relevant protected float storage only. This is not a complete restoration of every `TssSdt*` type.

## Native behavior verified

| Native method | RVA | Recovered behavior |
|---|---:|---|
| `TssSdtDataTypeFactory.GetValueArraySize()` | `0x1BEE040` | Returns `3` |
| `TssSdtDataTypeFactory.GetRandomValueIndex()` | `0x1BEE048` | Reads a 32-bit value at offset `+0x8` through a separate TypeInfo/static-fields pointer slot at `0x0409915C`. The XOR-key getters reference the `TssSdtDataTypeFactory` slot at `0x04099158`; the owner/type and field semantics of the `0x0409915C` slot remain unresolved. This is not evidence that the value is `System.Random.inext`. |
| `TssSdtDataTypeFactory.GetIntXORKey()` | `0x1BEE3A4` | When its cached int key is zero, constructs a `System.Random`, calls `Next(0,65535)`, and stores the result; zero is the uninitialized sentinel. |
| `TssSdtDataTypeFactory.GetLongXORKey()` | `0x1BEE54C` | When its cached long key is zero, constructs a `System.Random`, calls `Next(0,65535)`, sign-extends the result to 64-bit, and stores it; zero is the uninitialized sentinel. |
| `TssSdtLongSlot` constructor | `0x1BF0CE0` | Allocates a `long[3]`, reads the native random-state value at offset `+0x8` through its own TypeInfo/static-fields pointer slot at `0x04099154`, then passes it and the array length to helper RVA `0x7EEDB0`. The helper returns the remainder, so `m_index = randomState % arrayLength`. |
| `TssSdtLongSlot.NewSlot(slot)` | `0x1BF0588` | Allocates and constructs a new slot; the input slot parameter is not read. |
| `TssSdtLongSlot.GetValue()` | `0x1BF0630` | Reads `m_value[m_index] ^ m_xor_key`. |
| `TssSdtLongSlot.SetValue(long)` | `0x1BF06E0` | Refreshes the cached XOR key, advances the index by one with wraparound, stores `value ^ key`, then commits the new index. |
| `TssSdtLongSlot.CollectSlot(slot)` | `0x1BF0DD0` | Empty function (`BX LR`); no pool return or reuse behavior. |
| `TssSdtSmallFloat.GetValue()` | `0x1BF16CC` | Reads the long slot, converts the long to float, divides by `1000.0f`. |
| `TssSdtSmallFloat.SetValue(float)` | `0x1BF1724` | Multiplies by `1000.0f`, converts to signed 64-bit integer, and writes through `TssSdtLongSlot.SetValue`. |
| `TssSdtSmallFloat` implicit conversion | `0x1BF17C8`, `0x1BF18D4` | Wrapper-to-float returns zero for a null wrapper; float-to-wrapper creates a wrapper and stores the value. |

The `Random.Next(int minValue, int maxValue)` calls resolve against TypeDef 943, virtual slot 7 in `dump.cs`. Both XOR-key getters call `Next(0,65535)`, so values are in `0..65534`; zero triggers regeneration on a later call. The scaling constant was read from both ARM literal-pool locations used by `GetValue` and `SetValue`: raw bits `0x447A0000`, IEEE-754 value `1000.0f`.


### Native TypeInfo pointer trace

The ARM PC-relative loads resolve to three separate pointer slots used by these routines:

| Native routine | Pointer slot | Use observed |
|---|---:|---|
| `GetIntXORKey` | `0x04099158` | Resolves the `TssSdtDataTypeFactory` static-fields block; offset `+0x8` is `m_int_xor_key`. |
| `GetRandomValueIndex` | `0x0409915C` | Resolves a different TypeInfo/static-fields pointer slot; offset `+0x8` is read and returned, but its owning type and field are not yet identified. |
| `TssSdtLongSlot::.ctor` | `0x04099154` | Resolves another TypeInfo/static-fields pointer slot; offset `+0x8` supplies the value passed to the remainder helper. |

These three adjacent pointer slots must not be treated as proof of one shared Random instance or one shared managed field. The next reverse-engineering target is to map the two unresolved TypeInfo slots (`0x04099154` and `0x0409915C`) to their declaring types and static-field layouts.

## Reconstructed storage contract

- The wrapper stores a signed 64-bit fixed-point integer with a scale of 1000.
- Precision is quantized to increments of `0.001` for finite values in the representable range; conversion to the integer representation truncates toward zero.
- The long slot contains a three-entry array, a cached XOR key, and an active index.
- Each write moves to the next ring-buffer entry and stores the XOR-encoded value there. Reads decode only the active entry.
- The native int and long XOR-key paths each construct a `Random` only when their cache is zero. The C# reconstruction mirrors that construction pattern but cannot reproduce the original runtime's exact seeding sequence.
- The native `GetRandomValueIndex` source field has not yet been mapped. The C# source currently substitutes a value from a separate local `Random` instance; this is a functional placeholder only and is not claimed to reproduce the original static field or its range.
- The native owner and history of the `GetRandomValueIndex` value are still unresolved. The C# source uses a separate local `Random` object as a placeholder; it does not claim to reproduce the original static field. The LongSlot constructor reads via another TypeInfo/static-fields pointer slot, so using the factory getter in the C# constructor is also a compatibility approximation. The modulo step is verified from helper RVA `0x7EEDB0`.
- The C# constructor uses `GetRandomValueIndex() % 3`, matching the verified native remainder operation. The returned value source is not yet mapped, and the native constructor references a separate static owner.
- The original native `CollectSlot` is a no-op, so no object-pool reuse was introduced.

## Source restored in the Unity project

- `TssSdtDataTypeFactory.cs`
- `TssSdtLongSlot.cs`
- `TssSdtSmallFloat.cs`

These declarations are in the global namespace, matching the recovered TypeDefs. The factory implementation remains limited to movement-relevant operations; byte/short/uint/ulong encoders and the other TssSdt wrapper types are not claimed as restored.

## Limits and next gate

1. The source has not yet been compiled by Unity `2018.4.11f1`; this environment does not include the Unity Editor.
2. The independent smoke test targets .NET 8. It can validate the fixed-point wrapper, model links, and movement selector slice, but it does not validate the unresolved native random-index source.
3. The `Player`, `SkyboardData`, and `eoFJwfC` source models remain partial reconstructions. This work restores the protected small-float storage primitive and strengthens its movement smoke coverage; it does not complete `PlayerAttributes.GetSpeedByType` or player movement integration.
4. Exact RNG seeding, the native owner of the random state, and initial slot selection are not yet claimed to match byte-for-byte.
5. This is not evidence of a working online backend, matchmaking, Clash Squad, or Lone Wolf session.

**Verification command after pulling the source:** open the project with Unity `2018.4.11f1`, allow script compilation to finish, and capture the first compiler/import errors in `Editor.log`. The independent smoke workflow is available under `.github/workflows/ffnova-movement-smoke.yml`.
