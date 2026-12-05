# Free Fire 1.62.2 — Player Creation and Match Quit Flow

Evidence: original Cpp2IL ARMv7 disassembly. Native helper addresses are left unresolved.

## 1. MatchGame.CreatePlayer — 0x102DC5C (67 ARM instructions)

Managed signature:
`CreatePlayer(Transform container, UInt64 userID, UInt64 serviceGroupID, playerID, Boolean isAI=false, Object syncInfo=null)`

The method:
1. Saves arguments from r1-r3 in callee-saved registers:
   - r1 → sb
   - r2 → r8
   - r3 → sl
2. Runs a one-time static initialization guard using helper 0x765E50 and a static initialized byte.
3. Loads its remaining arguments from the stack frame at fp+0x08 through fp+0x2C.
4. Performs the IL2CPP static-class guard for a global COW service object.
5. Marshals the incoming register and stack arguments into an outgoing stack frame.
6. Calls a single central helper at 0x1C662EC.
7. Restores the stack and returns the helper's r0 result directly.

This means the managed method is a **thin argument-marshalling/factory wrapper**. The actual creation and initialization logic is inside native helper 0x1C662EC, which is not one of the 52 exact-disassembly methods.

Conservative pseudocode:

```text
CreatePlayer(container, userID, serviceGroupID, playerID, isAI, syncInfo):
    EnsureStaticInitialization()

    return Native_0x1C662EC(
        this,
        container,
        userID,
        serviceGroupID,
        playerID,
        isAI,
        syncInfo,
        remainingStackArguments...
    )
```

Next step: recover 0x1C662EC and map its argument types and returned player object's construction path. Do not implement Player construction by guessing from the wrapper alone.

## 2. MatchGame.SendQuitRequest — 0x102D57C (58 ARM instructions)

This is the low-level outgoing message builder, separate from the higher-level quit transition.

1. Runs a one-time static initialization guard.
2. Calls a virtual function through MatchGame vtable offsets +0x230/+0x234.
3. Creates/obtains a message object through 0x79DE20 and 0x248E024.
4. Stores the incoming quit reason byte at message offset +9.
5. Calls 0x11CF0AC with:
   - message ID = 0xBF
   - message object = generated message
   - send option = 2
   - additional arguments = 0

Verified pseudocode:

```text
SendQuitRequest(reason):
    VCall(this, 0x230)

    message = Native_0x79DE20(staticContext)
    message = Native_0x248E024(message, 0)
    require message != null

    message.byte[9] = reason
    Native_0x11CF0AC(0xBF, message, 2, 0)
    return
```

The request's ID, reason field offset and send option are directly visible. The full message schema and server response are not reconstructed by this method.

## 3. MatchGame.RoomSpectatorRequestQuitMatch — 0x102D738 (136 ARM instructions)

This path first tests the state object at MatchGame+0x54.

- If this+0x54 is already non-null, the method branches to its common exit without creating another request state.
- Otherwise it reads a condition through 0x11CD190.
- If that helper returns nonzero, it calls SendQuitRequest(0).
- It then creates a state/provider object:
  1. 0x11B46DC(0) returns a provider/context.
  2. 0x79DE20 creates/resolves a second object.
  3. 0x173785C initializes or configures the second object.
  4. A static object reference is written to the second object at +8.
  5. Byte +0x0C is set to 1.
  6. 0x99A840(provider, 4, secondObject, 0) registers/associates the state object.
  7. A global config object is resolved through the +0x5C path.
  8. A further object is created and configured using 0x1389C2C.
  9. 0x1F62C7C(provider, 0x40A00000, object, 0, stackZero) returns the value stored at MatchGame+0x54.

The constant 0x40A00000 is the IEEE-754 float value 5.0. The code therefore passes a 5.0f parameter to 0x1F62C7C. Its semantic meaning remains unresolved.

Conservative pseudocode:

```text
RoomSpectatorRequestQuitMatch():
    if this[0x54] != null:
        return

    if Native_0x11CD190(0) != 0:
        SendQuitRequest(0)

    provider = Native_0x11B46DC(0)
    state = Native_0x79DE20(staticContext)
    Native_0x173785C(state, 0)
    state[0x08] = staticObject
    state.byte[0x0C] = 1
    Native_0x99A840(provider, 4, state, 0)

    configObject = GetGlobalConfig()[0x5C]
    requestObject = Native_0x79DE20(staticContext)
    requestObject = Native_0x1389C2C(requestObject, this, configContext, 0)

    this[0x54] = Native_0x1F62C7C(provider, 5.0f, requestObject, 0, 0)
    return
```

## 4. MatchGame.RequestQuitMatch(reason) — 0x102D958 (140 ARM instructions)

High-level path:

1. Calls helper 0x102D06C.
2. If it returns 1:
   - calls 0x102D4A0;
   - tail-branches to SendQuitRequest(reason) at 0x102D57C.
3. Otherwise, if MatchGame+0x54 is already populated, returns via the common exit.
4. If MatchGame+0x54 is null:
   - calls SendQuitRequest(reason);
   - creates/registers a provider/state object using 0x11B46DC, 0x79DE20, 0x173785C and 0x99A840;
   - checks 0x11D1A38(0);
   - if that helper returns 1, branches to address 0x102C9C4;
   - otherwise creates the next object with 0x1389C2C and stores the result of 0x1F62C7C at this+0x54.

Important: the conditional branch target 0x102C9C4 lies inside the neighboring native region associated with OnRequestQuitMatchRes. The machine-code branch is exact; the semantic relationship should be confirmed with the native function boundaries and method metadata before calling it a direct managed method invocation.

Conservative pseudocode:

```text
RequestQuitMatch(reason):
    if Native_0x102D06C() == 1:
        Native_0x102D4A0()
        return SendQuitRequest(reason)

    if this[0x54] != null:
        return

    SendQuitRequest(reason)

    provider = Native_0x11B46DC(0)
    state = Native_0x79DE20(staticContext)
    Native_0x173785C(state, 0)
    state[0x08] = staticObject
    state.byte[0x0C] = 1
    Native_0x99A840(provider, 4, state, 0)

    if Native_0x11D1A38(0) == 1:
        goto native_target_0x102C9C4

    requestObject = Native_0x79DE20(...)
    requestObject = Native_0x1389C2C(requestObject, this, configContext, 0)
    this[0x54] = Native_0x1F62C7C(provider, 5.0f, requestObject, 0, 0)
    return
```

## 5. Separation of concerns

These three methods establish distinct layers:

- `CreatePlayer`: high-level match-to-player factory wrapper, delegating actual construction to 0x1C662EC.
- `SendQuitRequest`: low-level message creation and transmission (ID 0xBF).
- `RequestQuitMatch` / `RoomSpectatorRequestQuitMatch`: stateful transitions that decide when to call SendQuitRequest and populate MatchGame+0x54.

To reconstruct online match lifecycle accurately, helper 0x1C662EC, 0x1F62C7C, 0x99A840, 0x11CD190, 0x102D06C and 0x102D4A0 should be recovered next.

## Limits

These are native-level observations. The server response schemas, request authentication/session context and authoritative quit/match state are not completed by these methods alone.
