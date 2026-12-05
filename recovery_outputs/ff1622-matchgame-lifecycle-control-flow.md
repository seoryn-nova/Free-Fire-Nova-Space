# Free Fire 1.62.2 — MatchGame Lifecycle and Replication Setup

Evidence: original Cpp2IL ARMv7 instructions. Unresolved callees remain native addresses. This is native-level control-flow reconstruction, not original C#.

## 1. MatchGame.OnAwake — 0x102AC5C (130 ARM instructions)

Directly observed:
1. Runs one-time IL2CPP static initialization.
2. Calls COWGameBase.OnAwake at 0xA10E74.
3. Writes zero to MatchGame fields this+0x54 and this+0x40.
4. Calls 0x1F47D78(this,0) and saves its result.
5. Obtains a context/dependency using 0x79DE20.
6. Calls 0x1F5F9C0(newObject, this, staticObject, 0).
7. Calls 0x1F5F388(savedResult, 2, newObject, 0).
8. Invokes a virtual callback from MatchGame vtable slot 0x208.
9. Reads a setting byte at [globalConfig+0x5C+0x4E].
10. If enabled, calls 0x29EDBF8() and compares the returned value against [globalConfig+0x5C+0x650].
11. Writes the resulting boolean at [globalConfig+0x5C+1].

Conservative pseudocode:

```text
OnAwake():
    EnsureStaticInitialization()
    COWGameBase.OnAwake(this)

    this[0x54] = null
    this[0x40] = null

    matchContext = Native_0x1F47D78(this, 0)
    dependency = Native_0x79DE20(staticContext)
    Native_0x1F5F9C0(dependency, this, staticDependency, 0)
    Native_0x1F5F388(matchContext, 2, dependency, 0)

    VCall(this, 0x208)

    config = GetGlobalConfig()
    selectedFlag = 0
    if config[0x5C+0x4E] != 0:
        observedValue = Native_0x29EDBF8()
        selectedFlag = (observedValue > config[0x5C+0x650])

    config[0x5C+1] = selectedFlag
    return
```

The comparison result and final byte write are exact. The semantic name of the flag and the functions behind 0x1F47D78 / 0x1F5F9C0 / 0x1F5F388 need to be resolved before naming these objects.

## 2. MatchGame.InitGRIData — 0x102AE64 (134 ARM instructions)

This method selects one of four mode/configuration branches by testing helpers in order:

| Order | Helper call | Condition for selecting this branch | mode constant in r6 | flag in r5 |
|---:|---|---|---:|---:|
| 1 | 0x11D20E8(0) | returns nonzero | 9 | 1 |
| 2 | 0x11D1448(0) | first returned zero, this returns nonzero | 10 | 1 |
| 3 | 0x11D1FB8(0) | first two returned zero, this returns nonzero | 3 | 0 |
| 4 | 0x11D1A38(0) | first three returned zero; final selector | 1 | 0 |

Then:
1. Obtains a dependency object using 0x79DE20.
2. Calls 0x1F62A14(object, selectedMode, 0) and stores the resulting object at this+0x4C.
3. Calls 0x2656E40(object, flag, staticContext, 0).
4. Obtains a second dependency using 0x79DE20.
5. Reads a virtual method pointer from MatchGame's vtable offset 0x22C.
6. Calls 0x1D01A80(secondObject, this, virtualMethod, staticContext).
7. Calls 0x1E53FD8 with the object stored at this+0x4C and the second object, then returns.

Conservative pseudocode:

```text
InitGRIData():
    mode = 1
    flag = 0

    if Native_0x11D20E8(0) != 0:
        mode = 9
        flag = 1
    else if Native_0x11D1448(0) != 0:
        mode = 10
        flag = 1
    else if Native_0x11D1FB8(0) != 0:
        mode = 3
        flag = 0
    else:
        Native_0x11D1A38(0)
        mode = 1
        flag = 0

    dependency = Native_0x79DE20(staticContext)
    this[0x4C] = Native_0x1F62A14(dependency, mode, 0)
    Native_0x2656E40(this[0x4C], flag, staticContext, 0)

    secondary = Native_0x79DE20(staticContext)
    method = VTablePointer(this, 0x22C)
    Native_0x1D01A80(secondary, this, method, staticContext)
    Native_0x1E53FD8(this[0x4C], secondary, 0)
    return
```

The selection order and mode constants are directly observed. The human meaning of the four selectors (game mode, team mode, observer, etc.) is still unknown; do not assign such names based only on these constants.

## 3. MatchGame.OnSceneLoaded — 0x102B07C (141 ARM instructions)

Directly observed sequence:
1. Calls COWGameBase.OnSceneLoaded at 0xA10FF8.
2. Gets an object through 0x1721450(0).
3. Calls 0x1735BAC(object, 0, 0, 1.0, 0).
4. Gets a scene/object context using 0x27F8680(0), then 0x27FA20C(context,0).
5. Calls 0x2080A88(resolvedObject, staticValue) and stores its result at this+0x50.
6. Resolves the global config object and reads a field from its +0x5C object; passes that through 0x1EDA628.
7. Resolves another provider through 0x1D054C8, then 0x1ED3488.
8. Calls 0x177648C(1,0).
9. Reads this+0x44 and, if present, tail-branches to 0x118D09C(object,0).

