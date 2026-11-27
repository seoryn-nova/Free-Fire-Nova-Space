# Free Fire 1.62.2 — Player Combat and Revive Static Analysis

**Analysis date:** 2026-11-20  
**Target:** Free Fire 1.62.2 · Unity IL2CPP · ARMv7 / ELF32  
**Scope:** Static analysis of the recovered Player combat, health, revive, and damage-replication paths.

## Evidence and limits

This report is based on the repository's verified recovery artifact and its exact ARMv7 disassembly, not on guessed C# reconstruction.

- Recovery artifact: `il2cpp-dummy-dlls-free-fire-1.62.2` (GitHub artifact ID `14635650153`).
- Native library: `libil2cpp-decoded.so`, 68,578,004 bytes, SHA-256 `4d4dac5bc9c447721a0f3b27b0de3c55c885dc46b997d6f3bf0d893eefb2d665`.
- Focused index: `armv7-method-index.csv`.
- Focused native listing: `Cpp2IL-ARMv7-Disassembly-FF1622.zip`, under `IsilDump/Assembly-CSharp/COW/GamePlay/Player.txt`.

The selected disassembly contains 52 methods and 7,356 ARM instructions. It contains **zero lifted ISIL methods**: the pinned Cpp2IL ARMv7 backend emits native disassembly but does not lift ARMv7 instructions to ISIL. This report therefore distinguishes observed instructions/calls from semantic interpretations that still need helper-level tracing.

## 1. Damage entry points

### Structured damage overload

`COW.GamePlay.Player.TakeDamage(woZmHkA, ohSG[ek, List<float>, uint)`  
**Address range:** `0x845C44–0x845DF4`

This overload is an adapter around the structured hit payload. When the `woZmHkA` object is non-null, it copies its data members from offsets `+0x08` through `+0x44` into the outgoing argument area, then dispatches through the Player virtual table (function pointer loaded from vtable offset `+0x438`). When the payload is null, it fills the corresponding arguments from default/static values before making the same virtual dispatch.

**Interpretation:** this overload converts a structured hit description into the lower-level damage call; it is not itself the main damage-resolution routine.

### Integer damage overload

`COW.GamePlay.Player.TakeDamage(int, {QAb…}, woZmHkA, int, Vector3, Vector3, List<float>, ohSG[ek, uint)`  
**Address range:** `0x845DF8–0x847734`

Observed execution landmarks:

1. It calls `AttackableEntity.get_IsDead()` at `0x845EA4` (callee `0xFD7E8C`). A non-zero result branches to the method's early-exit path at `0x84769C`; damage processing does not continue for an already-dead entity.
2. It resolves the current local player and current match context, then calls `woZmHkA.AfNenhd` at `0x8460AC` (callee `0x11FB8A0`).
3. The recovered declaration of `AfNenhd` confirms that it accepts the base integer damage, hit payload, attacker Player, target Player, weapon-data ID, weapon-dynamic data, active weapon, and two output values (`YCyVjyh` and `bool`), and returns an integer.
4. `YCyVjyh` is recovered as the enum `None=0`, `SkillBuff=1`, `BackAttack=2`, `HighAttack=3`. This proves the calculation returns a damage classification output in addition to its integer result; the exact meaning of each branch inside the calculator is not yet fully traced.
5. The routine reads `CurHP` and `MaxHP` (calls at `0x8462B8` and `0x8462C4`) and calls `set_CurHP` at `0x846310`. Additional guarded paths call `UIModelMatch.OnKill`, `SparkEventManager.RecordDamgeTaken`, `SparkEventManager.RecordDamageEnemy`, and the game event dispatcher.

**Interpretation:** damage processing is not a simple subtraction. A separate calculator resolves the integer damage using hit/weapon/player context; the Player method then applies state changes and performs mode-dependent event, kill, and statistics work. The exact damage formula and every conditional branch still require tracing the calculator and its helper calls.

## 2. Health and death-count accessors

| Method | Address | Observed behavior |
|---|---:|---|
| `get_CurHP()` | `0x847738` | Reads the component pointer at `this+0x20`; returns zero if absent; otherwise queries attribute key `0` through helper `0x1F143B4`. |
| `get_MaxHP()` | `0x8477B0` | Same component check; queries attribute key `1` through helper `0x1F143B4`. |
| `set_CurHP(int)` | `0x81D27C` | Checks the same component pointer; zero-extends the supplied value to 16 bits (`UXTH`); forwards it with key `0` to helper `0x1E56A58`. |
| `get_CurrentDeathCount()` | `0x879134` | Queries helper `0x1F140C4` with key `0x1D` (29); returns zero if the component pointer is absent. |
| `GetDeathCount()` | `0x86DE28` | Uses the same helper and the same key `0x1D` (29) as `get_CurrentDeathCount()`. |

The observed keys are confirmed by immediate constants in the instructions. The helper implementations at `0x1F143B4`, `0x1F140C4`, and `0x1E56A58` have not yet been semantically identified; do not infer the underlying storage format or attribute enum names from these call sites alone.

## 3. Pending-revive lifecycle

### StartPendingRevive(uint)

**Address range:** `0x868888–0x868E10`

Confirmed operations:

- Sets a byte-sized state field at `this+0x321` to `1`.
- Reads `GameFacade.CurrentGameTimer().GameTime`, scales it by a floating-point constant, converts the result to an integer, adds the supplied `uint` parameter, and stores the resulting value at `this+0x324`. The time unit and the constant's gameplay meaning remain to be confirmed.
- Branches on the game modes `IsHyakkiMode`, `IsSkyDivingRevive`, `IsBattleRoyale`, and `IsRebornMode`, and on local-player/observer state.
- In guarded local-player paths, updates match/UI state, activates a UI group, plays audio, changes the camera, and dispatches game event ID `0x4E`.

