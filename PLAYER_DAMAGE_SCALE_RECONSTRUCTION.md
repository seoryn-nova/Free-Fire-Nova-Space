# Free Fire 1.62.2 — Damage Scale Map Reconstruction

**Status:** isolated helper reconstructed from native ARMv7 disassembly  
**Native type:** GCommon.Obfuscate.dlaSAEu  
**Native field layout:** dictionary at object offset +0x8; cached aggregate float at +0xC  
**Implementation:** FF NOVA SPACE/Assets/Scripts/Assembly-CSharp/GCommon/Obfuscate/dlaSAEu.cs

## Evidence-backed behavior

| Native RVA | Recovered operation | Implemented API |
|---|---|---|
| 0x1ED6478 | Constructor allocates Dictionary<string,float> | dlaSAEu() |
| 0x1ED6504 | Replaces the dictionary and sets cached aggregate to 1.0f | Initialize() |
| 0x1ED658C | Clears dictionary, then recomputes aggregate | Clear() |
| 0x1ED660C | Starts at 1.0f, multiplies all stored values | RecomputeAggregate() |
| 0x1ED67D8 | Gets a key; absent key returns 1.0f | GetScale() |
| 0x1ED6898 | Stores Mathf.Max(0,value), then recomputes | SetScale() |
| 0x1ED6968 | Removes a key, then recomputes | RemoveScale() |
| 0x1ED69F0 | Boolean false returns aggregate; true returns -1.0f | GetAggregate() |

The Mathf.Max call used by the setter was independently identified in the method index at RVA 0x2917944.

## Important semantic details

- The aggregate is a product, not a sum.
- Missing keys contribute the neutral factor 1.0f.
- Negative input values are clamped to 0.0f.
- Removing an absent key still triggers a recomputation.
- Clearing the map yields an aggregate of 1.0f.
- The native constructor allocates the dictionary but does not write the cached aggregate field; that field is zero-initialized until the separate initialization routine runs. The reconstruction retains that distinction. Call Initialize() at the equivalent owner lifecycle point.

## PlayerAttributes field recovery

Selected direct fields and accessors are restored in `COW.GamePlay.PlayerAttributes` using native getters/setters and the recovered field index:

| Native offset | Restored member |
|---|---|
| `+0x40` | `SkillBiteArmorRate`, `GetBiteArmorRate()` |
| `+0x44` | `FSModeBitArmorRate` |
| `+0x48` | `FSModeFireAccuracy` |
| `+0x4C` | `FSModeHeadShotDamageRate` |
| `+0x50` | FS-mode weapon-type damage-rate dictionary |
| `+0x54` | `FSModeReduceActiveSkillCDRate` |
| `+0x58` | `FSModeUseMedikitFasterRate` (constructor default 1.0) |
| `+0x5C` | `SkillAmmoRecoveryRate` |
| `+0x60` | `InVehicleDamageReductionRate`, `GetDamageReductionRate()` |
| `+0x64` | `FrontDamageReductionRate` |
| `+0x68` | `FrontDamageReductionAngleMax` |
| `+0x6C` | `BuffDamageRate`, `GetDamageRate()` (constructor default 1.0) |
| `+0x70` / `+0x71` | `IsAmmoFree` / `IsIsUnkillableBuffTriggered` |
| `+0x74` | `SkillStreeBoySpeedScale` (constructor default 1.0) |
| `+0x78` / `+0x7C` | `SkillScatterRate` / `SkillScatterRateSighting` |
| `+0x9C` | Per-scale-type `dlaSAEu` dictionary |
| `+0xC8` / `+0xCC` | `HeadShotDamageDecreaseScale` / `LimbDamageIncreaseScale` |
| `+0xE0` | `CostHPAddDamageScale` (constructor default 1.0) |

The `+0xC8` and `+0xCC` offsets were cross-checked against the actual ARMv7 getter bodies, not inferred from adjacent field names.

## Boundaries

This is only the scale-map utility. It is not the complete damage formula and does not implement hit location, armor, headshot, frontal reduction, weapon-type factors, shields, vehicles, or server authority.

The original PlayerAttributes Dummy stub has now been replaced by a partial implementation that owns a dictionary of these maps and lazily constructs/initializes them in GetScaleMapByScaleType(int). The same commit restores selected damage-related fields and direct getters/setters whose native bodies are simple field loads/stores. The Player class and the complete damage-calculation call chain remain Dummy/unrestored, so this is not yet wired into live player damage. The native boolean parameter on the aggregate getter is reproduced as observed (true returns -1.0f); its higher-level meaning is not yet known.

## Validation

The implementation was transcribed from the matching native function addresses and checked against the symbol index. Unity C# compilation and runtime tests have not yet been run in this environment.
