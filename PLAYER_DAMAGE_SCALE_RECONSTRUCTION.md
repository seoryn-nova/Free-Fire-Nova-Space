# Free Fire 1.62.2 — Damage Scale Map and PlayerAttributes Reconstruction

**Status:** substantial partial reconstruction from ARMv7 native instructions and IL2CPP metadata  
**Target:** Android ARMv7 / Unity 2018.4.11f1  
**Native helper:** GCommon.Obfuscate.dlaSAEu  
**Validation:** tools/validate_player_damage_recovery.py

## Evidence sources

The implementation was cross-checked against fields.csv, methods.csv, dump.cs, and libil2cpp-decoded.so from the repository's 1.62.2 IL2CPP analysis artifact. Field offsets below are native object offsets; method addresses are native RVAs.

## dlaSAEu — multiplicative scale map

| Native RVA | Recovered operation |
|---|---|
| 0x1ED6478 | Constructor allocates Dictionary<string,float>; aggregate remains zero-initialized |
| 0x1ED6504 | Replaces dictionary and sets aggregate to 1.0 |
| 0x1ED658C | Clears dictionary and recomputes aggregate |
| 0x1ED660C | Multiplies all values starting from 1.0 |
| 0x1ED67D8 | Missing key returns 1.0 |
| 0x1ED6898 | Stores Mathf.Max(0,value), then recomputes |
| 0x1ED6968 | Removes key, then recomputes |
| 0x1ED69F0 | bool=false returns aggregate; bool=true returns -1.0 |

The aggregate is a product, not a sum. Missing factors are neutral (1.0). Negative values clamp to zero. Removing an absent key still triggers recomputation. PlayerAttributes lazily creates and initializes a scale map on its first GetScaleMapByScaleType(int) call.

## PlayerAttributes fields and constructor defaults

The native constructor is at RVA 0xC2E168. It allocates the reload-scale, mark-state, special-run-speed, FS-mode weapon-rate and per-scale-type dictionaries. It also initializes these scale fields to 1.0:

- +0x1C, +0x20, +0x24, +0x28
- +0x58, +0x6C, +0x74
- +0xA0, +0xA4, +0xA8
- +0xB4, +0xB8, +0xBC, +0xC0, +0xC4
- +0xDC, +0xE0, +0xE8

DamageDecreaseRateInPreparation at +0xE4 is an original public field and remains a field, not a property, so its Unity-serialized member shape is preserved.

## Direct field accessors

These methods are single native field loads/stores and are restored as C# properties:

| Offset | C# member |
|---|---|
| +0x1C | DriveSpeedScale |
| +0x24 / +0x28 | EatSpeedScale / FistStrengthenScale |
| +0x2C / +0x30 | AmmoWeightReduceThreadHold / AmmoWeightReduceRemaining |
| +0x34 / +0x38 / +0x3C | EPBonusOfKill / ArmorBonusOfKill / ExtraHP |
| +0x40 | SkillBiteArmorRate; GetBiteArmorRate() |
| +0x44 / +0x48 / +0x4C | FSModeBitArmorRate / FSModeFireAccuracy / FSModeHeadShotDamageRate |
| +0x54 / +0x58 / +0x5C | FSModeReduceActiveSkillCDRate / FSModeUseMedikitFasterRate / SkillAmmoRecoveryRate |
| +0x60 | InVehicleDamageReductionRate; GetDamageReductionRate() |
| +0x64 / +0x68 | FrontDamageReductionRate / FrontDamageReductionAngleMax |
| +0x6C | BuffDamageRate; GetDamageRate() |
| +0x70 / +0x71 | IsAmmoFree / IsIsUnkillableBuffTriggered; IsUnKillable() |
| +0x74 / +0x78 / +0x7C | SkillStreeBoySpeedScale / SkillScatterRate / SkillScatterRateSighting |
| +0xA0 / +0xA4 | GrenadeDamageScale / GrenadeRangeScale |
| +0xB4 / +0xB8 / +0xBC / +0xC0 / +0xC4 | ScatterSpeedClientScale / SkillStreetBoyScatterMaxScale / ScatterMaxClientScale / AttackDelayScale / ItemHealingEffectScale |
| +0xC8 / +0xCC | HeadShotDamageDecreaseScale / LimbDamageIncreaseScale |
| +0xD0 / +0xD4 / +0xD8 | ExtraSkySurfingMaxHSpeed / ExtraSkyDivingMaxHSpeed / ExtraParachutingMaxVSpeed |
| +0xE0 / +0xE8 | CostHPAddDamageScale / FireIntervalScale |

Owner is a setter-only property backed by +0x0C. The public EffectOwner field at +0x80 is represented by a 0x18-byte explicit-layout EffectOwnerData struct; the native conversion stores five raw components at offsets 0x00, 0x04, 0x08, 0x09 and 0x10, while equality compares the first 32-bit word. The replacement type name is descriptive because the original type name is obfuscated. SpecialRunSpeedScale, ShowEnermyTargetOnMap, ShowEnermyTargetOnHud, GrenadeThrowSpeedScale, and DamageDecreaseRateInPreparation retain field shape.

