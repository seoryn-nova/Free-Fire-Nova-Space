# Free Fire 1.62.2 — Reconstructed Native Control Flow

This document turns the verified ARMv7 instruction sequences into readable pseudocode. It is **not compilable C#** and is not a claim that the original managed source has been recovered. Unknown callees remain named by native address.

## Notation

- `this.X` represents an observed native field offset, not a recovered C# field name.
- `Native_0xXXXXXXXX(...)` is an unresolved native callee.
- `VCall(this, 0xNNN, ...)` is a virtual call via the object's vtable offset.
- `GuardFailure(...)` represents the null/metadata guard path used by the native code.
- A method marked *directly reconstructed* has its conditional/call sequence visible in the Cpp2IL ARM listing. Semantic names remain hypotheses where noted.

---

## A. Match transport

### `PCMatchGameClient.Send` — RVA `0x1044CB4`

<badge>30 ARM instructions</badge>

```text
Send(messageId, message, sendOption, cacheMsgAnyWay):
    context = this[0x30]
    require context != null

    early = Native_0xCB49BC(context, 0)
    if early != 0:
        return true

    return Native_0x19B69A4(
        this,
        messageId,
        message,
        sendOption,
        cacheMsgAnyWay,
        0
    )
```

The argument mapping is grounded in the ARM register/stack setup: `r0=this`, `r1=messageId`, `r2=message`, `r3=sendOption`, stack arguments `cacheMsgAnyWay` and `0`. The method returns the boolean from the internal call, except that the guard's nonzero path returns literal `true`.

### `PCMatchGameClient.OnConnected` — RVA `0x1044B30`

<badge>21 ARM instructions</badge>

```text
OnConnected(result):
    this[0x3C] = 0
    context = this[0x30]
    require context != null

    if Native_0xCB49BC(context, 0) != 0:
        return

    Native_0x19B6EDC(this, result, 0)
    return
```

### `PCMatchGameClient.OnDisconnected` — RVA `0x1044B84`

<badge>32 ARM instructions</badge>

```text
OnDisconnected(reason):
    context = this[0x30]
    require context != null

    if Native_0xCB49BC(context, 0) != 0:
        return

    secondary = this[0x34]
    require secondary != null

    if Native_0xEAC888(secondary, 0) == 1:
        this[0x3C] = 1
        return

    Native_0x19B710C(this, reason, 0)
    return
```

### `PCMatchGameClient.OnPingSent` — RVA `0x1044C04`

<badge>19 ARM instructions</badge>

```text
OnPingSent(lastSentTime):
    context = this[0x30]
    require context != null

    if Native_0xCB49BC(context, 0) != 0:
        return

    Native_0x19B722C(this, lastSentTime, 0)
    return
```

### `PCMatchGameClient.Update` — RVA `0x1044C50`

<badge>25 ARM instructions</badge>

```text
Update():
    context = this[0x30]
    require context != null

    guardResult = Native_0xCB49BC(context, 0)

    if guardResult == 0 and this.byte[0x3C] == 0:
        Native_0x19B6774(this, 0)
        return

    VCall(this, 0x120)
    return
```

### `PCMatchGameClient.HandleRecvPacket` — RVA `0x1044D2C`

<badge>344 ARM instructions</badge>

The method is long enough that a single-line summary hides its structure. This is the control-flow skeleton supported by the instruction sequence:

```text
HandleRecvPacket():
    context = this[0x30]
    require context != null

    if Native_0xCB49BC(context, 0) == 1:
        queueOwner = this + 0x24
        queue      = this[0x0C]
        require queue != null
        Native_0xCB6504(queue, queueOwner, 0)
        goto packetQueueExit

    if this.byte[0x3C] == 0:
        queueOrBuffer = this[0x10]
        receiveState  = this[0x24]
        require queueOrBuffer != null
        Native_0x1E7BA0C(queueOrBuffer, receiveState, 0)

        context = this[0x30]
        require context != null
        if Native_0xCB4A8C(context, 0) == 1:
            Native_0xCB6328(context, this[0x24], 0)

    bufferA = this[0x34]
    bufferB = this[0x38]
    require bufferA != null
    this[0x38] = Native_0xEAC72C(bufferA, bufferB, 0)
    require this[0x38] != null
    this[0x24] = Native_0xEAC124(this[0x38], 0)

    if Native_0xEAC85C(this[0x10], 0) == 1:
        this[0x2C] = Native_0x29F0D20()

packetQueueLoop:
    packet = Native_0x2D60BE4(queue, ...)
    require packet != null

    messageId = ReadUInt16(packet, offset=0x0C)

    if messageId == 3:
        this[0x2C] = Native_0x29F0D20()
        messageId = ReadUInt16(packet, offset=0x0C)

    handler = Native_0x19B7668(this[0x0C], messageId, 0)

    if handler exists:
        messageContext = this[0x18]
        require messageContext != null

        VCall(messageContext, 0x150, ...)
        VCall(messageContext, 0x158, packet[0x18], packet.UInt16[0x14], ...)
        VCall(messageContext, 0x150, packet.UInt16[0x14], ...)
        VCall(messageContext, 0x148, ...)

        if Native_0x1E77210(packet, 0) == 1:
            Native_0x19B7720(this[0x0C], messageId, this[0x1C], 0)
        else:
            decoded = Native_0x1E75788(this[0x1C], handler, 0)
            if decoded exists:
                Native_0x19B7720(this[0x0C], messageId, decoded, 0)
                VCall(decoded, 0x108)

    if Native_0xCB4A8C(this[0x30], 0) == 1 and messageId == 0x67:
        resetContext = Native_0x1D054C8(...)
        Native_0xCB6304(resetContext, 0)

    Native_0x1E762F0(packet, 0)

packetQueueExit:
    if Native_0x2D60FFC(queue) > 0:
        goto packetQueueLoop
    return
```

This is an intentionally conservative skeleton. Some local aliases in the instruction listing are reused by the compiler, and several arguments are passed through stack slots. The exact signatures of the helper calls and the full message object layout remain unresolved.

**Verified packet facts:** the message identifier is loaded with `ldrh` from packet offset `0x0C`; handler lookup uses helper `0x19B7668`; parsed messages are forwarded through `0x19B7720`. The instructions do not establish the complete wire framing, encryption, reliability or server protocol.

---

## B. Match replication and quit path

### `MatchGame.RegisterRepEntity` — RVA `0x102C230`

<badge>65 ARM instructions</badge>

```text
RegisterRepEntity(entity):
    require entity != null
    normalized = Native_0x1EF0BAC(entity, 0)

    collection = this[0x48]
    require collection != null

    branch = Native_0x138A07C(collection, normalized, staticContext)

    if branch == 1:
        Native_0x1389BE4(collection, normalized, entity, staticContext)
    else:
        Native_0x1389BF0(collection, normalized, entity, staticContext)
    return
```

### `MatchGame.UnRegisterRepEntity` — RVA `0x102C334`

<badge>40 ARM instructions</badge>

```text
UnRegisterRepEntity(entity):
    collection = this[0x48]
    require entity != null
    normalized = Native_0x1EF0BAC(entity, 0)
    require collection != null
    Native_0x138A028(collection, normalized, staticContext)
    return
```

### `MatchGame.GetRepEntity` — RVA `0x102C3D4`

<badge>40 ARM instructions</badge>

```text
GetRepEntity(id):
    outEntity = null
    collection = this[0x48]
    require collection != null

    success = Native_0x1389BFC(collection, id, &outEntity, staticContext)
    if success != 0:
        return outEntity
    return null
```

### `MatchGame.OnSyncReplicationData` — RVA `0x102C474`

<badge>13 ARM instructions</badge>

```text
OnSyncReplicationData(reader):
    replicationHandler = this[0x4C]
    require replicationHandler != null
    Native_0x1EF04A4(replicationHandler, reader, 0)
    return
```

### `MatchGame.SendQuitRequest` — RVA `0x102D57C`

<badge>58 ARM instructions</badge>

```text
SendQuitRequest(reason):
    VCall(this, 0x230)

    message = Native_0x79DE20(staticContext)
    require message != null
    message = Native_0x248E024(message, 0)

    WriteByte(message, offset=9, value=reason)

    Native_0x11CF0AC(
        messageId = 0xBF,
        message = message,
        sendOption = 2,
        otherArgs = 0
    )
    return
```

The message identifier, reason-byte location and send-option value are all visible directly in the ARM sequence. The helper's full protocol semantics are not.

---

## C. Player stats and revive transitions

### HP getters/setter

