# Free Fire 1.62.2 — PlayerAttributes.GetSpeedByType

**Method:** `COW.GamePlay.PlayerAttributes.GetSpeedByType`  
**Native RVA:** `0xC2E350`  
**Architecture:** ARMv7 / IL2CPP  
**Evidence:** `dump.cs`, `methods.csv`, and disassembly of the exact `libil2cpp.so` artifact.

## Selector dispatch recovered from the ARM jump table

The native method accepts values 0–11. Values above 11 immediately return `-1.0f`.

| Selector | Native enum | Recovered primary input |
|---:|---|---|
| 0 | Run | `GameVarDef.RunSpeed` |
| 1 | Crouch | `GameVarDef.CrouchSpeed × GetScaleMapByScaleType(4).JNFgJi(false)` |
| 2 | Creep | `GameVarDef.CreepSpeed` |
| 3 | Dying | `GameVarDef.DieingSpeed` |
| 4 | Dash | Recursively obtains the Run result, then multiplies by `GameVarDef.DashSpeedScale` and special-run scale key `-1` |
| 5 | Swimming | `GameVarDef.SwimSpeed` |
| 6 | SwimmingSurf | Uses current `SkyboardData.swimSurfingSpeed` when positive; otherwise `GameVarDef.SwimSurfSpeed` |
| 7 | SwimmingDash | `GameVarDef.SwimSpeed × GameVarDef.SwimDashScale × special-run scale key -1` |
| 8 | JetFly | First `TssSdtSmallFloat` in current `eoFJwfC` |
| 9 | JetFlyDash | Second `TssSdtSmallFloat` in current `eoFJwfC` |
| 10 | JetFlyV | Third `TssSdtSmallFloat` in current `eoFJwfC` |
| 11 | JetFlyVDash | Fourth `TssSdtSmallFloat` in current `eoFJwfC` |

The jump-table base is `0xC2E3AC`; its twelve signed offsets resolve to the case labels shown in the disassembly. The selector values independently match `PlayerAttributes.sqVU{tc` in `dump.cs` TypeDef 4762.

## Shared post-dispatch behavior

The method does more than select a scalar:

- It checks the current Player weapon/item state and may clamp an equipment-derived multiplier to 1.0.
- It reads PlayerAttributes scale fields and the current item's scale map.
- It applies special-run scale map entries using negative keys including `-1` through `-11`; which subset applies depends on branch flags and native state checks.
- It consults an additional mode/effect predicate at RVA `0x11D1E20` before applying one of the final scale keys.

The `GetSpecialRunSpeedScale(int)` helper is separately recovered at `0xC2EDFC`: key `-999` returns `-1.0f`; otherwise it performs a dictionary lookup and defaults missing entries to `1.0f`.

## First-pass Unity resolver now added

`PlayerAttributes.GetBaseMovementSpeedInput(MovementSpeedType)` is now implemented in the Unity source. It reproduces the selected base scalar for the twelve valid selectors, reads the current skyboard/jet-pack movement data, and applies the explicitly identified base factors for crouch and swimming dash.

**Important distinction:** this helper is not named `GetSpeedByType` and is not claimed to be a complete clone of the native method. The native Dash branch recursively calls the full Run calculation; this helper can only return the Run base contribution multiplied by the Dash and Basic factors. The common item/weapon, active-skill, game-mode, and effect-scale pipeline remains separate and unfinished.

The isolated .NET smoke project now includes the actual `PlayerAttributes`, `dlaSAEu`, and `GameVarDef` source files and contains assertions for all twelve selector inputs, the skyboard fallback, the crouch scale aggregate, and the protected float storage. Its GitHub Actions workflow is configured for manual dispatch. The previous automatic run was unable to acquire a runner (GitHub reported `runner_id: 0` and no executed steps), so no C# compile/test result is claimed yet.

## Movement data files added

