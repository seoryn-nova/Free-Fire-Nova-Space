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

## 2. Held-item modifier tail — class guard and vtable contract recovered

The native method calls `Player.GetItemOnHand()` at RVA `0x810544`, whose metadata signature returns the base type `AHtazwI` (TypeDef 3764). The item-type hierarchy test then checks for the `ytMNhlw` branch (TypeDef 3933), which derives from `AHtazwI`. This is the branch that declares the five virtual methods called by the native tail.

For Unity 2018.4.11f1 ARMv7, `Il2CppClass.vtable` begins at byte offset `0xC0`, and each `VirtualInvokeData` entry occupies 8 bytes. Therefore `slotIndex = (vtableByteOffset - 0xC0) / 8`. The offsets in the native sequence now resolve to exact managed declarations in TypeDef 3933:

| Vtable byte offset | Slot | Native declaration | Signature / role |
|---:|---:|---|---|
| `+0x1F8` | 39 | `LjEXXCZ()` | Returns the base item movement-speed float. |
| `+0x3D8` | 99 | `vhz}oGS()` | Returns the weapon-action-state predicate used to choose the alternate speed value. |
| `+0x200` | 40 | `vDdq...()` | Returns the alternate item movement-speed float. |
| `+0x3F8` | 103 | `yXm...()` | Returns the auxiliary-effect enable flag (reads bool field `+0x292`, `GFZohKB`). |
| `+0x1D8` | 35 | `We^...()` | Returns the weapon category enum `ytMNhlw.Utan...`. |

### Slot 99 weapon-state predicate

`ytMNhlw.vhz...()` reads its `Bgj...` state manager at field `+0x34`, calls `XycNtUa()` (RVA `0xD302C0`) to obtain enum `BwoGvBz`, and returns true only for these values:

| Value | Native state |
|---:|---|
| 3 | `WeaponZoomingIn` |
| 4 | `WeaponZoomingOut` |
| 5 | `WeaponLift` |
| 6 | `WeaponPutDown` |
| 7 | `WeaponFiring` |
| 10 | `WeaponCharge` |
| 12 | `WeaponFiringAfterWarmUp` |

Other states, including `WeaponReady=2` and `WeaponReloading=8`, return false.

### Slot 35 weapon category

The returned nested enum `ytMNhlw.Utan...` is TypeDef 3934:

| Value | Category | Value | Category |
|---:|---|---:|---|
| 0 | Rifle | 13 | HeavyWeapon |
| 1 | Sniper | 14 | SpawnGun |
| 2 | HandGun | 15 | GrapplingHookGun |
| 3 | Knife | 16 | HandCannon |
| 4 | ShotGun | 17 | PaintSprayer |
| 5 | Grenade | 18 | ThrowingKnife |
| 6 | SubMachineGun | 19 | HandCannonIceWall |
| 7 | GrenadeLauncher | 20 | VerticalManeuveringEquipment |
| 8 | CrossBow | 21 | SprayWeapon |
| 9 | BuildingGun | 22 | ThrowingKnifeBR |
| 10 | ExternalMachineGun | 23 | NB |
| 11 | HealingGun | 24 | FakeWeaponRedEnvelope |
| 12 | ChargeGun | 25 | FakeWeaponPersonalUAV |
| 255 | ForAll | | |

### Exact item-stage arithmetic

The ARM sequence does the following after the item compatibility guard succeeds:

1. Calls slot 39 `LjEXXCZ()` and stores its result.
2. Calls slot 99 `vhz...()`. If false, the base slot-39 result is retained.
3. If slot 99 is true, calls slot 40 `vDdq...()`, multiplies by `PlayerAttributes.SkillStreetBoySpeedScale` at `+0x74`, then applies `Mathf.Min(1.0f, value)` (native RVA `0x2917858`). There is no lower clamp.
4. Calls slot 103 `yXm...()`. If true, it multiplies the item result by `ytMNhlw.cNipk...()` (RVA `0x1605DF4`).
5. Calls slot 35 `We^...()` and passes that weapon category to `GetSpecialRunSpeedScale(int)`.

When the held item is null or does not pass the `ytMNhlw` type test, the native branch leaves the item multiplier at `1.0f` and the category register at its zero-initialised value (Rifle).

The auxiliary `cNipk...` helper lazily creates `ytMNhlw` field `+0x298` via `XM}p...` (RVA `0x1605364`), reads nested field `+0x10` of type `lP{[|}b`, then returns that object's float field `ekog...` at `+0x2C`. The meaning of that obfuscated data field is not inferred; the recovered code treats it as a multiplier.

