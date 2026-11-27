# Free Fire 1.62.2 — Player Movement Data-Model Recovery

**Analysis date:** 2026-11-27  
**Target:** Free Fire 1.62.2 · Unity IL2CPP · ARMv7 / ELF32  
**Evidence:** `Il2CppDumper-Native-Analysis-FF1622` artifact, `symbol-index/{types,fields,methods}.csv`, and the focused ARMv7 method map.

## Scope

This pass resolves the IL2CPP type and field relationships used by the primary movement-speed lookup. It does **not** implement the original `Player` class, the encrypted numeric-storage algorithm, the shared movement modifier tail, or any server-authoritative movement protocol.

The original recovered declarations are obfuscated in places. Their TypeDef identities, field types, offsets and selected native method RVAs are used as the evidence. Clean names are not inferred from obfuscated identifiers unless the behavior is independently established.

## Confirmed data models

| Type | TypeDef | Namespace | Confirmed layout |
|---|---:|---|---|
| `SkyboardData` | 3165 | `COW` | `swimSurfingSpeed` at `+0x40` |
| `eoFJwfC` | 3784 | `COW.GamePlay` | Four leading jet movement wrappers at `+0x10`, `+0x14`, `+0x18`, `+0x1C` |
| `Player` | 4694 | `COW.GamePlay` | `SkyboardData` field at `+0x3D4`; `eoFJwfC` field at `+0x644` |
| `PlayerAttributes` | 4761 | `COW.GamePlay` | `GetSpeedByType` at native RVA `0xC2E350` |
| `TssSdtLongSlot` | 14147 | global | `long[] m_value` at `+0x08`, `long m_xor_key` at `+0x10`, `int m_index` at `+0x18` |
| `TssSdtSmallFloat` | 14162 | global | `TssSdtLongSlot m_slot` at `+0x08` |

### Player owner fields

The `Player` field table contains these exact typed entries after decoding the protected field offsets:

- `+0x3D4`: a protected `SkyboardData` field (its original identifier is obfuscated).
- `+0x644`: a protected `eoFJwfC` field (its original identifier is obfuscated).

The corresponding getters/setter resolve to direct accessors:

| Method | Native RVA | Recovered signature |
|---|---:|---|
| `Player.get_CurSkyboardData()` | `0x8168D4` | returns `SkyboardData` |
| `Player.set_CurSkyboardData(SkyboardData)` | `0x8168DC` | stores `SkyboardData` |
| `Player.get_CurrentJetPackData()` | `0x8759E0` | returns `eoFJwfC` |

This confirms the owner links and native offsets. The `Player.cs` file in the reconstructed Unity project remains an AssetRipper dummy shell; these mappings do not make that shell a usable implementation.

### Skyboard movement value

`SkyboardData.swimSurfingSpeed` is a `float` at `+0x40`. In the `GetSpeedByType` primary switch, selector value `6` reads the current player's `SkyboardData.swimSurfingSpeed` and uses it only when it is positive; otherwise it falls back to the global movement-settings value at offset `+0x1EC` (`SwimSurfSpeed`).

Other recovered `SkyboardData` fields include the sky-diving and sky-surfing min/max speeds and deltas at `+0x18` through `+0x3C`. They are included in the field map, but this pass does not claim their complete runtime use.

### Jet movement values

The `eoFJwfC` metadata field table identifies these first four movement wrappers:

| Offset | Type | Role in `GetSpeedByType` |
|---:|---|---|
| `+0x10` | `TssSdtSmallFloat` | `JetFly` selector `8` |
| `+0x14` | `TssSdtSmallFloat` | `JetFlyDash` selector `9` |
| `+0x18` | `TssSdtSmallFloat` | `JetFlyV` selector `10` |
| `+0x1C` | `TssSdtSmallFloat` | `JetFlyVDash` selector `11` |

A fifth `TssSdtSmallFloat` field exists at `+0x20`. It is not one of the four values selected by the recovered 8–11 branch mapping; its purpose remains unassigned here.

When the current jet-pack data object is absent, the four jet selector branches fall back to a zero float. When present, the native method converts each selected wrapper using `TssSdtSmallFloat.op_Implicit(TssSdtSmallFloat)`.

## Wrapped-float storage contract

The type metadata confirms:

- `TssSdtSmallFloat.m_slot` is a `TssSdtLongSlot` field at `+0x08`.
- `TssSdtLongSlot.m_value` is a `long[]` at `+0x08`.
- `TssSdtLongSlot.m_xor_key` is a `long` at `+0x10`.
- `TssSdtLongSlot.m_index` is an `int` at `+0x18`.

Selected native method RVAs:

| Type / method | RVA |
|---|---:|
| `TssSdtSmallFloat.GetValue()` | `0x1BF16CC` |
| `TssSdtSmallFloat.SetValue(float)` | `0x1BF1724` |
| `TssSdtSmallFloat.op_Implicit(TssSdtSmallFloat)` | `0x1BF17C8` |
| `TssSdtSmallFloat.op_Implicit(float)` | `0x1BF18D4` |
| `TssSdtLongSlot.NewSlot(TssSdtLongSlot)` | `0x1BF0588` |
| `TssSdtLongSlot.GetValue()` | `0x1BF0630` |
| `TssSdtLongSlot.SetValue(long)` | `0x1BF06E0` |
| `TssSdtLongSlot.CollectSlot(TssSdtLongSlot)` | `0x1BF0DD0` |