### StopPendingRevive(bool)

**Address range:** `0x868E14–0x869740`

Confirmed operations:

- If the argument is `false`, the method branches directly to its exit path.
- If the argument is `true`, it clears the stored timer at `this+0x324` and the pending-revive flag at `this+0x321`.
- It calls `AttackableEntity.set_IsDead(false)` at `0x86900C`.
- Further guarded paths update match/physics state, local-player camera and audio state, reborn-mode effects, UI/event state, and dispatch event ID `0x50`.

**Interpretation:** the true path is a completion/cleanup transition, not just a visual notification: it clears the pending state and explicitly clears the entity's dead flag.

### ReviveInitState(Vector3, Quaternion, uint)

**Address range:** `0x869744–0x869A74`

Observed behavior:

- Invokes four virtual state operations using masks `1`, `2`, `8`, and `0x10`, each with the enable argument set to `1`.
- Passes the method's vector/quaternion-related arguments through virtual methods loaded from vtable offsets `+0x530` and `+0x528`.
- Calls Player helper `0x815324` with `true`.
- Continues with mode/attribute-dependent state updates, calls `ReviveClearDamageZone()`, then calls additional Player routines at `0x869AEC` and `0x866020`.

The vtable targets and the two trailing Player helpers still need symbol-level identification; this report does not assign them speculative names.

### ReviveClearDamageZone()

**Address range:** `0x869A78–0x869AD8`

- If the reference at `this+0x2AC` is non-null, it calls helper `0xBBED3C`.
- It then writes IEEE-754 `1.0f` to `this+0x2A8` unconditionally.

The call and field write are confirmed; the exact component/effect represented by those fields is unresolved.

## 4. Total-damage replication

`Player.OnPlayerTotalDamageChanged(uint oldValue, uint newValue)`  
**Address range:** `0x880E7C–0x881158`

- The method receives two 32-bit values, consistent with an old/new replicated-value callback.
- When `GameFacade.IsSpectatorOrCreator()` is true, it calls `UIModelSpectator.OnUpdatePlayerTotalDamage` with the player identifier and the two values.
- It also builds event data and dispatches game event ID `0x3A1` through the current game event dispatcher.

**Interpretation:** total-damage changes feed the spectator UI path and a separate game event path.

## 5. Confirmed gaps and next reverse-engineering targets

1. **Attribute storage:** disassemble and identify `0x1F143B4`, `0x1F140C4`, and `0x1E56A58`; establish what keys 0, 1, and 29 represent and how updates propagate.
2. **Damage formula:** trace `woZmHkA.AfNenhd` (`0x11FB8A0`) and its helpers `FQJXP}{` (`0x11FB384`) and `K[B~PGL` (`0x11FB770`). Verify weapon, hit-part, mode, buff, and head/back-attack modifiers before writing any pseudocode.
3. **Revive state:** resolve the virtual methods at vtable offsets `+0x528`, `+0x530`, `+0x398`, and `+0x648`, then identify Player helpers `0x869AEC` and `0x866020`.
4. **Replication authority:** trace where the health/death attributes are written and how those writes connect to the server replication layer; the current Player call sites alone do not establish client/server authority.
5. **Wider project recovery:** only after these paths are understood, expand the same method-index/disassembly workflow to movement, weapons, and scene/bootstrap code.

## 6. Important boundary

The recovered `dump.cs` and DummyDll assemblies contain declarations, signatures, and offsets—not the original native C# method bodies. This document is therefore a static-analysis map, not a reconstructed source implementation. No game logic or binary has been modified by this analysis.


## 7. Follow-up trace: damage scaling factors

A second pass traced the principal scale-factor calls inside `woZmHkA.AfNenhd` and matched several call addresses against the recovered `methods.csv` and `dump.cs`. These findings narrow the damage pipeline considerably, while leaving helper semantics explicitly bounded.

### Hit-location factor: FQJXP

`woZmHkA.FQJXP(TNugLVg hitType, int weaponDataID, float extra)` at `0x11FB384–0x11FB76C`:

- The call site at `0x11FC384` passes a hit type loaded from the hit record, the weapon data ID, and a float parameter.
- The return value is added to the floating-point accumulator at `0x11FC390`.
- `TNugLVg` is recovered as a hit/object category enum: `Head=1`, `Body=2`, `Limb=3`, `Vehicle=4`, `Shield=12`, `ShootingTarget=15`, `ShootingTargetHead=16`, plus the other values listed in `dump.cs`.
- The native switch handles category values 1 through 18. Different branches read weapon/profile data and/or values from a global configuration object. The exact semantic label and units of every configuration slot are not established yet.

### Conditional Player/weapon factor: K[B~PGL

`woZmHkA.K[B~PGL(Player, int weaponDataID)` at `0x11FB770–0x11FB898`:

- Called from `AfNenhd` at `0x11FC178`.
- Looks up a data record through `BmTOvZI.WUQcMI(uint)` (callee `0xD36098`).
- Checks a nested record field at offset `+0x58` against integer category `12`.
- On the matching path, it obtains a Player virtual-interface result and may call `ytMNhlw.K[qqKy()` (callee `0x15ED478`) to obtain a float.
- It returns `1.0f` on the default/nonmatching paths.
- `AfNenhd` multiplies the current integer-derived damage value by this returned float at `0x11FC1B4`.

The precise gameplay meaning of category 12 and the returned Player/weapon factor still requires tracing the associated data record and virtual method.

### Limb damage increase

The code checks that the hit category equals `TNugLVg.Limb` (value 3), then calls `PlayerAttributes.get_LimbDamageIncreaseScale()` at `0xC2F568`.