## Additional recovered behavior

| RVA | Method | Recovered behavior |
|---|---|---|
| 0xC2EDFC | GetSpecialRunSpeedScale(int) | key -999 => -1.0; otherwise dictionary lookup; missing key => 1.0 |
| 0xC2EED4 | SetDebugSpeedScale(float) | direct store to +0x20 |
| 0xC2F294 | AddReloadScale(int,float) | current stored value, or 1.0 if absent, plus supplied delta |
| 0xC2F3A0 | GetReloadScale(int) | dictionary lookup; missing key => 1.0 |
| 0xC2F78C | GetCurrentMarkState(uint) | searches the mark ID across state lists |
| 0xC2F9D4 | AddMarkState(MarkState,uint) | creates a per-state List<uint> if absent, then appends |
| 0xC2FB44 | RemvoeMarkState(MarkState,uint) | removes the ID from the selected list |
| 0xC2FC08 | ClearMarkState(MarkState) | clears the selected list without deleting its dictionary key |
| 0xC2F480 | UpdateExtraLimitedTimeDamageRate(float) | adds the supplied delta to +0xA8 |
| 0xC2F494 | GetExtraLimitedTimesDamageRate() | returns the accumulated float at +0xA8 |
| 0xC2F49C / 0xC2F4AC | UpdateExtraDamageLimitedTimes / GetDamageLimitedTimes | adds to / reads integer counter +0xAC |
| 0xC2F4B4 / 0xC2F4C4 | UpdateDamageEffectTimes / GetDamageEffectTimes | adds to / reads integer counter +0xB0 |
| 0xC2F4CC | HasUnusedLimitedTimesDamage() | true iff +0xAC is at least 1 and +0xB0 is lower than +0xAC |
| 0xC2F4F0 | IsLimitedTimesDamageValidWeapon(enum) | fixed allow-list mask 0x3857; values above 13 are rejected |

The nested enum values are Moco=0 and DeliveryMarkEnemy=1. The native spelling RemvoeMarkState is preserved to match the original API.

## Movement-speed lookup reconstruction

**Native method:** `PlayerAttributes.GetSpeedByType` at RVA `0xC2E350`  
**Selector:** original nested enum TypeDef 4762; the restored source name is `MovementSpeedType`.

The native switch accepts values 0–11. Any value above 11 returns `-1.0f`. The original numeric enum values are restored in `PlayerAttributes.cs`:

| Value | Selector | Confirmed primary source |
|---:|---|---|
| 0 | Run | movement-settings object at owner-independent global config offset `+0x00` |
| 1 | Crouch | config `+0x08`, multiplied by the aggregate scale map for key 4 (`CrouchSpeed`) |
| 2 | Creep | config `+0x0C` |
| 3 | Dying | config `+0x10` |
| 4 | Dash | recursively obtains Run speed, multiplies config `+0x04` and special-speed factor key `-1` |
| 5 | Swimming | config `+0x1E8` (488) |
| 6 | SwimmingSurf | owner's current `SkyboardData.swimSurfingSpeed` at object offset `+0x40` when positive; otherwise config `+0x1EC` (492) |
| 7 | SwimmingDash | config `+0x1E8` × config `+0x1F4` (500) × special-speed factor key `-1` |
| 8 | JetFly | first `TssSdtSmallFloat` movement value in current `eoFJwfC` jet-pack data, offset `+0x10` |
| 9 | JetFlyDash | second jet-pack movement value, offset `+0x14` |
| 10 | JetFlyV | third jet-pack movement value, offset `+0x18` |
| 11 | JetFlyVDash | fourth jet-pack movement value, offset `+0x1C` |

For the four JetFly selectors, the native code converts the selected `TssSdtSmallFloat` through its implicit-float operator at RVA `0x1BF17C8`. If the current jet-pack data object is absent, the switch falls back to a zero float for those branches.

The corresponding owner data members are also pinned down in metadata and native getters:
- `Player.get_CurSkyboardData()` / setter at `0x8168D4/0x8168DC` directly read/write the Player backing field at `+0x3D4`.
- `Player.get_CurrentJetPackData()` at `0x8759E0` directly reads the Player backing field at `+0x644`.
- `SkyboardData.swimSurfingSpeed` is at `+0x40`.
- The first four `eoFJwfC` jet movement wrappers are `TssSdtSmallFloat` fields at `+0x10`, `+0x14`, `+0x18`, and `+0x1C`.

The owner relationships are now independently verified from the IL2CPP field table and native accessors: `Player` stores `SkyboardData` at `+0x3D4` and `eoFJwfC` at `+0x644`; `SkyboardData.swimSurfingSpeed` is at `+0x40`; and the first four `eoFJwfC` movement wrappers are `TssSdtSmallFloat` fields at `+0x10..+0x1C`. The wrapper itself stores a `TssSdtLongSlot`, whose array/key/index field layout is now mapped. However, `Player.cs` remains an AssetRipper shell, these data classes are still absent from the reconstructed C# source, and the native allocation/XOR/index/reuse behavior of `TssSdtLongSlot` is not yet recovered. The exact mapping and a repeatable CSV validator are documented in [PLAYER_MOVEMENT_MODEL_RECOVERY.md](PLAYER_MOVEMENT_MODEL_RECOVERY.md).

