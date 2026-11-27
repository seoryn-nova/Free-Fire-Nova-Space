# Free Fire 1.62.2 — TssSdt storage recovery

**Target:** Unity 2018.4.11f1 · IL2CPP ARMv7 / ELF32  
**Analysis input:** `Il2CppDumper-Native-Analysis-FF1622` (`libil2cpp-decoded.so`, `types.csv`, `fields.csv`, `methods.csv`)  
**Implementation branch:** `integration/spine-runtime-3.7-20261127`

## Recovered contracts

| Type | TypeDef | Native evidence | Result |
|---|---:|---|---|
| `TssSdtDataTypeFactory` | 14142 | `GetValueArraySize` `0x1BEE040`; `GetLongXORKey` `0x1BEE54C` | Array size is 3. Long XOR key is lazily initialized with a fresh `System.Random` and `Random.Next(0, 65535)`; zero remains the uninitialized sentinel. |
| `TssSdtLongSlot` | 14147 | `.ctor` `0x1BF0CE0`; `NewSlot` `0x1BF0588`; `GetValue` `0x1BF0630`; `SetValue` `0x1BF06E0`; `CollectSlot` `0x1BF0DD0` | Three-element `long[]`; read is `m_value[m_index] ^ m_xor_key`; write refreshes the key, advances/wraps the index, stores `value ^ key`, and publishes the new index. `CollectSlot` is a one-instruction no-op. `NewSlot` allocates a new slot and does not reuse its argument. |
| `TssSdtSmallFloat` | 14162 | factory `0x1BF1640`; `GetValue` `0x1BF16CC`; `SetValue` `0x1BF1724`; conversions `0x1BF17C8`, `0x1BF18D4` | Wrapper owns a `TssSdtLongSlot`; read divides its `long` by 1000.0f; write multiplies by 1000.0f and converts to Int64 before storing. Implicit wrapper-to-float returns zero for a null wrapper. |

The relevant type/field declarations in the metadata index identify:

- `TssSdtLongSlot.m_value`: `long[]`
- `TssSdtLongSlot.m_xor_key`: `long`
- `TssSdtLongSlot.m_index`: `int`
- `TssSdtSmallFloat.m_slot`: `TssSdtLongSlot`

## Native implementation details

`GetValue` loads the slot array and index, reads the selected 64-bit value, XORs it with the 64-bit key, and returns the result.

`SetValue` obtains `TssSdtDataTypeFactory.GetLongXORKey()`, stores the key, computes `m_index + 1`, wraps to index zero when it equals the array length, writes the two 32-bit halves of `value ^ key` into the selected array element, and updates `m_index`.

The key-generation method's native body constructs `System.Random` (`mscorlib.System.Random..ctor`, RVA `0x24220EC`) and invokes the virtual `Random.Next(int minValue, int maxValue)` overload (`0x2422608`) with bounds 0 and 65535. It stores the returned signed Int32 value in the static Int64 key field. A zero return is not specially rejected; since zero also means “not initialized”, a subsequent call retries.

The `TssSdtSmallFloat.SetValue` native body multiplies by the exact float constant 1000.0f and passes the result through an IL2CPP float-to-Int64 helper at PLT stub `0x57F0F4`. The arithmetic scale is established; the helper's exact behavior for out-of-range and fractional edge cases has not yet been independently identified. The C# reconstruction currently uses an unchecked cast to `long`, which truncates toward zero.

## Explicit remaining uncertainty

The original `TssSdtLongSlot` constructor initializes `m_index` from a shared obfuscated/random-index source and normalizes it against the three-element array. The source of that shared index and the normalization helper at the constructor call site have not been fully resolved. The reconstruction initializes the index to zero. This is neutral for a fresh zero-filled array before the first write, and reads remain correct after each write because the same current index is used for both storing and reading; however, it does **not** reproduce the original initial cursor choice or internal anti-tamper state exactly.

This reconstruction is therefore a high-confidence recovery of the public storage/read/write behavior, not a claim of byte-for-byte or complete behavioral identity. Unity import/compile and Android runtime tests remain outstanding.

## Source files added

- `FF NOVA SPACE/Assets/Scripts/Assembly-CSharp/TssSdtDataTypeFactory.cs`
- `FF NOVA SPACE/Assets/Scripts/Assembly-CSharp/TssSdtLongSlot.cs`
- `FF NOVA SPACE/Assets/Scripts/Assembly-CSharp/TssSdtSmallFloat.cs`

Each source file has a new Unity `.meta` sidecar. Existing script GUIDs and scenes were not modified.