The returned value is divided by `100.0f`, added to `1.0f`, and multiplied into the accumulated factor. This is directly visible in the instructions at `0x11FC488–0x11FC4A0`.

### Front-facing damage reduction

For a guarded target-attribute path, `AfNenhd` calls:

- `PlayerAttributes.get_FrontDamageReductionAngleMax()` at `0xC2F0FC`.
- `PlayerAttributes.get_FrontDamageReductionRate()` at `0xC2F0EC`.

The routine computes an angle from the hit/position-related data, compares it with the configured maximum angle, and only applies the rate when the computed angle is below that threshold. The rate is divided by `-100.0f`, one is added, and the resulting factor multiplies the damage accumulator. This is equivalent to `1 - rate/100` for positive rate values.

### Headshot damage decrease

The routine checks for hit categories `Head` (1) or `ShootingTargetHead` (16), then calls `PlayerAttributes.get_HeadShotDamageDecreaseScale()` at `0xC2F558`.

It applies the returned percentage using `1 - scale/100` to the damage accumulator. This branch is conditional; it is not a universal modifier for every hit.

### Free-symbols mode weapon-type adjustment

The code obtains `PlayerAttributes.GetFSModeWeaponTypeDamageRate()` at `0xC2EF94`, then passes the resulting map and a weapon/type key into a helper at `0x138A9F4`. When that helper reports a matching entry, the returned value is added to one and multiplied into the current damage value.

The call at `0x138A9F4` is an ARM branch veneer: its literal and PC-relative branch resolve to native target `0x328ED0C`. The target walks a dictionary-style bucket/entry structure, compares the requested key, returns a boolean, and writes the matched value through the out pointer. At this call site the receiver is the `Dictionary<uint,float>` returned by `GetFSModeWeaponTypeDamageRate()`, the key is read from the active-weapon data record at offset `+0x58`, and the output is a float. This is consistent with `TryGetValue` behavior; when the lookup succeeds, the caller applies `1 + returnedRate` as a multiplier.

### Additional damage-reduction attribute

A later branch calls `PlayerAttributes.GetDamageReductionRate()` at `0xC2F10C`. The returned rate is converted to `1 - rate`, paired with a zero lower bound, and passed to helper `0x2917944`. The helper compares the two floats and returns their maximum. Since the caller passes `0` and `1 - rate`, the applied factor is `max(0, 1 - rate)`, preventing a negative damage multiplier. The returned factor is multiplied into the current damage value.

## 8. Current damage-formula status

The disassembly confirms a **conditional composition of multiple factors**, including hit category, weapon/player data, limb scale, headshot reduction, front-facing reduction, Free Symbols Mode weapon-type rate, and another damage-reduction path. The final behavior depends on branch conditions and configuration/player state.

It would be inaccurate to publish one universal closed-form damage equation at this stage. The next required traces are the data lookup at `0x138A9F4`, the reduction helper at `0x2917944`, and the data/virtual path used by `K[B~PGL`.


## 9. Attribute scale maps: confirmed data structure and aggregation

The previously identified `GetScaleMapByScaleType` path can now be described more precisely from both the recovered declarations and the ARM bodies.

### PlayerAttributes storage

- `PlayerAttributes` contains a field at offset `+0x9C` declared as `Dictionary<int, dlaSAEu>`.
- The enum used as the key is `PlayerAttributes.FLU{PD|`:
  - `Damage = 1`
  - `DamageReduce = 3`
  - Other values include `None=0`, `JumpHeight=2`, and `CrouchSpeed=4`.
- `GetScaleMapByScaleType(enum)` at `0xC2ECE4` looks up the selected key in that dictionary. If no map exists, it creates a `dlaSAEu` instance and inserts it under that key, then returns the map.

### dlaSAEu map representation

Recovered fields:
- `+0x08`: `Dictionary<string,float>` — individual named scale entries.
- `+0x0C`: aggregate float multiplier.

Observed native behavior:
- The initializer at `0x1ED6504` creates the string-to-float dictionary and sets the aggregate multiplier to `1.0f`.
- The internal recomputation routine at `0x1ED660C` resets the aggregate to `1.0f`, enumerates the stored entries, and multiplies their float values together, writing the product back at `+0x0C`.
- `of|BXWb(string)` performs a keyed lookup; it returns the stored factor when found and `1.0f` when missing.
- `teC{tqE(string,float)` first applies `max(0,value)`, stores/replaces the keyed factor, and recomputes the aggregate.
- `^JOSNN(string)` removes a keyed factor and recomputes the aggregate.
- `JNFgJi(false)` returns the aggregate multiplier stored at `+0x0C`; when its bool argument is true it returns `-1.0f`. The damage calculator's two calls pass false.

### How AfNenhd consumes the maps

Two distinct reads are visible in the damage calculator:
- At `0x11FC008`, it requests map type `1` (`Damage`) from one PlayerAttributes instance and multiplies the returned aggregate into the working damage.
- At `0x11FC130`, it requests map type `3` (`DamageReduce`) from a PlayerAttributes instance obtained from the Player argument in register `r3`, then multiplies that aggregate into the working damage.

These calls are conditional on earlier match/object checks. The call sites establish that both classes of modifiers can contribute multiplicatively; they do not, by themselves, prove that every possible modifier is active on every hit or justify assigning all parameters an attacker/defender role without tracing the full caller state.

### Separate in-vehicle reduction field

The direct getter at `0xC2F10C`, `GetDamageReductionRate()`, is a simple load from field offset `+0x60`. This is the same field accessed by `get_InVehicleDamageReductionRate()`. In `AfNenhd` it is read under an additional guarded Player/Attributes path, transformed into `max(0,1-rate)`, and multiplied into the accumulated factor. Keep this separate from the `DamageReduce` scale-map aggregate at enum value `3`: they are two distinct mechanisms.

