# Free Fire 1.62.2 — PlayerAttributes.GetSpeedByType

**Method:** `COW.GamePlay.PlayerAttributes.GetSpeedByType`  
**Native RVA:** `0xC2E350`  
**Architecture:** ARMv7 / IL2CPP  
**Evidence:** the matching decoded `libil2cpp.so`, `dump.cs`, `methods.csv`, `fields.csv`, and the focused ARMv7 disassembly.

## 1. Primary selector dispatch

The native jump table accepts selectors 0–11. Values above 11 return `-1.0f`.

| Selector | Name used in the reconstructed source | Confirmed primary input |
|---:|---|---|
| 0 | Run | `GameVarDef.RunSpeed` |
| 1 | Crouch | `GameVarDef.CrouchSpeed × scale-map key 4 aggregate` |
| 2 | Creep | `GameVarDef.CreepSpeed` |
| 3 | Dying | `GameVarDef.DieingSpeed` |
| 4 | Dash | Recursively obtains the full Run result, then multiplies `DashSpeedScale` and special-run key `-1` |
| 5 | Swimming | `GameVarDef.SwimSpeed` |
| 6 | SwimmingSurf | Positive current `SkyboardData.swimSurfingSpeed`, otherwise `GameVarDef.SwimSurfSpeed` |
| 7 | SwimmingDash | `SwimSpeed × SwimDashScale × special-run key -1` |
| 8 | JetFly | First protected small-float field in current `eoFJwfC` |
| 9 | JetFlyDash | Second protected small-float field |
| 10 | JetFlyV | Third protected small-float field |
| 11 | JetFlyVDash | Fourth protected small-float field |

Jump-table base: `0xC2E3AC`. The selector values and data-field order were cross-checked against TypeDef 4762 and the native method map.

## 2. Held-item modifier tail — recovered arithmetic, unresolved dispatch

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

## 3. Owner, zone, and special-run modifiers

The common path also reads Player state and applies additional factors:

- `Player.IsInShoal()` is observed at RVA `0x811050`. When the current Player exists and the shoal condition is true, the calculation adds the `GameVarDef.ShoalSpeedScale` multiplier (field offset `+0x28`; recovered default `0.7f`).
- `Player.DamageZoneSpeedScale` is read from Player offset `+0x2A8`. The Player native constructor at RVA `0x80D738` writes IEEE-754 `1.0f` to this field.
- In the owner branch (`r9 != 0`), the native ARM `MVN` immediates decode to special-run keys `-2`, `-4`, `-6`, `-7` and `-8`.
- In the Run-specific branch (`r8 != 0`), the additional keys are `-9`, `-3` and `-5`. After that branch sets its internal branch marker, `GameFacade.IsFourSymbolsMode()` at RVA `0x11D1E20` gates key `-10`, and the branch then applies key `-11`.
These are recovered call arguments. They should not be relabelled as `owner` keys: the native `r4` flag is explicitly set by the Run branch before the `-10`/`-11` checks.
- The Dash and SwimmingDash selector branches separately use key `-1`.

The exact predicate/selector conditions controlling every key are not completely mapped. The keys above are observed call inputs, not a claim that every key is applied to every selector.

The `GetSpecialRunSpeedScale(int)` helper is recovered at RVA `0xC2EDFC`: reserved key `-999` returns `-1.0f`; otherwise it looks up the key in the dictionary and returns `1.0f` when absent.

## 4. Unity source work already applied

The recovery branch contains these movement-slice source changes:

- `PlayerAttributes.GetBaseMovementSpeedInput(MovementSpeedType)` implements the twelve primary selector inputs. It is explicitly a primary-input resolver, not the full native routine.
- `PlayerAttributes.GetSpecialRunSpeedScale(int)` implements the native sentinel and missing-key behavior.
- `PlayerAttributes.GetCappedItemMovementSpeedScale(float)` isolates the confirmed `Mathf.Min(1.0f, itemScale × SkillStreetBoySpeedScale)` arithmetic. It deliberately does not simulate the unresolved item class test or virtual calls.
- `Player.DamageZoneSpeedScale` is represented with the recovered default `1.0f`, with a comment recording the native field offset and constructor RVA.
- `SkyboardData`, `eoFJwfC`, the Player getter links, movement fields and primary selector smoke assertions are present in the source slice.

The isolated smoke project checks the item multiplier arithmetic (including a value above the cap and a negative value), the Player zone-scale default, the twelve primary selector inputs, and the movement data links. It remains a source-only harness.

## 5. Remaining reconstruction work

1. Recover the exact item TypeInfo/class-hierarchy target and the signatures/semantics for the item vtable slots listed above.
2. Reconstruct the full conditional sequence connecting item scale, auxiliary effect scale, zone scale, shoal state and special-run keys for each selector.
3. Add the resulting verified shared-tail implementation to the resolver without replacing the primary-input helper or pretending unresolved branches are complete.
4. Compile with Unity `2018.4.11f1` and run the movement smoke workflow. Neither a Unity compile nor a successful GitHub Actions run is currently claimed.
5. Continue restoring the original Player inheritance graph and scene script/component identities before claiming in-engine behaviour.

This analysis does not demonstrate a complete movement controller, server-authoritative movement, online matchmaking, Clash Squad, Lone Wolf, or a playable online build.