The `SkyboardData` offset is independently supported by the IL2CPP field metadata: the encrypted field offset for `swimSurfingSpeed` decodes to `+0x40` using the metadata page mask `0x1F1F1F1F`. The branch tests this value against zero before selecting it or the global fallback.

After the primary switch, the native method enters shared conditional logic that reads the owner's held item and applies more movement modifiers. It also calls `GetSpecialRunSpeedScale` with several negative keys (including `-1`, `-3`, `-5`, `-6`, `-7`, and conditional keys `-9`, `-10`, `-11`); their exact gameplay labels are not yet established. A conditional branch reads the `+0x74` StreetBoy speed scale and uses `Mathf.Min(1.0f, value)`. Four Symbols mode gates additional factors. The values and predicates behind every shared-tail branch are not yet fully mapped, so this is a verified branch map, not a replacement formula.

**Why the C# method is not yet implemented:** `Player.cs` is still an AssetRipper dummy shell, so the required owner APIs (`get_CurSkyboardData`, `get_CurrentJetPackData`, `GetItemOnHand`) and their state are not available in the reconstructed project. The native lookup also reads the original global movement-settings object, whose managed type and field API have not yet been mapped. The enum is restored, but a partial C# method with guessed defaults would silently diverge from the original client.

## Sky-speed accessors

The three native max-speed helpers are no longer formula-unknown. Their ARMv7 bodies at RVAs `0xC2F5A8`, `0xC2F644`, and `0xC2F6E0` all load the same global movement-settings object through the class-static pointer at `+0x5C`, then add a PlayerAttributes field:

| Native method | Recovered formula | Source field |
|---|---|---|
| `GetSkySurfingMaxHSpeed()` | global movement settings `+0x90` (144) + PlayerAttributes `+0xD0` | `ExtraSkySurfingMaxHSpeed` |
| `GetSkyDivingMaxHSpeed()` | global movement settings `+0x74` (116) + PlayerAttributes `+0xD4` | `ExtraSkyDivingMaxHSpeed` |
| `GetParachutingMaxVSpeed()` | global movement settings `+0xB0` (176) + PlayerAttributes `+0xD8` | `ExtraParachutingMaxVSpeed` |

Each helper returns a direct floating-point addition; there is no clamp or multiplier in these three bodies. The class-static initialization guard is boilerplate and does not alter the result formula.

**Managed provider recovered:** the object is `COW.GameVarDef` (TypeDef 3437), not `GameConfig`. The matching metadata field rows and the ARMv7 static constructor at RVA `0x10EA8CC` confirm the source names and default values. The project now restores 12 movement fields used by this first-pass movement path and the three C# max-speed accessors. The original type contains 1,054 fields; the remaining 1,042 fields and unrelated dependent methods are intentionally not fabricated. The restored values include RunSpeed 3.25, DashSpeedScale 1.4, CrouchSpeed 1.9, CreepSpeed 0.8, DieingSpeed 0.5, ShoalSpeedScale 0.7, SkyDivingMaxHSpeed 5, SkySurfingMaxHSpeed 20, ParachutingMaxVSpeed -8, SwimSpeed 2.4, SwimSurfSpeed 2.9 and SwimDashScale 1.1.

## Still unresolved

The following native methods have nontrivial logic and are not replaced with guesses:

- Remaining shared-tail conditions and managed dependencies inside GetSpeedByType (RVA 0xC2E350); the primary 12-way switch is now mapped
- GetScatterRate (RVA 0xC2F17C)
- Remaining 1,042 GameVarDef static fields (12 of 1,054 restored) and any configuration paths outside the movement subset
- Native allocation/XOR/index/reuse semantics of TssSdtLongSlot and TssSdtSmallFloat; the owner field/type mappings are verified, but Player remains a dummy shell and those data-model source classes are not yet reconstructed
- IsSkillDamageLimitedScaleEffecting / GetSkillDamageScale
- The full native combat calculator and server-authoritative damage path

This restoration improves PlayerAttributes coverage but does not constitute the complete combat system or a playable online mode. The main damage calculator still has conditional branches for mode, skill, weapon, body region, armour/AP and death/event handling.

## Validation gates

Run py -3 tools/validate_player_damage_recovery.py and py -3 tools/validate_player_movement_metadata.py with the symbol-index CSV exports. See [PLAYER_MOVEMENT_MODEL_RECOVERY.md](PLAYER_MOVEMENT_MODEL_RECOVERY.md) for the movement metadata command and evidence.

This checks original script GUIDs, field offsets, supported method contracts and serialized member shapes. Unity import, C# compilation, scene integration, Android build and device behavior have not yet been verified.
