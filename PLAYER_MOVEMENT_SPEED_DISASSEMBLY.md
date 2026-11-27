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
