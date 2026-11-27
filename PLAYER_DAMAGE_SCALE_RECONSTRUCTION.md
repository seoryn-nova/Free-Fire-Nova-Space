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

## Still unresolved

The following native methods have nontrivial logic and are not replaced with guesses:

- GetSpeedByType (RVA 0xC2E350)
- GetScatterRate (RVA 0xC2F17C)
- GetSkySurfingMaxHSpeed / GetSkyDivingMaxHSpeed / GetParachutingMaxVSpeed
- IsSkillDamageLimitedScaleEffecting / GetSkillDamageScale
- The full native combat calculator and server-authoritative damage path

This restoration improves PlayerAttributes coverage but does not constitute the complete combat system or a playable online mode. The main damage calculator still has conditional branches for mode, skill, weapon, body region, armour/AP and death/event handling.

## Validation gates

Run py -3 tools/validate_player_damage_recovery.py.

This checks original script GUIDs, field offsets, supported method contracts and serialized member shapes. Unity import, C# compilation, scene integration, Android build and device behavior have not yet been verified.