## 10. Consolidated current understanding

The observed damage pipeline is a sequence of **conditional multipliers**, not one fixed formula. Confirmed factor sources now include:

1. `Damage` scale map aggregate (map key 1), formed by multiplying named string-keyed modifiers.
2. `DamageReduce` scale map aggregate (map key 3), also formed multiplicatively.
3. Per-hit category/weapon factor from `FQJXP`.
4. Conditional Player/weapon factor from `K[B~PGL`.
5. Limb damage increase and headshot damage decrease attributes.
6. Front-facing damage reduction, gated by an angle threshold.
7. FS-mode weapon-type factor from the `Dictionary<uint,float>` lookup, applied as `1 + rate` when a key is present.
8. The guarded in-vehicle reduction factor `max(0,1-InVehicleDamageReductionRate)`.

This is a list of confirmed components, not an assertion that all eight apply simultaneously. The exact order, gating conditions, and role mapping still need a complete branch-by-branch reconstruction of `AfNenhd`.


## 11. Health and death-count replication slots

A focused trace of `Player.OnUserDefineReplicationInfo()`, the Player accessors, and the ReplicationEntity lifecycle establishes the following exact data layout:

| PRI variable ID | Type | Registration/default | Player access |
|---:|---|---|---|
| 0 | `ushort` | Registered with `GameModeSetting.PlayerMaxHP`; if the configured value is non-positive, the fallback is `200` | `get_CurHP()` reads it; `set_CurHP(int)` writes it |
| 1 | `ushort` | Registered with the same `PlayerMaxHP` value / `200` fallback | `get_MaxHP()` reads it; `set_MaxHP(int)` writes it |
| 29 | `byte` | Registered with initial value `0`; a byte-typed data-change handler is registered for this ID | `get_CurrentDeathCount()` and `GetDeathCount()` both read it |

Evidence from the native registration routine:

- `Player.GetMaxRepDataCount()` at `0x87A920` returns `86`.
- At `0x87A9A0`, the method calls `GameFacade.CurrentGameModeSetting()`; it reads the first field at object offset `+0x08`, which matches the recovered `GameModeSetting.PlayerMaxHP` field. A non-positive value is replaced with `200`, then narrowed to 16 bits.
- `AddData<ushort>` is called with IDs `0` and `1` at `0x87AA2C` and `0x87AA5C`, each using that configured value.
- `AddData<byte>` is called with ID `29` and zero at `0x87B0EC`.
- `RegisterDataChangedHanlder<byte>` is called with ID `29` at `0x87C66C`.

Accessor/write confirmation:

- `get_CurHP()` uses `ReplicationDataPool.GetData<ushort>(0)` at `0x1F143B4`.
- `get_MaxHP()` uses `ReplicationDataPool.GetData<ushort>(1)` at the same generic implementation.
- `set_CurHP(int)` forwards ID `0` and the 16-bit narrowed value to `ReplicationDataPool.SetData<ushort>` at `0x1E56A58`.
- `set_MaxHP(int)` at `0x879D58` forwards ID `1` and the 16-bit narrowed value to that same setter.
- `get_CurrentDeathCount()` and `GetDeathCount()` both call `ReplicationDataPool.GetData<byte>(29)` at `0x1F140C4`.

### Death-count change callback

The recovered dedicated method `Player.OnPlayerDeadCountChanged(byte oldValue, byte newValue)` at `0x8807F4` has the matching byte/byte signature and death-count-specific behavior:

- On the spectator/creator path it calls `UIModelSpectator.OnUpdatePlayerDeadCount(playerId, oldValue, newValue)`.
- It dispatches game event ID `0x39E`.
- It calls `UIModelMatch.UpdateDeathInfo(playerId, newValue)`.

The byte-handler registration on PRI variable ID 29 and this dedicated callback's matching signature/purpose are strong evidence that this is the death-count update path. The exact delegate method-pointer stored at the registration call site has not yet been followed to its final runtime target, so the binding is recorded as a signature-and-purpose match rather than a fully resolved pointer proof.

### Replication lifecycle and what it proves

- `ReplicationEntity.OnReplicationBind(uint)` creates a `PRIDataPool` using the entity's `GetMaxRepDataCount()`, stores it at `this+0x20`, calls the entity's `OnUserDefineReplicationInfo()`, then calls `RegisterEntity()`.
- `ReplicationEntity.OnSyncReplicationData(BinaryReader)` checks the stored pool and passes the supplied reader to `PRIDataPool/ReplicationDataPool.SyncReplicationData()`.
- Once the first-receive flag at `this+0x1C` is set, `OnSyncReplicationData` calls the virtual `OnPRIInitialized()` callback and clears that flag.
- `Player.OnPRIInitialized()` reads the current kill count and death count, then calls `UIModelMatch.UpdateKillInfo` and `UIModelMatch.UpdateDeathInfo` to initialize the match UI from the available replicated state.

This confirms that the health and death-count values live in the entity's typed replication pool and that incoming serialized replication data can update that pool and trigger registered callbacks. It does **not** establish which peer is authoritative for writes, nor whether a particular local `SetData` call is accepted by the server. The sender/authority path must be traced separately through the networking layer.

## 12. Updated next targets

1. Trace the network layer that creates/binds Player replication entities and feeds `BinaryReader` instances into `OnSyncReplicationData`; establish sender identity and authority rules.
2. Resolve the exact delegate target for PRI variable ID 29, then map all adjacent count variables and callbacks (`OnKillCountChanged`, `OnPlayerAssistCountChanged`, and related handlers).
3. Trace the health slot writers from gameplay events and the path that packages changed PRI fields for outbound replication.
4. Continue helper-level analysis of the damage calculator only after the replication direction/authority constraints are documented.


