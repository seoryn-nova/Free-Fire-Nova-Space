# Free Fire 1.62.2 — PlayerAttributes.GetSpeedByType Native Audit

**Method:** `COW.GamePlay.PlayerAttributes.GetSpeedByType`  
**Native RVA:** `0xC2E350`  
**Target:** Android ARMv7 / Unity IL2CPP  
**Native library SHA-256:** `4d4dac5bc9c447721a0f3b27b0de3c55c885dc46b997d6f3bf0d893eefb2d665`  
**Analysis update:** 2026-11-28

## Evidence scope and confidence

This audit records the supplied ARMv7 disassembly for `0xC2E350–0xC2EC78` and the two supplied IL2CPP CSV exports. It is a call-site/control-flow analysis, not a reconstruction of every callee.

The supplied material does **not** include the literal pool at `0xC2EC7C–0xC2ECDC`, the bodies of the five resolved virtual targets, the body of `GetSpecialRunSpeedScale` at RVA `0xC2EDFC`, the body of `ytMNhlw.cNipk...` at RVA `0x1605DF4`, or runtime overrides on concrete held-item subclasses.

Accordingly, exact class identity, several static-field owners, some callee semantics, and some returned values remain unknown. Confirmed call-site behavior must not be promoted into guessed gameplay labels.

## 1. Dispatch and register roles

The selector is range-checked at `0xC2E394` using `cmp r5,#11; bhi`. Any unsigned selector above 11 branches to `0xC2E424` and returns `-1.0f`. The jump table begins at `0xC2E3AC`.

| Register/state | Role |
|---|---|
| `r7` | `this` (PlayerAttributes) |
| `s16` | Running result |
| `r8` | Gate for continuing from Block B into Group C |
| `r9` | Gate for entering the shoal/damage-zone block |
| `r4` | Final Run-tail gate |
| `[this+0x0C]` | Owner Player pointer |
| `[klass+0x5C]` | IL2CPP static-fields block pointer |

Preserve the register flags and actual branch conditions. Avoid assigning them simplified semantic names that can obscure which blocks they gate.

## 2. Selector branch graph

`S[offset]` denotes a float loaded from the relevant IL2CPP static-fields block. Except for `S[0x28]`, the supplied literal pool does not prove which managed class owns each block/offset.

| Selector | Initial result | Subsequent native path |
|---:|---|---|
| 0 — Run | `S[0x00]` | Stage A → Block B → Group C → final tail |
| 1 — Crouch | `Fn_1ED69F0(GetScaleMapByScaleType(this,4),0,0) × S[0x08]` | Stage A → Block B; no Group C |
| 2 — Creep | `S[0x0C]` | Stage A → Block B; no Group C |
| 3 — Dying | `S[0x10]` | Skips Stage A; enters Block B directly |
| 4 — Dash | Recursively calls `GetSpeedByType(0)`, then multiplies by `S[0x04]` and `Special(-1)` | Full Run calculation occurs recursively; outer invocation exits without applying the Run-only tail a second time |
| 5 — Swimming | `S[0x1E8]` | Direct final return |
| 6 — SwimmingSurf | Current skyboard `swimSurfingSpeed` at `+0x40` when positive; otherwise `S[0x1EC]` | Direct final return |
| 7 — SwimmingDash | `S[0x1E8] × S[0x1F4] × Special(-1)` | Direct final return |
| 8 — JetFly | First protected jet value at `eoFJwfC+0x10` | Stage A only; skips Block B |
| 9 — JetFlyDash | Second protected jet value at `eoFJwfC+0x14` | Stage A only; skips Block B |
| 10 — JetFlyV | Third protected jet value at `eoFJwfC+0x18` | Direct final return; no Stage A |
| 11 — JetFlyVDash | Fourth protected jet value at `eoFJwfC+0x1C` | Direct final return; no Stage A |
| >11 | `-1.0f` | Immediate return |

Selectors 8 and 9 enter the held-item stage, but selectors 10 and 11 do not. The four JetFly selectors must not be implemented as one common path.

### Selector-specific unknowns

- Selector 1 calls RVA `0x1ED69F0` using the result of `GetScaleMapByScaleType(this,4)` and two zero-valued arguments in the call sequence. It returns a float, but its exact signature is not present in the supplied CSV. Do not assume it is equivalent to `dlaSAEu.GetAggregate(false)` without confirming the signature.
- For selectors 5–7, the supplied code identifies static offsets, but not the managed class owning the static-fields block.
- For selectors 8–11, a null current jet-pack pointer selects a literal float at `0xC2EC88`. Its value is unknown without the literal pool.
- Selector 6 uses the current skyboard value only when strictly positive; null skyboard or a value less than or equal to zero selects `S[0x1EC]`.