```text
get_CurHP():
    provider = this[0x20]
    if provider == null:
        return 0
    return Native_0x1F143B4(provider, selector=0, staticContext)

set_CurHP(value):
    provider = this[0x20]
    if provider == null:
        return
    value16 = (UInt16)value
    Native_0x1E56A58(provider, selector=0, value16, staticContext)

get_MaxHP():
    provider = this[0x20]
    if provider == null:
        return 0
    return Native_0x1F143B4(provider, selector=1, staticContext)

get_CurrentDeathCount():
    provider = this[0x20]
    if provider == null:
        return 0
    return Native_0x1F140C4(provider, selector=0x1D, staticContext)

GetDeathCount():
    provider = this[0x20]
    if provider == null:
        return 0
    return Native_0x1F140C4(provider, selector=0x1D, staticContext)
```

The exact native access pattern is clear; the meaning of every selector beyond the metadata method name still needs the helper's own implementation.

### `Player.StartPendingRevive` — RVA `0x868888`

<badge>355 ARM instructions</badge>

```text
StartPendingRevive(reviveId):
    this.byte[0x321] = 1

    clock = Native_0x11CC33C(0)
    require clock != null
    ticks = Native_0x1E6FD24(clock, 0)

    scaledTime = ConvertFloatToInt(ticks * literalFloatAt_0x868C28)
    this[0x324] = scaledTime + reviveId

    // Additional state/condition branches follow. They consult several
    // static/player-state helpers and may enter animation/state callbacks.
    ...
```

The value stored at `this+0x324` is a computed integer derived from a clock helper and the supplied ID. Calling it a deadline is a useful working hypothesis, but its units and exact meaning are not yet proven.

### `Player.StopPendingRevive` — RVA `0x868E14`

<badge>588 ARM instructions</badge>

The `false` argument follows a separate branch starting at `0x86923C`. In the visible `true` path, the function consults a static configuration byte at `[staticObject+0x5C+0x7D8]`, invokes condition helpers, then clears `this+0x324` and `this.byte[0x321]` before further state and animation operations. The two boolean paths must be reconstructed separately; they should not be collapsed into one simplistic “cancel revive” operation.

### `Player.ReviveInitState` — RVA `0x869744`

<badge>205 ARM instructions</badge>

Consumes the supplied position, quaternion and ID. It invokes the Player virtual method at vtable offset `0x398` several times with masks `1`, `2`, `8`, and `0x10`, then updates transform/state data before branching to helper `0x866020`.

### `Player.ReviveClearDamageZone` — RVA `0x869A78`

<badge>29 ARM instructions</badge>

```text
ReviveClearDamageZone():
    zoneObject = this[0x2AC]
    if zoneObject != null:
        Native_0xBBED3C(zoneObject, 0)

    this.float[0x2A8] = 1.0
    return
```

---

## D. Remaining high-cost logic not yet reconstructed

| Method | Entry | Instructions | Status |
|---|---:|---:|---|
| `Player.TakeDamage(int,...)` | `0x845DF8` | 1,616 | Main damage path identified; helper-by-helper formula and state transitions still open |
| `Player.StopPendingRevive(bool)` | `0x868E14` | 588 | Branch split identified; full true/false state machine open |
| `GameStartup.StartGame()` | `0x10E85FC` | 515 | Startup/configuration/scene/service call graph open |
| `PCMatchGameClient.HandleRecvPacket()` | `0x1044D2C` | 344 | Packet/handler structure mapped; exact serialization schema and helper internals open |
| `GameStartup.Awake()` | `0x10E74F0` | 307 | Initialization call graph open |
| `GameStartup.Start()` | `0x10E79BC` | 302 | Initialization call graph open |
| `GameStartup.LaunchGame()` | `0x10E93C4` | 270 | Startup/launch state machine open |
| `Player.ReviveInitState()` | `0x869744` | 205 | Transform and state flags mapped; callback semantics open |
| `Player.OnPlayerTotalDamageChanged()` | `0x880E7C` | 184 | Handler path open |
| `GameConfig.UpdateServerConfigFromHTTPVerGet()` | `0x11C9A40` | 176 | Field writes and region callback mapped; comparison branches open |

## Interpretation policy

This file is a reverse-engineering aid. It is safe to implement only the parts whose parameters, conditions, field offsets and return values have been validated. Do not substitute helper placeholders with guessed implementations. In particular, the damage formula, revive authority, UDP reliability, login/session protocol and full server message schemas remain incomplete.