## 13. Network receive path for replication updates

A call-graph pass connected the per-entity sync callback to the game's UDP receive machinery. The path below is supported by the ARMv7 call sites and the recovered type declarations.

### Receive-side client

Recovered `GCommon.MatchGameClient` derives from `NetworkClient` and implements `ISessionHanlder`. Its fields include:

- `m_UDPSession` at `+0x10`.
- `m_RecvMemoryStream` at `+0x18`.
- `m_BinaryReader` at `+0x1C`.
- `m_RecvUDPMsgList` at `+0x24`.
- `m_SessionHandler` at `+0x28`.

`MatchGameClient.HandleRecvPacket()` at `0x19B7308` consumes the receive queue, extracts packet metadata including the 16-bit command field from the packet structure, prepares the receive stream/reader, looks up the matching message handler through the dispatch table, invokes it, and advances/cleans up the queued packet. This establishes that `BinaryReader` callbacks in this client are reached through the UDP packet receive/dispatch path.

### Replication callback and entity lookup

The game-play handler class `COW.GamePlay.}vtmOXQ` holds a `MatchGameClient` reference. Its method:

`TuETvr](BinaryReader reader)` at `0x8CC850–0x8CCAE4`

performs the following operations:

1. Resolves the current `MatchGame` instance and checks the relevant runtime type/interface guards.
2. Reads a replication entity identifier from the callback/reader state.
3. Calls `MatchGame.GetRepEntity(uint id)` at `0x102C3D4`.
4. `GetRepEntity` looks up that identifier in `MatchGame.m_ReplicationEntitis` (field offset `+0x48`), a `Dictionary<uint,ReplicationEntity>`.
5. When an entity is found and the record passes the handler's checks, it calls `ReplicationEntity.OnSyncReplicationData(BinaryReader)` at `0x1EF0B64`.

That base method forwards the reader to the entity's `PRIDataPool.SyncReplicationData(reader)` and then invokes the initial-PRI callback path if the first-receive flag is pending.

### Global match replication versus per-entity replication

`MatchGame.OnSyncReplicationData(BinaryReader)` at `0x102C474` is a separate path: it forwards the stream into `MatchGame.m_GRIDataPool` (field offset `+0x4C`). This is distinct from the per-entity route above, which first resolves an entity ID through the dictionary and updates that entity's `PRIDataPool`.

### Authority conclusion — still deliberately limited

The evidence proves that health/death slots can be updated from the UDP receive path through the per-entity replication reader. It does **not** prove the server-side write policy, whether a local client-originated `SetData` is transmitted, or whether the server validates/overwrites a client proposal.

One additional clue must not be over-interpreted: `Player` inherits from `AttackableEntity`, which inherits from `COWReplicationEntity`. The base `COWReplicationEntity.IsLocalEntity()` implementation returns `!GameFacade.IsOnlineGame()`. This is an offline/online branch, not a check identifying the authoritative remote server or proving acceptance of client health writes. No server-authority claim is made from this function.

### Follow-up needed to settle authority

1. Find the outbound replication serializer/dirty-slot collector and its caller in the UDP send path.
2. Establish whether local `SetData<ushort>(0/1)` calls mark fields dirty, trigger immediate sends, or merely update the local pool.
3. Trace the remote peer/connection role and the server-side validation or authoritative update path. The client library alone may not contain server implementation code; if so, report that limitation rather than infer server behavior.


## 14. Revive timer origin: UDP message to Player.StartPendingRevive

A further caller-level trace identified an incoming message field that supplies the value added to the pending-revive timer.

### Message schema

Recovered type `message.Vp]Ln|a` (TypeDefIndex 5765) derives from `UDPClientMessageBase`. Its fields include:

| Offset | Recovered field | Type |
|---:|---|---|
| `+0x0C` | `[dq[eI` | `uint` |
| `+0x10` | `{nm~xAK` | `bool` |
| `+0x14` | `TlID|R}` | `uint` |
| `+0x18` | `l|{XpI` | `uint` |
| `+0x1C` | `qbxLCsS` | `uint` |
| `+0x20` | `ifKdFS` | `uint` |
| `+0x24` | `N}[iLG` | `uint` |

Its `UnSerialize(BinaryReader)` implementation at `0x2413590` reads and stores these fields in order. In particular, the value stored at object offset `+0x14` is read from the incoming `BinaryReader`; it is not a locally computed constant.

### Message handler to Player

The recovered manager class `COW.GamePlay.`ZtmgF` contains `dtyCvcl(Vp]Ln|a)` at `0xA05424`. In this method:

1. The handler reads the message's uint field at `message+0x14`.
2. It calls the manager's `WN|l`r(...)` routine at `0xA02B7C`.
3. The message field value is passed through the caller's stack argument area to `WN|l`r`.
4. In the state-`2` branch of `WN|l`r`, that same value is loaded and passed as the uint argument to `Player.StartPendingRevive(uint)` at `0x868888`.

This gives a concrete data-flow chain:

`UDPClientMessageBase.UnSerialize(BinaryReader)`  
→ `Vp]Ln|a.TlID|R}` at `+0x14`  
→ `COW.GamePlay.`ZtmgF.dtyCvcl(Vp]Ln|a)`  
→ `WN|l`r` state `2`  
→ `Player.StartPendingRevive(uint)`.

The timer code converts `GameTimer.GameTime` to milliseconds using the literal `1000.0f`, then adds this message-provided uint and stores the result at `Player+0x324`. Therefore, the value is used as a millisecond-relative interval in the resulting deadline arithmetic. The field's original protocol-level name/meaning is obfuscated; this analysis does not rename it or assert its business meaning beyond the observed timer use.

### State transitions observed in WN|l`r