## 3. Held-item Stage A — `0xC2E7DC–0xC2EA74`

Selectors 0, 1, 2, 8 and 9 enter this stage.

1. Read the owner Player from `[this+0x0C]`. A null owner reaches the native null-reference helper at `0x78F71C`.
2. Call `Player.GetItemOnHand()` at RVA `0x810544`. The supplied metadata declares return type `AHtazwI`. Initialize `s18=1.0f` and integer key `r6=0`.
3. A null item or an item that fails the cached class test skips the item-specific reads. The local multiplier remains 1.0, but key 0 is still passed to `GetSpecialRunSpeedScale`.
4. If the item passes the class test, the first virtual call returns a float in `r6`.
5. The second virtual call returns bool:
   - If true, the third virtual call supplies a float. Compute `Mathf.Min(1.0f, slot40 × SkillStreetBoySpeedScale)`, where the PlayerAttributes scale is at `+0x74`. The first float result is discarded.
   - If false, the first float result becomes `s18`.
6. The fourth virtual call returns bool. If true, multiply `s18` by the direct call result at RVA `0x1605DF4`.
7. The fifth virtual call returns the weapon-category enum, passed as the integer key to `GetSpecialRunSpeedScale`.
8. Finish with the ordered operation `s16 *= s18 × GetSpecialRunSpeedScale(key)`.

When there is no item or the item fails the class test, key 0 is still passed. The value returned by `GetSpecialRunSpeedScale(0)` is not established by the supplied method body; do not assume key zero means a neutral multiplier.

### 3.1 Cached class test

At `0xC2E814–0xC2E844`, the method performs an IL2CPP class-hierarchy test:
- Load a cached class reference through a literal-pool entry at `0xC2ECCC`.
- Compare the object's `typeHierarchyDepth` at class offset `+0xB8` with the target depth.
- Read `typeHierarchy` at class offset `+0x64` and require the matching hierarchy entry to equal the cached target class.

This is a class test, not an interface test.

The literal identifying the target class is missing. The target is **strongly inferred** to be `ytMNhlw` or a subclass because the subsequent slots and direct method used by this path exist on `ytMNhlw`. This is not proof of the cached class identity. A test against `AHtazwI` alone is not established by the supplied evidence.

## 4. Virtual dispatch — corrected vtable base

The earlier tentative vtable base of `Il2CppClass+0x150` was wrong. The consistent fit for the supplied call sites is a vtable base at `klass+0xC0`, with 8-byte entries containing `{methodPtr, MethodInfo*}`.

| Call site | Class offset | Slot from +0xC0 | Static base target | Metadata signature | Caller use |
|---|---:|---:|---|---|---|
| `0xC2E854` | `0x1F8` | 39 | `LjEXXCZ`, RVA `0x15EE408` | virtual float | Held as float bits in `r6`; used if slot 99 is false |
| `0xC2E86C` | `0x3D8` | 99 | `vhz}oGS`, RVA `0x15FF4E4` | virtual bool | Chooses the clamp branch |
| `0xC2E888` | `0x200` | 40 | `vDdqh[`, RVA `0x15EE448` | virtual float | Multiplied by SkillStreetBoySpeedScale, then clamped |
| `0xC2EA20` | `0x3F8` | 103 | `yXmdA{`, RVA `0x1603DD4` | virtual bool | Gates the direct `cNipkE()` multiply |
| `0xC2EA50` | `0x1D8` | 35 | `We^...kD`, RVA `0x15EDED0` | returns `ytMNhlw.Utan}]` weapon-category enum | Passed as the Special key |

The earlier apparent signature mismatch came from the incorrect base. Candidate targets previously associated with slots 21, 81 and 85 are not callees of this function.

Additional offsets in the supplied code are consistent with a `+0xC0` base: `0x188` → slot 25 (bool), `0x198` → slot 27 (bool), `0x1A0` → slot 28 (bool), `0x208` → slot 41 (bool), `0x2D0` → slot 66, `0x370` → slot 86, and `0x3B0` → slot 94 (void). The supplied metadata describes slot-66 and slot-86 calls as bool-argument methods invoked with false.