- `COW/SkyboardData.cs`: movement-relevant CSV fields, including `swimSurfingSpeed`.
- `COW/GamePlay/eoFJwfC.cs`: first four protected jet movement values in native selector order.
- `COW/GamePlay/Player.cs`: accessors for current skyboard and jet-pack data, mapped to native getter RVAs `0x8168D4` and `0x8759E0`.

These are movement-slice data models, not full restorations of the original CSV row types or the native Player inheritance graph. In particular, the current Unity `Player` source remains a lightweight `MonoBehaviour` shell rather than the original `Player : AttackableEntity`.

## Validation status

- The selector jump table and each target branch were checked against the native ARMv7 disassembly.
- The data selectors and field order were cross-checked against the 1.62.2 `dump.cs` metadata.
- The source has not been compiled by Unity 2018.4.11f1, and the isolated .NET smoke test has not yet executed. The original player/equipment shared modifier pipeline is not yet wired into this source.
- This does not demonstrate a complete movement controller, online synchronization, matchmaking, or an online playable build.


## Direct reinspection of the complete native method (2026-11-28)

The original 1.62.2 ARMv7 library was re-opened and disassembled directly for RVA `0xC2E350` through the return at `0xC2EC68`. The native binary SHA-256 is `4d4dac5bc9c447721a0f3b27b0de3c55c885dc46b997d6f3bf0d893eefb2d665`. This pass refines the earlier high-level tail description and corrects an important branch distinction: selectors 8–11 do **not** all follow the same path.

### Exact selector path split

| Value | Selector | Native path after the primary value is loaded |
|---:|---|---|
| 0 | Run | Sets Run-only flag `r8=1` and shared-tail flag `r9=1`; enters held-item path at `0xC2E7DC`, then the owner/zone tail |
| 1 | Crouch | Applies `GetScaleMapByScaleType(4).GetAggregate(false)` to CrouchSpeed; sets `r8=0,r9=1`; enters held-item path and owner/zone tail |
| 2 | Creep | Loads CreepSpeed; sets `r8=0,r9=1`; enters held-item path and owner/zone tail |
| 3 | Dying | Loads DyingSpeed; sets `r8=0,r9=1`; **skips held-item path**, but enters owner/zone tail at `0xC2EA78` |
| 4 | Dash | Recursively calls `GetSpeedByType(this, Run)`; multiplies that full Run result by DashSpeedScale and `GetSpecialRunSpeedScale(-1)`; branches directly to the final return path |
| 5 | Swimming | Loads SwimSpeed and branches directly to the final return path |
| 6 | SwimmingSurf | Uses current skyboard `swimSurfingSpeed` only when positive; otherwise uses SwimSurfSpeed; branches directly to final return |
| 7 | SwimmingDash | Multiplies SwimSpeed × SwimDashScale × `GetSpecialRunSpeedScale(-1)`; branches directly to final return |
| 8 | JetFly | Reads the first jet `TssSdtSmallFloat` at +0x10; enters held-item path with `r9=0`; bypasses owner/zone factors |
| 9 | JetFlyDash | Reads the second jet wrapper at +0x14; enters held-item path with `r9=0`; bypasses owner/zone factors |
| 10 | JetFlyV | Reads the third jet wrapper at +0x18; branches directly to final return |
| 11 | JetFlyVDash | Reads the fourth jet wrapper at +0x1C; branches directly to final return |
| >11 | Invalid | Returns `-1.0f` |

The critical correction to the previous report is that JetFly and JetFlyDash still pass through the held-item multiplier block, while JetFlyV and JetFlyVDash do not. All four are not a single uniform branch. Dash also calls the complete Run method recursively before its own multiplication; it is not merely `RunSpeed × DashSpeedScale`.

### Shared held-item path: confirmed operations and unresolved virtual calls

For the branches that enter at `0xC2E7DC`, the method obtains the owner Player's `GetItemOnHand()` result (RVA `0x810544`, declared return type `AHtazwI`). It performs a runtime class-hierarchy comparison against a cached class reference. If the held item passes that check, the native code reads five pointer/metadata pairs from the object's class structure at offsets:

- `+0x1F8 / +0x1FC`
- `+0x3D8 / +0x3DC`
- `+0x200 / +0x204`
- `+0x3F8 / +0x3FC`
- `+0x1D8 / +0x1DC`

The returned values are consumed as a float, bool, float, bool, and integer key respectively in the caller's register flow. One branch reads `PlayerAttributes.SkillStreetBoySpeedScale` at +0x74, multiplies it by a held-item-derived float, then clamps the result with `Mathf.Min(1.0f, value)`. Another conditional branch calls the direct native method at RVA `0x1605DF4`, identified by the method index as `ytMNhlw.cNipk...`, and multiplies its float result. A final virtual result is passed to `GetSpecialRunSpeedScale(int)`.

**Do not implement these five calls using guessed names yet.** Under a tentative `Il2CppClass.vtable` base of +0x150, the offsets correspond to slots 21, 81, 22, 85 and 17. For TypeDef `ytMNhlw`, the dumped method metadata lists slots 21 and 81 as float/bool, which match two of the caller's uses, but slots 22, 85 and 17 are declared void while the native caller consumes their residual `r0` as float/bool/int. The native body at RVA `0x15ED4D8` for candidate slot 22 is a bare return; candidate slot 85 at `0x15F9D5C` is a much larger void-declared body whose return register is not a safe managed contract. This mismatch may mean the cached type is not `ytMNhlw`, the runtime class layout/entry mapping has not yet been established, or the dumped signature does not reflect the call-site use. The exact cached class identity and each entry must be resolved in Ghidra before source implementation.

### Owner, shoal and damage-zone modifiers

The path at `0xC2EA78` is controlled by `r9`. When `r9=1` (Run, Crouch, Creep and Dying), the method:

1. Checks that owner Player is non-null and calls `Player.get_IsInShoal()` (RVA `0x811050`). If true, it uses `GameVarDef.ShoalSpeedScale` at static field offset +0x28; otherwise the factor is 1.0.
2. Loads `Player.DamageZoneSpeedScale` from Player offset +0x2A8.
3. Multiplies the accumulated result by `GetSpecialRunSpeedScale` keys `-2`, `-3`, `-5`, `-6` and `-7`, in that order.

Dying enters this owner/zone path despite skipping the held-item path. JetFly and JetFlyDash set `r9=0`, so they skip the shoal, damage-zone and `-2/-3/-5/-6/-7` factors after the held-item multiplier. The swimming and vertical-jet paths branch around this shared tail entirely.

### Run-only and Four Symbols gates

The separate flag `r8` is set to 1 only by selector Run. When it is 1, the native method applies additional factors from keys `-8`, `-2` and `-4`, then marks the local Run-only gate. The `-2` key is therefore applied twice to Run: once in the owner/zone sequence above and once in this Run-only sequence.

The method next calls `GameFacade.IsFourSymbolsMode()` (RVA `0x11D1E20`). If both the mode predicate and Run-only gate are true, it applies key `-9`. It applies key `-10` whenever the Run-only gate is true, regardless of Four Symbols mode. These keys are scale-map lookups; their gameplay labels are not established by this native method alone.

### Consequence for the reconstructed source

The current `GetBaseMovementSpeedInput` remains a base-input helper, not a full replacement for native `GetSpeedByType`. In particular:

- Dash must be implemented by recursively evaluating the complete Run result, not by reading only the Run base speed.
- Crouch/Creep/Run/Dying and the two horizontal jet selectors have distinct shared-tail gates.
- The four swimming/vertical-jet branches bypass the common owner/zone tail.
- The held-item virtual results remain an implementation blocker until their cached runtime type and actual entry signatures are resolved.

No game runtime source was changed in this analysis pass. This section records confirmed native control flow and explicitly preserves the unresolved vtable issue instead of inserting guessed C# behavior.
