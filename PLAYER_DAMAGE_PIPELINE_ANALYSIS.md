# Free Fire 1.62.2 — Native Damage Pipeline Analysis

**Target binary:** Android ARMv7 IL2CPP  
**Main calculator:** COW.GamePlay.woZmHkA.AfNenhd at RVA 0x11FB8A0  
**Return:** int  
**Status:** call graph and several multiplier stages identified; full formula is not yet reconstructed.

## Native entry point

The matching method-index signature is:

    public static int AfNenhd(
        int damageContext,
        woZmHkA damageData,
        Player attacker,
        Player target,
        int damageType,
        ohSG[ek weapon,
        ytMNhlw hitContext,
        out YCyVjyh result,
        out bool handled,
        float extra = 0,
        bool flag = false)

The declaration preserves obfuscated type names from the symbol index. The implementation is native machine code, not available C# source.

Two adjacent helpers in the same native type are also called:
- K[B~PGL(Player, int) at 0x11FB770, returns float.
- FQJXP}{(TNugLVg, int, float) at 0x11FB384, returns float.

Their exact high-level contracts remain unresolved.

## Confirmed scale-map behavior

The main calculator calls PlayerAttributes.GetScaleMapByScaleType twice in the observed branch:

| Call site | Enum integer passed | Follow-up |
|---|---:|---|
| 0x11FC014 | 1 | calls dlaSAEu.GetAggregate(false) at 0x1ED69F0 |
| 0x11FC130 | 3 | calls dlaSAEu.GetAggregate(false) at 0x1ED69F0 |

For each stage, accumulated integer damage is converted to float, multiplied by the map aggregate, then converted back to a signed integer by vcvt.s32.f32. Conversion occurs after each map stage, not only once at the end.

The enum values are proven by dump.cs:
- PlayerAttributes.FLU{PD| Damage = 1
- PlayerAttributes.FLU{PD| DamageReduce = 3

The reconstruction uses an int-backed key to avoid inventing a deobfuscated enum identifier.

## PlayerAttributes restoration progress

Direct native accessors now represented in PlayerAttributes.cs:
- Drive, eat and fist-strengthening scales
- Ammo weight thresholds and kill bonuses
- Bite armour, Four Symbols armour, head-shot, vehicle and front-angle reductions
- FS-mode accuracy, head-shot rate, weapon-type damage factors, skill cooldown and medikit rate
- Buff damage rate, ammo-free and unkillable state
- Scatter and attack-delay modifiers
- Grenade damage/range and item-healing modifiers
- Head/limb damage modifiers and sky-surfing/diving/parachuting speed additions
- Fire interval and cost-HP damage modifiers

Additional restored helper operations:
- GetSpecialRunSpeedScale: native key -999 returns -1.0; missing normal keys return 1.0
- AddReloadScale / GetReloadScale: scale updates accumulate from 1.0 and missing keys return 1.0
- Mark-state tracking for Moco (0) and DeliveryMarkEnemy (1)
- FS-mode weapon-rate insertion/removal and per-scale-type dlaSAEu maps
- Limited-damage counters at +0xAC/+0xB0, including the native "unused count" comparison
- The limited-damage weapon allow-list bitmask 0x3857 (Rifle, Sniper, HandGun, ShotGun, SubMachineGun, HealingGun, ChargeGun and HeavyWeapon)
- Original 12-value PlayerAttributes movement selector restored as `MovementSpeedType`; native `GetSpeedByType` primary switch mapped (Run/Crouch/Creep/Dying/Dash/Swimming/SwimmingSurf/SwimmingDash/JetFly variants)
- `COW.GameVarDef` (TypeDef 3437) is now mapped as the sky-speed settings provider; 12 movement defaults were restored from its native static constructor, and all three `GetSky*Max*Speed` helpers now have C# implementations backed by the recovered formulas
- Player skyboard and jet-pack backing fields mapped at `+0x3D4` and `+0x644`; `SkyboardData.swimSurfingSpeed` mapped at `+0x40`, and the four `eoFJwfC` jet-speed wrappers mapped at `+0x10..+0x1C`

This does not mean the complete damage formula has been restored. GetSkillDamageScale, the remaining shared-tail dependencies of GetSpeedByType, GetScatterRate, the remaining 1,042 `GameVarDef` static fields, and several combat branches remain unresolved. The Player-to-SkyboardData/jet-pack field relationships, wrapper storage declarations, and ten related native RVAs have now been checked against the full IL2CPP CSV exports; the source models are not yet implemented because `Player.cs` remains an AssetRipper shell and the `TssSdtLongSlot` storage algorithm is still unresolved. See [PLAYER_MOVEMENT_MODEL_RECOVERY.md](PLAYER_MOVEMENT_MODEL_RECOVERY.md) and run `tools/validate_player_movement_metadata.py` against the same artifact before relying on these mappings. The full C# movement method remains blocked by the missing owner APIs and dependent item/mode logic.

## Confirmed calculator dependencies

| Component | Native reference | What is established |
|---|---|---|
| Four Symbols mode | GameFacade.IsFourSymbolsMode() 0x11D1E20 | mode-gated branch |
| Player attributes | Player.get_Attributes() 0x7F8B8C | obtains attacker/target attributes |
| Head-shot rate | PlayerAttributes.get_FSModeHeadShotDamageRate() 0xC2EF84 | reads field +0x4C |
| Skill scaling | GetSkillDamageScale 0xC2FD18 | invoked with a skill/context object; full contract not yet decoded |
| Skill scale limiting | IsSkillDamageLimitedScaleEffecting 0xC2FCD0 | checks the same +0xAC/+0xB0 limited-damage counters and a skill discriminator at +0x58 |
| Scale-map lookup | GetScaleMapByScaleType 0xC2ECE4 | lazy dictionary lookup/create |
| Aggregate factor | dlaSAEu.GetAggregate(false) 0x1ED69F0 | reads cached product of string-keyed factors |
| FS-mode weapon factor | GetFSModeWeaponTypeDamageRate 0xC2EF94 | accesses the weapon-type factor map |
| Limb modifier | get_LimbDamageIncreaseScale 0xC2F568 | reads PlayerAttributes field +0xCC |
| Front-angle modifier | get_FrontDamageReductionRate 0xC2F0EC; get_FrontDamageReductionAngleMax 0xC2F0FC | reads frontal reduction values; vector/angle operations also occur |
| Head modifier | get_HeadShotDamageDecreaseScale 0xC2F558 | reads PlayerAttributes field +0xC8 |
| Reborn safe-zone branch | GameFacade.IsRebornMode(), SafeZone.IsInRebornFinal 0xB70DA0 | mode/final-zone conditional path |
| AP / shield | Player.get_CurAP(), Player.ShowShieldAttackedEffect() | shield/AP path is present |
| Bite armour | GetBiteArmorRate 0xC2EF5C | reads field +0x40 |
| Four Symbols armour | get_FSModeBitArmorRate 0xC2EF64 | reads field +0x44 |
| Damage reduction | GetDamageReductionRate 0xC2F10C | reads field +0x60 |
| Final event | EventDispatcher.DispatchEvent() 0x1F5EAC0 | dispatches an event after damage processing |
| Death-state check | Player.get_IsDieing() 0x7FFAE8 | dying-state condition appears near the end |

The function also uses transforms/vectors (Entity.get_Forward, Entity.get_Right, Vector3.Cross, Vector3.Dot, Vector3.Angle) and several skill, inventory, audio, and effect routines.

## High-level control flow

The observed function performs mode/input validation, obtains relevant player/skill state, applies conditional skill and scale-map stages, uses additional weapon/hit-context factors, evaluates limb/head/front-facing modifiers, branches for Reborn safe-zone state, then processes AP/armour/reduction and dispatches follow-up events.

This describes observed control-flow dependencies only. Different damage types and mode flags take different branches; it is not a universal linear formula.

## Remaining reverse-engineering tasks

1. Decode GetSkillDamageScale, K[B~PGL and FQJXP}{ fully.
2. Verify the precise enum names for all scale values and identify the string keys stored in each dlaSAEu map.
3. Recover Player, DamageInfo, hit-location, weapon and armour data structures.
4. Trace how the native server validates or overrides the client-side result.
5. Verify rounding/overflow and each conditional path against controlled runtime observations.

Until those steps are complete, do not replace the original damage calculator with a guessed formula or call this a functional combat system.