**Recovery update (27 November):** the three-slot allocation, XOR read/write, cursor rotation, and initial cursor selection have now been reconstructed from native ARMv7. `GetRandomValueIndex` returns the factory's current int XOR-key field; the constructor normalizes it by the array length using the ARM EABI divide/modulo helper. The exact float-to-Int64 edge-case behavior remains open. Source implementations are present on the active integration branch.

## Movement selector boundary

The recovered primary switch in `PlayerAttributes.GetSpeedByType` at RVA `0xC2E350` accepts values `0–11`. Values above `11` return `-1.0f`.

| Value | Selector | Primary input established in the native branch |
|---:|---|---|
| 0 | Run | global movement settings `+0x00` |
| 1 | Crouch | global settings `+0x08`, then aggregate scale map key `4` |
| 2 | Creep | global settings `+0x0C` |
| 3 | Dying | global settings `+0x10` |
| 4 | Dash | recursive Run result × global settings `+0x04` × special-speed factor key `-1` |
| 5 | Swimming | global settings `+0x1E8` |
| 6 | SwimmingSurf | positive `Player.CurSkyboardData.swimSurfingSpeed`, otherwise global settings `+0x1EC` |
| 7 | SwimmingDash | global settings `+0x1E8` × `+0x1F4` × special-speed factor key `-1` |
| 8 | JetFly | current jet-pack wrapper at `+0x10`, or zero if absent |
| 9 | JetFlyDash | current jet-pack wrapper at `+0x14`, or zero if absent |
| 10 | JetFlyV | current jet-pack wrapper at `+0x18`, or zero if absent |
| 11 | JetFlyVDash | current jet-pack wrapper at `+0x1C`, or zero if absent |

The shared tail after this primary switch still reads held-item state and applies additional conditional movement factors. Its complete semantics remain unresolved. This table must not be treated as the full final movement formula.

## Reproducible metadata validation

A small validator and unit tests were added:

```powershell
py -3 tools\validate_player_movement_metadata.py `
  --types <artifact>\symbol-index\types.csv `
  --fields <artifact>\symbol-index\fields.csv `
  --methods <artifact>\symbol-index\methods.csv

py -3 -m unittest discover -s tools -p "test_validate_player_movement_metadata.py" -v
```

The validator checks the six TypeDef identities, protected field-offset decoding, the Player/Skyboard/jet-pack field relationships, wrapper storage declarations, and ten selected native RVAs. Its passing result proves the metadata contract only; it does not compile Unity C#, validate serialized scenes, or prove runtime equivalence.

## Next recovery step

Next: obtain a successful production-source C# smoke-test run, then validate the restored source in Unity 2018.4.11f1. After that, complete the `eoFJwfC` CSV column mapping and trace the unresolved shared movement modifier tail. The larger `Player` and `AttackableEntity` APIs remain separate recovery tasks.

## 27 November 2026 update — TssSdt backing storage recovered

The native ARMv7 bodies for the storage wrappers have now been traced further. Source reconstruction files were added on the Spine integration branch:

- `TssSdtDataTypeFactory.cs`: three-slot array constant and lazy long XOR-key generation via a fresh `System.Random` / `Random.Next(0, 65535)`.
- `TssSdtLongSlot.cs`: XOR read/write and three-element ring-index rotation.
- `TssSdtSmallFloat.cs`: lazy slot creation, 1000.0f scale, and implicit conversions.

The decoded native bodies establish those contracts, including the no-op `CollectSlot` and allocation-only `NewSlot`. The initial cursor contract is resolved: `GetRandomValueIndex` reads the factory's current int XOR-key field, and the constructor stores that value modulo the three-element array length. The field is zero until the int-key generator has been used, so first-call ordering in the full application still matters. The exact edge-case conversion behavior of the native float-to-Int64 helper is not yet proven. See [TSS_SDT_STORAGE_RECOVERY_20261127.md](TSS_SDT_STORAGE_RECOVERY_20261127.md).

A five-test Python reference-model suite was added for initial zero reads, initial cursor modulo behavior, XOR reversibility, three-slot rotation/wraparound, and thousand-scale float conversion. This is a reference-model test only; it is not a C# compile or Unity runtime test. A separate .NET 8 harness now compiles and executes the production C# source files, but its GitHub Actions job has not yet completed any steps. The `Player.cs` class remains a separate AssetRipper shell, so these types alone do not complete Player movement or make gameplay playable.
## 27 November 2026 update — primary movement source chain

The integration branch now contains partial source models for `GCommon.ResourceID`, `GCommon.IGetId`, `COW.ESourceType`, `SkyboardData`, and `eoFJwfC`. The Unity `Player` shell now derives from `AttackableEntity` and exposes the recovered skyboard/jet-data owner links.

`PlayerAttributes.GetPrimarySpeedByType` implements only the verified primary switch branches 0–11 from native RVA `0xC2E350`: Run, Crouch, Creep, Dying, Dash, Swimming, SwimmingSurf, SwimmingDash and four JetFly variants. The shared held-item/mode modifier tail remains excluded.

The `SkyboardData` data layout is metadata-backed and its initial parser uses recovered public field labels. The obfuscated `eoFJwfC` field-to-column mapping is unresolved, so its parser intentionally does not guess. The `CSVBaseData` common-string encoding and indexed parse path are also incomplete. No Unity Editor compile has been run.