**Confidence boundary:** `+0xC0` is an empirical inference from consistent call-site/metadata matches. It has not been read from a header for this exact Unity 2018.4 build. Listed targets are base implementations; runtime dispatch may select subclass overrides not included in the supplied material.

## 5. Direct held-item call at `0x1605DF4`

The direct call uses the held item as receiver and a zero second argument. It is reached only when virtual slot 103 returns true. Its float result multiplies `s18`.

The method index associates this RVA with `ytMNhlw.cNipk...`, but its body was not supplied. Its gameplay meaning is **unknown**; do not label it as a fire-rate, weight, or other named multiplier from this call site alone.

## 6. Block B — shoal, damage-zone and Special factors

Block B is reached by selectors 0, 1 and 2 after Stage A, and directly by selector 3 (Dying), which skips Stage A.

The native operation order is:

1. Set `s18=1.0f`.
2. If the owner Player is non-null and `Player.IsInShoal` (RVA `0x811050`) is true, set `s18` to `S[0x28]`. This offset is confirmed as `GameVarDef.ShoalSpeedScale`.
3. Multiply `s18` by `Player.DamageZoneSpeedScale` at Player offset `+0x2A8`.
4. Multiply by Special keys `-2`, `-4`, `-6` and `-7`, in that order.
5. Multiply `s16` by the resulting `s18` and Special key `-8`.

Only `S[0x28]` is identified as a `GameVarDef` field from this supplied method slice. The literal pool is required before assigning the other static offsets to a managed class.

Dying receives Block B's shoal/damage-zone/Special modifiers even though it does not enter Stage A.

## 7. Group C and final tail — Run selector only

Group C is reached only by selector 0 (Run), after Block B. Its operation order is:

1. Multiply `s16` by Special key `-9`.
2. Multiply by Special key `-3`.
3. Set `r4=1`.
4. Multiply by Special key `-5`.

The final tail then performs:
- If `r4 == 1` and `GameFacade.IsFourSymbolsMode()` (RVA `0x11D1E20`) is true, multiply by Special key `-10`.
- If `r4 == 1`, multiply by Special key `-11` regardless of Four Symbols mode.

Thus `-10` is Four-Symbols-gated, but `-11` is not. Both are limited to the Run-only path represented by `r4`. Dash's recursive Run call obtains the full Run result; the outer Dash invocation does not apply the `-10` / `-11` tail a second time.

### Complete key-use table

| Special key | Call sites / selectors |
|---:|---|
| `0` | Stage A when item is null or fails the item class test |
| `-1` | Selectors 4 (Dash) and 7 (SwimmingDash) |
| `-2`, `-4`, `-6`, `-7`, `-8` | Block B, selectors 0–3 |
| `-9`, `-3`, `-5` | Group C, selector 0 only |
| `-10` | Selector 0 only, and only when Four Symbols mode is true |
| `-11` | Selector 0 only, independent of Four Symbols mode |

The call-site key sequence is established. Exact return values depend on `GetSpecialRunSpeedScale` at RVA `0xC2EDFC`, whose body was not included in the supplied disassembly bundle. Do not assign gameplay labels to the keys from this method alone.

## 8. Annotated control-flow pseudocode

This pseudocode preserves the call-site order and branches. Names for unresolved methods and fields are deliberately neutral.