Conservative pseudocode:

```text
OnSceneLoaded():
    COWGameBase.OnSceneLoaded(this)

    sceneContext = Native_0x1721450(0)
    Native_0x1735BAC(sceneContext, 0, 0, 1.0, 0)

    sceneRoot = Native_0x27F8680(0)
    sceneObject = Native_0x27FA20C(sceneRoot, 0)
    this[0x50] = Native_0x2080A88(sceneObject, staticValue)

    globalConfig = GetGlobalConfig()
    Native_0x1EDA628(globalConfig[0x5C], 0)

    provider = Native_0x1D054C8(staticContext)
    Native_0x1ED3488(provider, 0)
    Native_0x177648C(1, 0)

    if this[0x44] != null:
        Native_0x118D09C(this[0x44], 0)
    return
```

This establishes post-scene-load object resolution and initialization, plus the use of MatchGame fields +0x50 and +0x44. The managed roles of these objects are still pending metadata correlation.

## 4. MatchGame.OnUnInit — 0x102B2B0 (81 ARM instructions)

Observed sequence:
1. Calls 0x1F49914(this,0).
2. Reads global config object at +0x5C, then field +0x14.
3. Calls 0x2803478(field,0), storing result in r4.
4. Calls 0x29226A4(result,0,0).
5. If result is not 1, returns immediately.
6. Otherwise calls 0x2803134(result,0,0).
7. Calls 0x292210C(result,0) and returns.

Conservative pseudocode:

```text
OnUnInit():
    Native_0x1F49914(this, 0)
    configObject = GetGlobalConfig()[0x5C]
    candidate = Native_0x2803478(configObject[0x14], 0)
    if Native_0x29226A4(candidate, 0, 0) != 1:
        return
    Native_0x2803134(candidate, 0, 0)
    Native_0x292210C(candidate, 0)
    return
```

The early return condition is explicit. The object is only uninitialized/disposed through the final helpers when the predicate equals 1.

## 5. MatchGame.OnDestroy — 0x102B3F4 (102 ARM instructions)

Observed sequence:
1. Calls COWGameBase.OnDestroy at 0xA10F4C.
2. If this+0x40 exists, gets a global object and calls 0x1F62E34(globalObject, this+0x40, 0).
3. If this+0x38 exists, invokes a virtual callback at vtable offset 0xE8.
4. Reads this+0x50; calls 0x29226A4(object,0,0).
5. If that predicate returns 1, calls 0xD414DC(object,0).
6. If this+0x44 exists, calls 0x118D224(this+0x44,0).
7. Calls 0x177762C(0) and returns.

Conservative pseudocode:

```text
OnDestroy():
    COWGameBase.OnDestroy(this)

    if this[0x40] != null:
        Native_0x1F62E34(globalContext, this[0x40], 0)

    if this[0x38] != null:
        VCall(this[0x38], 0xE8)

    if this[0x50] != null:
        if Native_0x29226A4(this[0x50], 0, 0) == 1:
            Native_0xD414DC(this[0x50], 0)

    if this[0x44] != null:
        Native_0x118D224(this[0x44], 0)

    Native_0x177762C(0)
    return
```

This clearly shows MatchGame teardown is conditional on several owned object fields. Their ownership/lifetime contracts should be documented before writing C# wrappers.

## 6. Why this matters for online match reconstruction

The match object is not a single network handler. It owns separate references at offsets:
- +0x40: used in OnAwake and OnDestroy.
- +0x44: used in OnSceneLoaded, OnUnInit and OnDestroy.
- +0x4C: replication handler created by InitGRIData and used by OnSyncReplicationData.
- +0x50: scene-created context used later during destruction.
- +0x54: initially reset during OnAwake.

These field relationships are native observations. They suggest distinct lifecycle-managed contexts, but actual managed field names/types remain to be recovered from Il2Cpp metadata.

## 7. Next dependencies

1. Resolve 0x11D20E8, 0x11D1448, 0x11D1FB8 and 0x11D1A38; they select the InitGRIData branch.
2. Recover 0x1F62A14, 0x2656E40, 0x1D01A80 and 0x1E53FD8 to name the object graph stored at this+0x4C.
3. Resolve 0x1721450, 0x1735BAC, 0x27F8680, 0x27FA20C and 0x2080A88 to map scene dependencies.
4. Correlate fields +0x40/+0x44/+0x4C/+0x50/+0x54 with Il2Cpp field metadata and Unity component types.
5. Join the match lifecycle with PCMatchGameClient handlers and the quit-request/response message path.

## Limits

No original C# bodies have been recovered. This file records direct ARM-level control flow and unresolved native call sites; it does not claim that the original match server or online protocol has been reproduced.
