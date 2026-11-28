# Free Fire 1.62.2 — Player Movement Data-Model Recovery

**Analysis date:** 2026-11-27  
**Target:** Free Fire 1.62.2 · Unity IL2CPP · ARMv7 / ELF32  
**Evidence:** `Il2CppDumper-Native-Analysis-FF1622` artifact, `symbol-index/{types,fields,methods}.csv`, and the focused ARMv7 method map.

## Scope

This pass resolves the IL2CPP type and field relationships used by the primary movement-speed lookup and restores the protected numeric-storage primitives used by its data. It does **not** implement the original `Player` class, the complete item/virtual-dispatch modifier tail, or any server-authoritative movement protocol.

The original recovered declarations are obfuscated in places. Their TypeDef identities, field types, offsets and selected native method RVAs are used as the evidence. Clean names are not inferred from obfuscated identifiers unless the behavior is independently established.

## Confirmed data models

| Type | TypeDef | Namespace | Confirmed layout |
|---|---:|---|---|
| `SkyboardData` | 3165 | `COW` | `swimSurfingSpeed` at `+0x40` |
| `eoFJwfC` | 3784 | `COW.GamePlay` | Four leading jet movement wrappers at `+0x10`, `+0x14`, `+0x18`, `+0x1C` |
| `Player` | 4694 | `COW.GamePlay` | `SkyboardData` field at `+0x3D4`; `eoFJwfC` field at `+0x644`; `DamageZoneSpeedScale` at `+0x2A8` |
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

This confirms the owner links and native offsets. The current Unity `Player.cs` is a deliberately lightweight `MonoBehaviour` compatibility shell, not the original `Player : AttackableEntity` graph; these mappings do not make that shell a complete gameplay implementation.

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

## Protected numeric storage restored for movement data

The following storage relationships and source implementations are now present on the recovery branch:

- `TssSdtSmallFloat.m_slot` is a `TssSdtLongSlot` field at `+0x08`.
- `TssSdtLongSlot` contains `long[] m_value` at `+0x08`, `long m_xor_key` at `+0x10`, and `int m_index` at `+0x18`.
- `TssSdtLongSlot` uses a three-entry ring. Writes XOR the signed 64-bit fixed-point integer with the cached long key; reads decode the active entry.
- `TssSdtSmallFloat.SetValue` multiplies by `1000.0f`, converts to signed long (truncation toward zero), and writes through LongSlot. GetValue divides by `1000.0f`.
- The corresponding `TssSdtDataTypeFactory`, `TssSdtLongSlot`, and `TssSdtSmallFloat` C# source files now exist in the Unity project.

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

This is a reconstructed source slice backed by native disassembly, not a claim that all `TssSdt*` wrappers or every gameplay data dependency are complete. The separate `UlongSlot` initial index uses another TypeInfo/static-fields source at GOT slot `0x04099160`; the declaring owner is still unresolved and its C# source currently uses a documented zero-index fallback.

## Shared movement modifiers recovered after the selector

The native method calls `Player.GetItemOnHand()` at RVA `0x810544` and performs an IL2CPP class-hierarchy test on the returned item before using its movement-specific virtual methods.

The following virtual-table byte offsets are observed in the ARM call sequence. Their managed method names and the exact target item class are **not** recovered, so they are intentionally left as offsets rather than assigned invented names.

| Item vtable byte offset | Observed use | Recovery status |
|---:|---|---|
| `+0x1F8` | Returns an integer subsequently used as a special-run speed-scale key | Return use observed; signature/name unresolved |
| `+0x3D8` | Boolean gate for the item movement-speed stage | Boolean branch observed |
| `+0x200` | Returns an item movement-speed multiplier when the preceding gate is true | Float result observed; signature/name unresolved |
| `+0x3F8` | Boolean gate for a second auxiliary item effect | Boolean branch observed |
| `+0x1D8` | Returns another integer subsequently passed to the special-run scale lookup | Return use observed; signature/name unresolved |

When the item type check succeeds and the `+0x3D8` gate is enabled, the native code computes:

```text
itemStage = Mathf.Min(1.0f, itemSpeedScale * SkillStreetBoySpeedScale)
```

The `Mathf.Min` call resolves to native RVA `0x2917858`. `SkillStreetBoySpeedScale` is the recovered PlayerAttributes field at `+0x74`, with native constructor default `1.0f`.

When the `+0x3F8` gate is enabled, the code obtains an additional float from `COW.GamePlay.ytMNhlw.cNipkE()` at RVA `0x1605DF4` and multiplies it into the item stage. The exact managed meaning of that obfuscated helper is not inferred here.

The item class-hierarchy TypeInfo target and its runtime virtual method declarations remain open. The present source implements only the confirmed arithmetic as `PlayerAttributes.GetCappedItemMovementSpeedScale(float)`; it does **not** claim to perform the native item type test or virtual dispatch.

The common Player path also reads other movement factors:

- `Player.IsInShoal()` is observed at RVA `0x811050`. When the current Player exists and the shoal condition is true, the calculation uses `GameVarDef.ShoalSpeedScale` (static offset `+0x28`, recovered default `0.7f`).
- `Player.DamageZoneSpeedScale` is read from Player offset `+0x2A8`. The Player native constructor at RVA `0x80D738` writes `1.0f` to this field.
- In the native owner branch (`r9 != 0`), ARM `MVN` immediate decoding yields special-run keys `-2`, `-4`, `-6`, `-7`, and `-8`.
- In the Run-specific branch (`r8 != 0`), additional keys are `-9`, `-3`, and `-5`; its branch marker then gates FourSymbols key `-10` and the final Run-branch key `-11`. The `r4` marker is set by the Run branch, so these are not described as independent owner-only keys.
- Dash and SwimmingDash selector branches separately use key `-1`.

The exact predicate and selector conditions controlling every key are not completely mapped. These are observed call inputs, not a claim that every key applies to every selector.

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

The highest-value unresolved movement dependency is now the item hierarchy/virtual-dispatch contract: identify the exact item TypeInfo checked by the native method and map item virtual offsets `+0x1D8`, `+0x1F8`, `+0x200`, `+0x3D8`, and `+0x3F8` to real native signatures. Then reconstruct their predicates/results and integrate the verified common tail selector-by-selector. The original `Player : AttackableEntity` inheritance graph, serialized scene components, and server-authoritative movement synchronization remain separate recovery tasks.