```csharp
float GetSpeedByType(int sel)
{
    float s16, s18;
    bool r8 = false, r9 = false, r4 = false;

    // Unsigned selector > 11 returns -1.0f.
    switch (sel)
    {
        case 0:
            s16 = S[0x00];
            r8 = r9 = true;
            goto StageA;

        case 1:
            s16 = Fn1ED69F0(GetScaleMapByScaleType(4), 0, 0) * S[0x08];
            r9 = true;
            goto StageA;

        case 2:
            s16 = S[0x0C];
            r9 = true;
            goto StageA;

        case 3:
            s16 = S[0x10];
            goto BlockB; // deliberately skips Stage A

        case 4:
            s16 = GetSpeedByType(0); // full recursive Run result
            s16 = (s16 * S[0x04]) * Special(-1);
            goto End;

        case 5:
            s16 = S[0x1E8];
            goto End;

        case 6:
        {
            var sky = player.CurSkyboardData;
            s16 = (sky != null && sky.swimSurfingSpeed > 0.0f)
                ? sky.swimSurfingSpeed
                : S[0x1EC];
            goto End;
        }

        case 7:
            s16 = (S[0x1E8] * S[0x1F4]) * Special(-1);
            goto End;

        case 8:
        case 9:
        case 10:
        case 11:
        {
            var jp = player.CurrentJetPackData;
            if (jp == null)
            {
                s16 = LIT_C2EC88; // literal-pool value unknown
                goto End;
            }

            if (sel == 8) s16 = (float)jp.field_0x10;
            else if (sel == 9) s16 = (float)jp.field_0x14;
            else if (sel == 10) s16 = (float)jp.field_0x18;
            else s16 = (float)jp.field_0x1C;

            if (sel >= 10)
                goto End;

            // selectors 8/9: r8=0, r9=0
            goto StageA;
        }

        default:
            return -1.0f;
    }

StageA:
    {
        var item = player.GetItemOnHand();
        s18 = 1.0f;
        int key = 0;

        if (item != null && item is CachedTargetClass_Unknown)
        {
            float f39 = item.slot39();

            if (item.slot99())
                s18 = Mathf.Min(1.0f,
                    item.slot40() * this.SkillStreetBoySpeedScale);
            else
                s18 = f39;

            if (item.slot103())
                s18 *= item.cNipkE();

            key = item.slot35(); // weapon-category enum
        }

        s16 *= s18 * Special(key);

        if (!r9)
        {
            if (r8) goto GroupC;
            goto End;
        }
    }

BlockB:
    s18 = 1.0f;
    if (player != null && player.IsInShoal)
        s18 = S[0x28]; // confirmed GameVarDef.ShoalSpeedScale

    s18 = s18 * player.DamageZoneSpeedScale * Special(-2);
    s18 *= Special(-4);
    s18 *= Special(-6);
    s18 *= Special(-7);
    s16 *= s18 * Special(-8);

    if (!r8)
        goto End;

GroupC:
    s16 *= Special(-9);
    s16 *= Special(-3);
    r4 = true;
    s16 *= Special(-5);

End:
    if (r4 && GameFacade.IsFourSymbolsMode())
        s16 *= Special(-10);

    if (r4)
        s16 *= Special(-11);

    return s16;
}
```

This is a control-flow aid, not source ready to paste into Unity. `CachedTargetClass_Unknown`, the literal-pool value, `Fn1ED69F0`, `Special` and the virtual slot method names remain unresolved.

## 9. Remaining unknowns and safe implementation gate

1. **Literal pool:** recover `0xC2EC7C–0xC2ECDC` to establish cached class identity, static-fields block owner(s), and the null-jetpack float at `0xC2EC88`. Only `S[0x28] = GameVarDef.ShoalSpeedScale` is established in this supplied slice.
2. **Special helper:** inspect `GetSpecialRunSpeedScale` at `0xC2EDFC` before assuming results for key 0 or keys -1 through -11.
3. **Five virtual targets:** obtain bodies and concrete subclass overrides for slots 35, 39, 40, 99 and 103. The `+0xC0` vtable base is empirically inferred, not header-verified.
4. **Direct item method:** inspect RVA `0x1605DF4` before assigning semantics to `cNipkE()`.
5. **Selector 1:** recover the exact signature of RVA `0x1ED69F0` and confirm `GetScaleMapByScaleType`. Do not silently replace it with `GetAggregate(false)`.
6. **Managed model:** restore the correct held-item type and virtual API before implementing Stage A. The current Player/weapon source models are partial.
7. **Implementation:** preserve `r8`, `r9` and `r4` branch behavior, the discarded slot-39 value when slot 99 is true, key 0 for a null/nonmatching item, exact Special-key order, and float multiplication order.
8. **Tests:** add table-driven tests for all twelve selectors, including Dash's recursive full Run call, Dying's skip of Stage A, selectors 8/9 versus 10/11, and Special-key groups `{-1}`, `{-2,-4,-6,-7,-8}` and `{-9,-3,-5,-10,-11}`.

## 10. Reconstructed C# status

The current Unity method `GetBaseMovementSpeedInput` is a first-pass base-input helper. It is **not** the native `GetSpeedByType` implementation. It does not yet reproduce the full held-item path, Block B, Group C, or final tail. Its Dash value is a base contribution rather than the recursive full Run result.

The helper and associated movement data models have not been compiled in Unity 2018.4.11f1 or validated in a running client. No movement-controller, online synchronization, matchmaking, Clash Squad, Lone Wolf, Android APK, or playable-build claim follows from this static analysis.
