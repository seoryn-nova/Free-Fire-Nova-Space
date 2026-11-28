# Free Fire 1.62.2 — TssSdtSmallFloat / TssSdtLongSlot Recovery

**Target:** Unity IL2CPP, ARMv7 / ELF32  
**Evidence:** decoded `libil2cpp.so`, `dump.cs`, and IL2CPP type/field/method CSV exports from the `il2cpp-dummy-dlls-free-fire-1.62.2` Actions artifact.  
**Scope:** movement-relevant protected float storage only. This is not a complete restoration of every `TssSdt*` type.

## Native behavior verified

| Native method | RVA | Recovered behavior |
|---|---:|---|
| `TssSdtDataTypeFactory.GetValueArraySize()` | `0x1BEE040` | Returns `3` |
| `TssSdtDataTypeFactory.GetRandomValueIndex()` | `0x1BEE048` | Lazily obtains a shared RNG, calls `System.Random.Next(0, 255)`, caches the result as a byte; zero is also the uninitialized sentinel |
| `TssSdtDataTypeFactory.GetIntXORKey()` | `0x1BEE3A4` | Lazily obtains the shared RNG, calls `System.Random.Next(0, 65535)`, and caches the result in the independent 32-bit `m_int_xor_key` field at static offset +8; zero is the uninitialized sentinel |
| `TssSdtDataTypeFactory.GetLongXORKey()` | `0x1BEE54C` | Lazily obtains the same RNG, calls `System.Random.Next(0, 65535)`, sign-extends the result into a cached 64-bit key; zero is the uninitialized sentinel |
| `TssSdtLongSlot` constructor | `0x1BF0CE0` | Allocates a `long[3]`, directly reads the cached `m_int_xor_key` field, and stores its remainder modulo the array length in `m_index`; it does **not** call `GetIntXORKey()` itself |
| `TssSdtLongSlot.NewSlot(slot)` | `0x1BF0588` | Allocates and constructs a new slot; the input slot parameter is not read |
| `TssSdtLongSlot.GetValue()` | `0x1BF0630` | Reads `m_value[m_index] ^ m_xor_key` |
| `TssSdtLongSlot.SetValue(long)` | `0x1BF06E0` | Refreshes the cached XOR key, advances the index by one with wraparound, stores `value ^ key`, then commits the new index |
| `TssSdtLongSlot.CollectSlot(slot)` | `0x1BF0DD0` | Empty function (`BX LR`); no pool return or reuse behavior |
| `TssSdtSmallFloat.GetValue()` | `0x1BF16CC` | Reads the long slot, converts the long to float, divides by `1000.0f` |
| `TssSdtSmallFloat.SetValue(float)` | `0x1BF1724` | Multiplies by `1000.0f`, converts to signed 64-bit integer, and writes through `TssSdtLongSlot.SetValue` |
| `TssSdtSmallFloat` implicit conversion | `0x1BF17C8`, `0x1BF18D4` | Wrapper-to-float returns zero for a null wrapper; float-to-wrapper creates a wrapper and stores the value |

The random calls resolve to `System.Random.Next(int minValue, int maxValue)` (TypeDef 943, virtual slot 7 in `dump.cs`). The native factory reuses a single lazily created RNG object. The scaling constant was read from both ARM literal-pool locations used by `GetValue` and `SetValue`: raw bits `0x447A0000`, IEEE-754 value `1000.0f`.

## Reconstructed storage contract

- The wrapper stores a signed 64-bit fixed-point integer with a scale of 1000.
- Precision is therefore quantized to increments of 0.001 for finite values in the representable range.
- The long slot contains a three-entry array, a cached long XOR key, and an active index.
- Each write moves to the next ring-buffer entry and stores the XOR-encoded value there. Reads decode only the active entry.
- The slot's initial cursor is derived from the independent cached integer XOR key: `m_int_xor_key % 3`. The constructor reads the field directly and therefore leaves the cursor at zero when that cache has not yet been populated. `GetIntXORKey()` initializes the cache lazily when called elsewhere.
- `GetRandomValueIndex()` is a separate byte cache and is not the cursor source used by `TssSdtLongSlot::.ctor`. Long-value encoding uses the separate cached `m_long_xor_key`.
- The original native `CollectSlot` is a no-op, so no object-pool reuse was introduced. The C# version adds a lock around the shared `Random` state to avoid concurrent corruption; this synchronization is a defensive implementation detail, not a claim about an original native lock.

## Source added to the Unity project

- `TssSdtDataTypeFactory.cs`
- `TssSdtLongSlot.cs`
- `TssSdtSmallFloat.cs`

These declarations are in the global namespace, matching the recovered TypeDefs. The factory implementation restores the four methods used or independently verified in this movement-storage slice: GetValueArraySize, GetRandomValueIndex, GetIntXORKey, and GetLongXORKey. The short/ushort/uint/ulong encoders and the other TssSdt wrapper types are not claimed as restored.

## Limits and next gate

1. The source has not yet been compiled by Unity `2018.4.11f1`; this environment does not include the Unity Editor or a C# compiler.
2. The `Player`, `SkyboardData`, and `eoFJwfC` source models are still absent/dummy in the reconstructed Unity tree. This work restores the underlying small-float storage primitive only; it does not complete `PlayerAttributes.GetSpeedByType` or player movement integration.
3. The exact RNG seeding sequence is not required to read/write the protected values and is not claimed to match byte-for-byte across runs. The bounded random calls and zero-sentinel caching behavior are recovered; Unity runtime compilation and integration testing remain required.
4. This is not evidence of a working online backend, matchmaking, Clash Squad, or Lone Wolf session.

**Verification commands after pulling the source:** open the project with Unity `2018.4.11f1`, let script compilation finish, and capture the first compiler/import errors in `Editor.log`. Do not start wiring `Player` fields until this primitive compiles cleanly.