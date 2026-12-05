# Free Fire 1.62.2 — COWGameBase Shared Lifecycle

Evidence: exact ARMv7 disassembly from the Cpp2IL extraction. Unknown native calls remain address-labelled.

## 1. IsMatchGame() — 0xA10CFC

94 ARM instructions.

Observed:
1. Runs one-time IL2CPP static initialization.
2. Resolves a global config/service object, then reads the object at its +0x5C field's offset 0.
3. If this object is null, returns false.
4. Calls an indirect virtual method through vtable offset 0x188 (the related pointer/metadata field is at vtable offset 0x18C).
5. If that first virtual call returns 2, returns true immediately.
6. Otherwise resolves the global config/service object again, reads the object at +0x5C offset 0 and calls the same vtable slot 0x188 again.
7. Returns true only if this second virtual call returns 1; otherwise false.

Conservative pseudocode:

```text
IsMatchGame():
    service = GetGlobalService()
    target = service[0x5C][0]
    if target == null:
        return false

    firstKind = VCall(target, 0x188)
    if firstKind == 2:
        return true

    service = GetGlobalService()
    target = service[0x5C][0]
    if target == null:
        GuardFailure()

    secondKind = VCall(target, 0x188)
    return (secondKind == 1)
```

The two return-value comparisons are exact. Do not rename enum values or assume that the first and second call are semantically identical without inspecting the runtime object and callback metadata.

## 2. OnAwake() — 0xA10E74

50 ARM instructions.

Observed sequence:
1. Stores the base object in r4.
2. Runs the static initialization guard.
3. Resolves a global config/service object and applies IL2CPP static field initialization.
4. Calls 0x11CC1E8(this,0).
5. Obtains a global object through 0x2186E40(0).
6. Passes that object to 0x21871C4(object,0) and returns through a tail branch.

Pseudocode:

```text
OnAwake():
    EnsureStaticInitialization()
    Native_0x11CC1E8(this, 0)
    baseContext = Native_0x2186E40(0)
    Native_0x21871C4(baseContext, 0)
    return
```

This method is short and acts as a shared initialization hook. The MatchGame.OnAwake method invokes it before its own object setup.

## 3. OnDestroy() — 0xA10F4C

37 ARM instructions.

Observed:
1. Runs the static initialization guard.
2. Gets a context via 0x2186E40(0).
3. Calls 0x21871C4(context,0).
4. Calls 0x1F49918(this,0) and returns.

Pseudocode:

```text
OnDestroy():
    EnsureStaticInitialization()
    baseContext = Native_0x2186E40(0)
    Native_0x21871C4(baseContext, 0)
    Native_0x1F49918(this, 0)
    return
```

## 4. OnSceneLoaded() — 0xA10FF8

59 ARM instructions.

Observed:
1. Runs the static initialization guard and resolves global static services.
2. Gets an object using 0x19BF534(0).
3. Passes that object to 0x19C10E0(object,0).
4. Calls 0x1F4990C(this,0).
5. Gets another service object with 0x105B4B8(0).
6. Passes it to 0x105C344(object,0), then returns.

Pseudocode:

```text
OnSceneLoaded():
    EnsureStaticInitialization()
    sceneContext = Native_0x19BF534(0)
    Native_0x19C10E0(sceneContext, 0)
    Native_0x1F4990C(this, 0)

    sceneService = Native_0x105B4B8(0)
    Native_0x105C344(sceneService, 0)
    return
```

## 5. MatchGame integration

Exact method-to-method edges from native call instructions:
- MatchGame.OnAwake at 0x102AC5C → COWGameBase.OnAwake at 0xA10E74.
- MatchGame.OnSceneLoaded at 0x102B07C → COWGameBase.OnSceneLoaded at 0xA10FF8.
- MatchGame.OnDestroy at 0x102B3F4 → COWGameBase.OnDestroy at 0xA10F4C.

This shows the MatchGame lifecycle methods run their common COWGameBase lifecycle path before or as part of game-mode-specific setup/teardown.

## Limits

No original C# body or enum definitions were recovered. These are native call and branch observations only. Exact names/roles of the global service objects and virtual method at vtable offset 0x188 remain unresolved.
