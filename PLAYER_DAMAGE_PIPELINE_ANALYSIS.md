# Free Fire 1.62.2 — Native Damage Pipeline Analysis

**Target binary:** Android ARMv7 IL2CPP  
**Main calculator:** \`COW.GamePlay.woZmHkA.AfNenhd\` at RVA \`0x11FB8A0\`  
**Return:** \`int\`  
**Status:** call graph and several multiplier stages identified; full formula is not yet reconstructed.

## Native entry point

The matching method-index signature is:

\`\`\`csharp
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
\`\`\`

The declaration above preserves the obfuscated type names from the symbol index. The implementation is native machine code, not available C# source.

Two adjacent helpers in the same native type are also called:
- \`K[B~PGL(Player, int)\` at \`0x11FB770\`, returns \`float\`.
- \`FQJXP}{(TNugLVg, int, float)\` at \`0x11FB384\`, returns \`float\`.

Their exact high-level contracts remain unresolved.

## Confirmed scale-map behavior

The main calculator calls \`PlayerAttributes.GetScaleMapByScaleType\` twice in the observed branch:

| Call site | Enum integer passed | Follow-up |
|---|---:|---|
| \`0x11FC014\` | \`1\` | calls \`dlaSAEu.GetAggregate(false)\` at \`0x1ED69F0\` |
| \`0x11FC130\` | \`3\` | calls \`dlaSAEu.GetAggregate(false)\` at \`0x1ED69F0\` |

For each of those stages, the accumulated integer damage is converted to float, multiplied by the map aggregate, then converted back to a signed integer by \`vcvt.s32.f32\`. Therefore the operation is not a single final floating-point multiplier: integer conversion occurs after each map stage.

The numeric enum meanings (the symbolic names behind values 1 and 3) have not been proven from the currently recovered enum metadata. The reconstruction therefore stores scale maps by integer key and does not invent public enum names.

## Confirmed components referenced by the damage function

The disassembly contains direct calls to, or reads from, the following components:

| Component | Native reference | What is established |
|---|---|---|
| Four Symbols mode | \`GameFacade.IsFourSymbolsMode()\` \`0x11D1E20\` | mode-gated branch |
| Player attributes | \`Player.get_Attributes()\` \`0x7F8B8C\` | obtains attacker/target attributes |
| Head-shot rate | \`PlayerAttributes.get_FSModeHeadShotDamageRate()\` \`0xC2EF84\` | reads field \`+0x4C\` |
| Skill scaling | \`GetSkillDamageScale\` \`0xC2FD18\` | invoked with a skill/context object; full contract not yet decoded |
| Skill scale limiting | \`IsSkillDamageLimitedScaleEffecting\` \`0xC2FCD0\` | checks PlayerAttributes fields \`+0xAC\`, \`+0xB0\` and a skill discriminator at \`+0x58\` |
| Scale-map lookup | \`GetScaleMapByScaleType\` \`0xC2ECE4\` | lazy dictionary lookup/create |
| Aggregate factor | \`dlaSAEu.GetAggregate(false)\` \`0x1ED69F0\` | reads cached product of string-keyed factors |
| FS-mode weapon factor | \`GetFSModeWeaponTypeDamageRate()\` \`0xC2EF94\` | accesses the weapon-type factor map |
| Limb modifier | \`get_LimbDamageIncreaseScale()\` \`0xC2F568\` | reads PlayerAttributes field \`+0xCC\` |
| Front-angle modifier | \`get_FrontDamageReductionRate()\` \`0xC2F0EC\`; \`get_FrontDamageReductionAngleMax()\` \`0xC2F0FC\` | reads frontal reduction values; vector/angle operations also occur |
| Head modifier | \`get_HeadShotDamageDecreaseScale()\` \`0xC2F558\` | reads PlayerAttributes field \`+0xC8\` |
| Reborn safe-zone branch | \`GameFacade.IsRebornMode()\`, \`SafeZone.IsInRebornFinal\` \`0xB70DA0\` | mode/final-zone conditional path |
| AP / shield | \`Player.get_CurAP()\`, \`Player.ShowShieldAttackedEffect()\` | shield/AP path is present |
| Bite armour | \`GetBiteArmorRate()\` \`0xC2EF5C\` | reads field \`+0x40\` |
| Four Symbols armour | \`get_FSModeBitArmorRate()\` \`0xC2EF64\` | reads field \`+0x44\` |
| Damage reduction | \`GetDamageReductionRate()\` \`0xC2F10C\` | reads field \`+0x60\` |
| Final event | \`EventDispatcher.DispatchEvent()\` \`0x1F5EAC0\` | dispatches an event after damage processing |
| Death-state check | \`Player.get_IsDieing()\` \`0x7FFAE8\` | dying-state condition appears near the end |

The method also uses transforms/vectors (\`Entity.get_Forward\`, \`Entity.get_Right\`, \`Vector3.Cross\`, \`Vector3.Dot\`, \`Vector3.Angle\`) and several skill, inventory, audio, and effect routines.

## High-level order visible in the disassembly

The observed function performs mode/input validation, obtains relevant player/skill state, applies conditional skill and scale-map stages, uses additional weapon/hit-context factors, evaluates limb/head/front-facing modifiers, branches for Reborn safe-zone state, then processes AP/armour/reduction and dispatches follow-up events.

This describes observed control-flow dependencies only. Different damage types and mode flags take different branches; it is not a universal linear formula.

## What is still missing

1. Decode the full bodies and contracts of \`GetSkillDamageScale\`, \`K[B~PGL\`, and \`FQJXP}{\`.
2. Resolve the numeric names/semantics of scale enum values 1 and 3.
3. Recover \`Player\`, \`DamageInfo\`, hit-location, weapon and armour data structures.
4. Trace how the native server validates or overrides the client-side result.
5. Verify rounding/overflow and each conditional path against controlled runtime observations.

Until those steps are complete, do not replace the original damage calculator with a guessed formula or call this a functional combat system.