The routine contains a switch-like branch on its state argument:

- State `2`: performs the player lookup/guards and calls `StartPendingRevive(value)`.
- State `0`: reaches `StopPendingRevive(true)`.
- State `3`: reaches `StopPendingRevive(false)`.
- Other state values leave through a different path without these two calls.

The state-`2` value is directly supplied as constant `2` by the observed `dtyCvcl(Vp]Ln|a)` caller. The separate `vgRt|u^(^esuYr)` handler also calls `WN|l`r`, but its full state/value mapping has not yet been resolved.

### What this establishes, and what it does not

This is strong evidence that the pending-revive timer is driven by a field parsed from a UDP client-message payload, rather than being calculated solely inside the Player class. It does not establish who authored/sent the message (server, relay, or another peer), nor prove that the client is authoritative for the revive state. Sender identity and server-side validation remain open network questions.


## 15. Separate revive-state initialization message

A second UDP message path reaches `Player.ReviveInitState(Vector3, Quaternion, uint)`, separate from the duration/status path described in section 14.

- Recovered type `message.^esuYr` (TypeDefIndex 5764) derives from `UDPClientMessageBase`.
- Its declared fields are two uint values at `+0x0C` and `+0x10`, followed by a nested `}cCalCR` message object at `+0x14`.
- Its `UnSerialize(BinaryReader)` method at `0x23721B4` reads the two uint fields and constructs/unserializes the nested message object.
- Manager method `COW.GamePlay.`ZtmgF.vgRt|u^(`esuYr)` at `0xA03F44` accepts this message type, calls the shared revive-state manager routine `WN|l`r` at `0xA02B7C`, and on a later guarded path calls `Player.ReviveInitState` at `0xA04A04`.
- The callee signature confirms that the final Player method receives a `Vector3`, a `Quaternion`, and a uint. Its body applies multiple virtual state operations, invokes Player helper routines, and clears the damage-zone state.

This establishes a separate UDP-message handler path for revive initialization/pose-like data. The exact mapping of nested `}cCalCR` fields to the vector, quaternion, and trailing uint has not yet been proven field-by-field; the report therefore does not label those values as a particular spawn coordinate or orientation source. The sender identity/authority is also not established.


## 16. Local replication-pool writes versus explicit UDP sends

The write path and the general outbound UDP path have now been inspected separately.

### What SetData<ushort> does

The concrete generic body used by the health setters is at `0x1E56A58`.

- It validates the variable ID against the pool's maximum count.
- It resolves the `ReplicationData` entry and verifies the stored type/group.
- It writes the narrowed `ushort` value into the entry's value storage.
- It then enumerates any change-handler registrations associated with the entry and invokes the callback path. The observed invocation reaches `System.Reflection.MethodBase.Invoke` at `0x254C560`.

There is no direct call from this SetData body to `MatchGameClient.Send`, `UDPSession.Send`, or the UDP session. The method is therefore confirmed as a local pool update plus registered-callback dispatch; it is not, by itself, an outbound network-send routine.

### What the explicit UDP send path does

`GCommon.MatchGameClient.Send(uint messageID, UDPClientMessageBase msg, byte sendOption, bool cacheMsgAnyWay)` is implemented at `0x19B69A4`.

Its normal send path obtains the message's serialized bytes and invokes:

`GCommon.UDPSession.Send(uint cmd, byte[] data, int byteCount, byte sendOption)` at `0x1E7A9C8`.

This confirms an explicit message-based outbound UDP path. It is structurally separate from the typed `PRIDataPool.SetData<T>` method.

### What can and cannot be concluded

- **Confirmed:** incoming entity replication is applied from the UDP receive path through `OnSyncReplicationData(BinaryReader)`.
- **Confirmed:** a local `SetData<ushort>` call updates the in-memory replication pool and dispatches registered handlers; the method body itself does not send UDP.
- **Confirmed:** the generic UDP message send path serializes a `UDPClientMessageBase` and passes bytes to `UDPSession.Send`.
- **Not established:** whether some external handler/manager observes health-slot changes and packages them into an outbound message, whether a client-side prediction layer mirrors values, or what server-side validation/authority policy applies.
- **Not established:** that the server is the only writer, or that the client can authoritatively set health. These require a specific bridge from health writes to outbound messages and/or server-side code, neither of which has been proven in the inspected client paths.

The current evidence therefore supports an asymmetric receive path for replicated entity data and a separate general outbound message API, but not a definitive authority model for health/death state.


## 17. Movement and weapon-control entry points

The decoded native ELF was disassembled directly with its ARM/ELF32 section addresses and matched against method RVAs in the recovered `dump.cs`. The following are additional confirmed call-site observations.

### Player.UpdateKinematics(float, float)

- **Address:** `0x832E84–0x83380B`
- It is a central movement update dispatcher, not a single movement calculation.
- It first checks a byte flag at `Player+0xEC`; the disabled path exits early.
- If the optional object at `Player+0x548` exists, it calls a delegate of signature `bool Invoke(float,float)` before continuing; a true result exits this update path.
- It calls `IsInVehicle()` (`0x81D2F4`). For an in-vehicle path it checks `IsLocalPlayer()` and `get_IsDriver()`; the driver path invokes a virtual method through a movement/vehicle component at `Player+0x2CC`.
- In the non-vehicle path it checks the dead state and movement-controller object at `Player+0x66C`. The controller state getter at `0xC25A58` feeds a bounded switch for state values 0 through 12.
- That state switch dispatches to distinct private update routines at `0x8351C0`, `0x835AFC`, `0x836B68`, `0x836E1C`, `0x838310`, `0x838C10`, `0x839120`, `0x83AB4C`, `0x83B108`, `0x83BCC4`, and `0x83C53C`, with additional branches for other states.
- The same routine checks `IsOnChair()`, `IsInCatapult()`, and other movement conditions, updates rotation through `Transform.set_AbsoluteRotation(Quaternion)`, and includes parachute-related simulation/update calls.

