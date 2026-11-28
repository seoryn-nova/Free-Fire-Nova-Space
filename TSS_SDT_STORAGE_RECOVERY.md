# Free Fire 1.62.2 — TssSdtSmallFloat / TssSdtLongSlot Recovery

**Target:** Unity IL2CPP, ARMv7 / ELF32  
**Evidence:** decoded `libil2cpp.so`, `dump.cs`, and IL2CPP type/field/method CSV exports from the Free Fire 1.62.2 analysis artifact.  
**Scope:** movement-relevant protected float storage only. This is not a complete restoration of every `TssSdt*` type.

## Native behavior verified

| Native method | RVA | Recovered behavior |
|---|---:|---|
| `TssSdtDataTypeFactory.GetValueArraySize()` | `0x1BEE040` | Returns `3` |
| `TssSdtDataTypeFactory.GetRandomValueIndex()` | `0x1BEE048` | Reads the current `System.Random` state field at object offset `+0x8`; matching `System.Random` TypeDef 943 names this field `inext`. It does not call `Next(0,255)` in this method. |
| `TssSdtDataTypeFactory.GetIntXORKey()` | `0x1BEE3A4` | Lazily generates and caches an int via `System.Random.Next(0,65535)`; zero is the uninitialized sentinel. |
| `TssSdtDataTypeFactory.GetLongXORKey()` | `0x1BEE54C` | Lazily generates and caches a 64-bit value via `System.Random.Next(0,65535)`, sign-extended from the returned int; zero is the uninitialized sentinel. |
| `TssSdtLongSlot` constructor | `0x1BF0CE0` | Allocates a `long[3]`, then sets `m_index` using a separate indirect RNG/helper path supplied with the array length. The native body does not directly call `GetRandomValueIndex()`; the exact helper mapping remains open. |
| `TssSdtLongSlot.NewSlot(slot)` | `0x1BF0588` | Allocates and constructs a new slot; the input slot parameter is not read. |
| `TssSdtLongSlot.GetValue()` | `0x1BF0630` | Reads `m_value[m_index] ^ m_xor_key`. |
| `TssSdtLongSlot.SetValue(long)` | `0x1BF06E0` | Refreshes the cached XOR key, advances the index by one with wraparound, stores `value ^ key`, then commits the new index. |
| `TssSdtLongSlot.CollectSlot(slot)` | `0x1BF0DD0` | Empty function (`BX LR`); no pool return or reuse behavior. |
| `TssSdtSmallFloat.GetValue()` | `0x1BF16CC` | Reads the long slot, converts the long to float, divides by `1000.0f`. |
| `TssSdtSmallFloat.SetValue(float)` | `0x1BF1724` | Multiplies by `1000.0f`, converts to signed 64-bit integer, and writes through `TssSdtLongSlot.SetValue`. |
| `TssSdtSmallFloat` implicit conversion | `0x1BF17C8`, `0x1BF18D4` | Wrapper-to-float returns zero for a null wrapper; float-to-wrapper creates a wrapper and stores the value. |

The `Random.Next(int minValue, int maxValue)` calls are resolved against TypeDef 943, virtual slot 7 in `dump.cs`. Both XOR-key getters use the bounds `0` and `65535`, so the nonzero result range is `1..65534` (with zero causing regeneration on a later call). The scaling constant was read from both ARM literal-pool locations used by `GetValue` and `SetValue`: raw bits `0x447A0000`, IEEE-754 value `1000.0f`.

## Reconstructed storage contract

- The wrapper stores a signed 64-bit fixed-point integer with a scale of 1000.
- Precision is quantized to increments of `0.001` for finite values in the representable range; conversion to the integer representation truncates toward zero.
- The long slot contains a three-entry array, a cached XOR key, and an active index.
- Each write moves to the next ring-buffer entry and stores the XOR-encoded value there. Reads decode only the active entry.
- The factory's int and long XOR keys are lazily generated with the same range and a zero sentinel. The current C# implementation serializes access to its shared `Random` instance with a lock; that synchronization is a defensive implementation detail, not a claim about an original native lock.
- `GetRandomValueIndex()` is implemented by reading `System.Random.inext` through reflection because the original native method reads the field at offset `+0x8`. The target Unity/Mono `System.Random` layout in the matching dump confirms `inext` at this offset.
- The C# constructor currently uses `GetRandomValueIndex() % 3` as a functional approximation. The native constructor uses a separate indirect helper with the array length; byte-for-byte equivalence of this initial-index selection is not claimed until that helper is fully identified.
- The original native `CollectSlot` is a no-op, so no object-pool reuse was introduced.

## Source restored in the Unity project

- `TssSdtDataTypeFactory.cs`
- `TssSdtLongSlot.cs`
- `TssSdtSmallFloat.cs`

These declarations are in the global namespace, matching the recovered TypeDefs. The factory implementation remains limited to movement-relevant operations; byte/short/uint/ulong encoders and the other TssSdt wrapper types are not claimed as restored.

## Limits and next gate

1. The source has not yet been compiled by Unity `2018.4.11f1`; this environment does not include the Unity Editor or a C# compiler.
2. The `Player`, `SkyboardData`, and `eoFJwfC` source models remain partial reconstructions. This work restores the protected small-float storage primitive and strengthens its movement smoke coverage; it does not complete `PlayerAttributes.GetSpeedByType` or player movement integration.
3. Exact RNG seeding and initial slot selection are not yet claimed to match byte-for-byte across runs.
4. This is not evidence of a working online backend, matchmaking, Clash Squad, or Lone Wolf session.

**Verification command after pulling the source:** open the project with Unity `2018.4.11f1`, allow script compilation to finish, and capture the first compiler/import errors in `Editor.log`. The independent smoke workflow is also available under `.github/workflows/ffnova-movement-smoke.yml`.