The source now provides `GetVerifiedHeldItemMovementModifier(...)` and a direct state-mask helper. Its inputs are the five recovered virtual results / their state data; it does not claim the partial Unity `Player` shell can dispatch into the original obfuscated `ytMNhlw` hierarchy yet.

## 3. Owner, zone, and special-run modifiers

The common path also reads Player state and applies additional factors:

- `Player.IsInShoal()` is observed at RVA `0x811050`. When the current Player exists and the shoal condition is true, the calculation adds the `GameVarDef.ShoalSpeedScale` multiplier (field offset `+0x28`; recovered default `0.7f`).
- `Player.DamageZoneSpeedScale` is read from Player offset `+0x2A8`. The Player native constructor at RVA `0x80D738` writes IEEE-754 `1.0f` to this field.
- In the owner branch (`r9 != 0`), the native ARM `MVN` immediates decode to keys `-2=Hype`, `-4=CustomRoom`, `-6=Inhaler`, `-7=GameMode` and `-8=ActSkill`.
- In the Run-specific branch (`r8 != 0`), the additional keys are `-9=SpaceShieldSkill`, `-3=BuffDebris` and `-5=HealingDance`. After that branch sets its internal branch marker, `GameFacade.IsFourSymbolsMode()` at RVA `0x11D1E20` gates key `-10=FSMode`, and the branch then applies key `-11=FrozenZone`.
These are recovered call arguments. They should not be relabelled as `owner` keys: the native `r4` flag is explicitly set by the Run branch before the `-10`/`-11` checks.
- The Dash and SwimmingDash selector branches separately use key `-1=Basic`.

The exact predicate/selector conditions controlling every key are not completely mapped. The keys above are observed call inputs, not a claim that every key is applied to every selector.

The `GetSpecialRunSpeedScale(int)` helper is recovered at RVA `0xC2EDFC`. Its source enum is `PlayerAttributes.NySsWXO` (TypeDef 4765): `-999=Invalid`, `-11=FrozenZone`, `-10=FSMode`, `-9=SpaceShieldSkill`, `-8=ActSkill`, `-7=GameMode`, `-6=Inhaler`, `-5=HealingDance`, `-4=CustomRoom`, `-3=BuffDebris`, `-2=Hype`, `-1=Basic`, and `0=Weapon`. Key `-999` returns `-1.0f`; other keys are dictionary lookups with `1.0f` as the missing-key default. The weapon-category values (0–25, plus `ForAll=255`) use the same lookup after slot 35.

## 4. Unity source work already applied

The recovery branch contains these movement-slice source changes:

- `PlayerAttributes.GetBaseMovementSpeedInput(MovementSpeedType)` implements the twelve primary selector inputs. It is explicitly a primary-input resolver, not the full native routine.
- `PlayerAttributes.GetSpecialRunSpeedScale(int)` implements the native sentinel and missing-key behavior.
- `PlayerAttributes.GetCappedItemMovementSpeedScale(float)` isolates the confirmed `Mathf.Min(1.0f, itemScale × SkillStreetBoySpeedScale)` arithmetic.
- `PlayerAttributes.GetVerifiedHeldItemMovementModifier(...)` replays the recovered ytMNhlw class-guarded slot-39/40/99/103/35 sequence from explicit native results and the exact BwoGvBz state mask.
- `Player.DamageZoneSpeedScale` is represented with the recovered default `1.0f`, with a comment recording the native field offset and constructor RVA.
- `SkyboardData`, `eoFJwfC`, the Player getter links, movement fields and primary selector smoke assertions are present in the source slice.

The isolated smoke project checks the item multiplier arithmetic (including a value above the cap and a negative value), the Player zone-scale default, the twelve primary selector inputs, and the movement data links. It remains a source-only harness.

## 5. Remaining reconstruction work

1. Implement or restore the actual `ytMNhlw : AHtazwI` runtime class graph and serialized item objects so the recovered item virtual dispatch can execute in Unity, rather than only through the explicit-input helper.
2. Map the native `r9`/`r8` gates to each selector branch and integrate the verified item modifier plus shared tail into the same call order.
3. Add the resulting verified shared-tail implementation to the resolver without replacing the primary-input helper or pretending unresolved branches are complete.
4. Compile with Unity `2018.4.11f1` and run the movement smoke workflow. Neither a Unity compile nor a successful GitHub Actions run is currently claimed.
5. Continue restoring the original Player inheritance graph and scene script/component identities before claiming in-engine behaviour.

This analysis does not demonstrate a complete movement controller, server-authoritative movement, online matchmaking, Clash Squad, Lone Wolf, or a playable online build.