**Interpretation:** locomotion is organized as a state dispatcher with separate handlers for movement modes and special contexts (vehicle/driver, death, chair, catapult, parachute). The numeric state-to-name mapping is not available from the obfuscated declarations; the report deliberately preserves numeric IDs and helper RVAs instead of guessing labels.

### Grounded and moving predicates

- `Player.IsGrounded()` at `0x83227C` loads the component pointer at `Player+0xE8` and invokes a virtual method through that component. It is therefore a component-backed predicate, not a simple comparison of a Player field.
- `Player.IsMoving()` at `0x83C5D4` reads the movement-controller reference at `Player+0x66C`, queries the controller state through `0xC25A58`, and only enters its positive-result path for state value `6`. It then queries a vector/float-derived value and tests it using `Mathf/utility IsZero(float, 1E-05)`; a zero result is inverted before return.
- This establishes a specific state-and-nonzero-motion predicate. It does not identify state 6 as a named gameplay mode without a resolved enum definition.

### Player.UpdateAiming(float, float, bool)

- **Address:** `0x843E90–0x845533`
- The method queries the real item and weapon currently in hand, checks `IsAutoFireMode()`, and applies a vehicle-passenger firing restriction through `IsPassengerInVehicleCanFire()`.
- It uses a camera-controller path (`CurrentCameraControllerManager`, controller type, and game camera), the aim-start-position getter, a geometric/physics targeting helper, and `IsTargetFriend()`.
- It emits event data through the current game event dispatcher.
- **Interpretation:** aiming is a separate pipeline that combines weapon state, control mode, vehicle restrictions, camera/aim origin, and target filtering. The presence of an auto-fire check does not mean the game always auto-fires; it is one input to the aiming update.

### StartFiring(ytMNhlw weapon)

- **Address:** `0x84B01C–0x84B253`
- It checks `GameFacade.IsOnlineGame()` and `Player.IsLocalPlayer()`; the observed event-building path returns early when the online-game predicate is true or the player is not local.
- On the guarded path, it reads position/transform-related data from the weapon argument, prepares event payload data, and dispatches game event ID `66` (`0x42`) through `EventDispatcher.DispatchEvent`.
- This is documented as the observed local event path only; it does not establish how online firing input is transported or validated.

### StopFire(ytMNhlw weapon)

- **Address:** `0x84B258–0x84B477`
- It first invokes a virtual weapon capability/state check.
- On the local-player path it checks whether the weapon is combined, obtains the combined weapon object, and queries the associated animation state.
- If the relevant stop-fire animation is active, it invokes `PlayStopFire()` on the weapon object.
- **Interpretation:** this method includes weapon/animation cleanup and combined-weapon handling; it is not itself evidence of a network-authoritative firing decision.

### SwapWeapon

Two overloads were examined:

- `SwapWeapon(int, bool)`: `0x84D31C–0x84D637`.
- `SwapWeapon(ByGSUuj, bool)`: `0x84D76C–0x84DB7F`.

The integer-slot overload checks:
- `IsLocalPlayer()`.
- `get_InSwapWeaponCD()` (swap cooldown).
- `get_InFallingState()`.
- `IsCatapultFalling()`.
- Current weapon/hand item and item-manager lookups.
- Observer state and follow-camera state; a guarded path calls `SetZoomDestDefault(0)`.

The method then resolves the selected item/weapon through the recovered weapon/item APIs. The overload taking `ByGSUuj` performs additional weapon-slot/item resolution and reaches the same family of weapon-manager routines. The obfuscated enum's numeric values are not assigned guessed names.

### ReloadWeapon()

- **Address:** `0x84DB80–0x84DC77`
- Clears a byte state at `Player+0x268`.
- Obtains the active weapon through `GetActiveWeapon()` (`0x815E30`) and exits if no active weapon exists.
- Prepares an event payload and dispatches game event ID `336` (`0x150`) through the current event dispatcher.

This confirms an event-driven reload notification path at the Player layer; the complete ammo mutation and authoritative inventory update are separate paths that still need to be traced.

## 18. Immediate follow-up from movement and weapons

1. Resolve the controller-state enum used by `0xC25A58` and name the state IDs 0–12 from the enum/type metadata or switch handlers.
2. Trace the state handlers `0x8351C0` through `0x83C53C` to distinguish locomotion, climbing, fall, swimming, parachute, vehicle and other special states without relying on guessed names.
3. Identify weapon/slot enum `ByGSUuj` and trace the item-manager functions used by both `SwapWeapon` overloads.
4. Trace how online firing messages are constructed and dispatched, since the observed `StartFiring` event path is gated away from online games.
5. Trace reload-event ID `0x150` through its listeners to find the code that changes ammo and the path that replicates the result.

As with earlier sections, these are native static-analysis findings. The extracted DummyDll declarations and raw ARM instructions do not by themselves yield a complete original C# source project.


## 19. Additional native traces: skill, fist, armor, and AP branches

This section extends the earlier damage-factor inventory with additional branches visible in the full ARMv7 body of `woZmHkA.AfNenhd` (`0x11FB8A0–0x11FD7C4`). The evidence is the recovered `libil2cpp-decoded.so` disassembly matched to `dump.cs` declarations. It remains static analysis; it does not establish server authority or runtime values.

### Skill damage scale and result classification

- The calculator obtains a skill-related value from the weapon/attack context, then calls `PlayerAttributes.GetSkillDamageScale(...)` at `0xC2FD18` (call site `0x11FBCA8`).
- The returned float is multiplied into the working integer damage after conversion to floating point; the scaled result is converted back to an integer at `0x11FBCAC–0x11FBCB8`.
- The subsequent call to `PlayerAttributes.IsSkillDamageLimitedScaleEffecting(...)` at `0xC2FCD0` is checked at `0x11FBD10–0x11FBD20`. When true, the method writes `YCyVjyh.SkillBuff` (value `1`) through the result-classification output pointer.
- The exact skill identifier and the meaning of the associated weapon-context accessors at `0x15ED278` and `0x15ED334` are still obfuscated. The trace proves a conditional skill-scale multiplier and a matching result label; it does not identify a named character skill.

### Back-attack classification

- The calculator reads an integer from the attack/weapon context through `ytMNhlw.NymkhRD()` at `0x15ED350` (call site `0x11FBD28`) and continues only when the result is at least `1`.
- It obtains forward vectors from two Player/Entity references, builds position/direction vectors, and passes the geometry to `ytMNhlw.a}(...)` at `0x1606A1C`.
- When that helper returns true, the method adds the earlier integer value to the working base-damage integer and writes `YCyVjyh.BackAttack` (value `2`) to the output classification at `0x11FBDB0–0x11FBDB8`.
- The geometry-dependent branch is therefore confirmed. The exact angle/threshold semantics of `a}` and the gameplay meaning of `NymkhRD()` remain unresolved; no universal “rear hit” equation is asserted here.

### Conditional fist-strengthening scale

- A separate branch begins only when the weapon-data ID is positive. It resolves the corresponding weapon record through `BmTOvZI.WUQcMI(uint)` at `0xD36098`.
- The nested record is accepted only when the integer at offset `+0x58` equals `3` and the value at `+0x5C` equals `0` (`0x11FBE50–0x11FBE60`).
- With the associated Player/attributes references present, the calculator calls `PlayerAttributes.get_FistStrengthenScale()` at `0xC2EEEC`. Its return value multiplies the current integer damage, which is converted to float and back to integer at `0x11FBEEF–0x11FBF10`.
- This establishes a conditional use of the declared fist-strengthening attribute. The obfuscated weapon-record fields have not been assigned descriptive names, so the exact equipment/attack subtype gate remains open.

### Four Symbols headshot and bit-armor attributes

- Under the `GameFacade.IsFourSymbolsMode()` predicate, a branch checks the hit category against `TNugLVg.Head` (value `1`) and additional weapon/Player guards. It then reads `PlayerAttributes.get_FSModeHeadShotDamageRate()` at `0xC2EF84` (call site `0x11FBB64`) and adds the returned float to the running factor accumulator `s16` (`0x11FBB68`).
- This is an additive contribution to the accumulator at this point in the native routine. It should not be rewritten as a standalone percentage multiplier without tracing all later accumulator uses and gates.
- In the protection path, `PlayerAttributes.GetBiteArmorRate()` at `0xC2EF5C` contributes to the armor-rate accumulator `s24` (`0x11FCF10–0x11FCF18`). When `IsFourSymbolsMode()` is true, `PlayerAttributes.get_FSModeBitArmorRate()` at `0xC2EF64` is added as another conditional contribution (`0x11FD09C–0x11FD0A4`).
- The combined `s24` value is passed through `Mathf.Clamp01` at `0x2917D30` (`0x11FD0D8–0x11FD0DC`) before it is used in the later damage calculation. The routine also reads `Player.get_PlayerArmorReduceDamageIncrement()` at `0x886E04` and obtains a skill/effect object through `Player.GetSkillByType(string)` / `Xrhch]X.VuBUF()`.
- The values and field offsets of that returned effect object, plus the complete semantic relationship between the armor increment and the clamped rate, remain unresolved. Keep the observed attributes separate from assumptions about a particular armor item or character skill.

### Reborn final-zone AP reduction path

- The branch is gated by `GameFacade.IsRebornMode()` and a current-match `SafeZone.IsInRebornFinal()` check (`0x11FC960–0x11FCA24`).
- It reads `Player.get_CurAP()` at `0x815B18`, accesses a float configuration value at the global configuration object offset `+0x5A4`, multiplies the current AP value by that scalar, and converts the result to an integer (`0x11FCA78–0x11FCB08`).
- The resulting AP-derived amount is subtracted from the running damage value and bounded below by zero through `Mathf.Max` at `0x2917944` (`0x11FCB2C–0x11FCB40`). A guarded follow-up calls `Player.ShowShieldAttackedEffect(...)` at `0x8196E8` (`0x11FCB54–0x11FCB60`).
- This confirms an AP-dependent reduction/effect path specifically within the Reborn final-zone branch. The configuration scalar's unit and the full role of adjacent fields are not yet identified, so this is not generalized to every game mode.

### Impact on the consolidated model

The damage routine now has additional confirmed conditional components: skill damage scaling with `SkillBuff` classification, geometry-gated `BackAttack` classification/adjustment, the `FistStrengthenScale` branch, Four Symbols headshot and bit-armor attributes, and a Reborn-final AP reduction path. These paths have different gates and accumulator roles. They must remain separate in any later reconstruction; combining them into one always-active formula would misrepresent the observed control flow.

**Remaining work:** resolve the obfuscated `ytMNhlw` accessors and direction helper, identify the weapon-data record represented by offsets `+0x58/+0x5C`, and decode the skill/effect data consumed by the armor branch. Until those are traced, preserve the current native evidence and do not replace these paths with guessed C# source.
