# Free Fire 1.62.2 — Startup and Launch Control Flow

**Evidence:** original Cpp2IL ARMv7 instructions from GameStartup.txt. The call targets not resolved in this slice remain native addresses. This is an evidence-based control-flow summary, not original C#.

## 1. GameStartup.Awake — 0x10E74F0 (307 instructions)

Directly observed:

1. Stores the GameStartup instance (r4) into a static/global service field reached through a pointer chain ending at offset +0x5C.
2. Initializes/accesses a startup dependency through helper 0x2C7CA4C.
3. Creates or resolves another dependency through 0x26AAB18, then calls 0x2C7F904 with the two resulting objects.
4. Calls initialization helpers 0x2929294 and 0x1B222BC.
5. Checks a configuration field at [config+0x5C+4]. If null, it creates an object through 0x79DE20 and 0x29C5B00, then stores it back at [config+0x5C+4].
6. Resets several configuration bytes: [config+0x5C], [config+0x5C+2], and [config+0x5C+1].
7. Calls 0x27F17DC three times with selector values 3, 2, and 0.
8. If a configuration byte at [config+0x5C+2] is set, resolves two objects through 0x27FA20C and initializes each through 0x20808FC.
9. Runs additional startup helpers including 0x29E69A8, 0xD85E5C, 0x25B7DAC, 0x25B801C and 0x25B7D84.
10. Tail-branches to 0xF22544 after restoring the frame.

The method is an initialization coordinator with configuration/object creation and startup helper calls. Names and exact purpose of most helpers are not known from this isolated slice.

## 2. GameStartup.StartGame — 0x10E85FC (515 instructions)

The following sequence is visible directly in ARM:

- Keeps this in r4.
- Reads a static initialization byte. When unset, calls the one-time initialization helper 0x765E50 and sets the byte.
- Reads the global configuration object through a pointer chain; performs the usual IL2CPP static-field guard using bytes at object offsets +0xBF and +0x70.
- Checks the configuration object field at [config+0x5C+8]. If null, creates an object with 0x79DE20, configures it through 0x25FC058, then stores the result at [config+0x5C+8].
- Re-reads that object and stores it again after a static guard.
- Calls 0x11CA9DC(0), then calls 0x10DFD50(). The returned value from 0x10DFD50 is stored in [config+0x5C+0x2C].
- If that field is equal to 2, calls 0x10DFBF4(1,1) and changes [config+0x5C+0x2C] to 1.
- Calls 0x10E8324().
- Checks a byte at [config+0x5C+0x4E]. If set, resolves an object at [config+0x5C] and calls 0x1EEBE28 on it.
- Resolves an object using 0x27FA20C(this,0), passes it to 0x2922330, and later updates a provider at [config+0x5C+0x20] using 0x1F8B690.
- Creates/obtains additional startup/service objects with 0x2080A88, 0x27C5E2C, 0x19AB848, 0x1F8B690, 0x19AC154, 0x19A2228, 0x11825F4 and 0x19A2AE8.
- Reads a byte at [anotherConfig+0x5C+0x9F8] and writes the value to [config+0x5C+4].
- Checks [config+0x5C+0x0C]. If null, creates an object through 0x79DE20 and 0x1389C2C, then stores it at [config+0x5C+0x0C].
- Calls 0x1EDE73C on that configured object.
- Calls StartLauncher(this,false) at 0x10E8E08.
- Sets byte this+0x0C to 1 and returns.

### Conservative pseudocode

```text
GameStartup.StartGame():
    EnsureStaticInitialization()

    config = GetGlobalGameConfig()
    EnsureIl2CppStaticGuard(config)

    if config[0x5C + 8] == null:
        obj = Native_0x79DE20(...)
        Native_0x25FC058(obj, ..., ...)
        config[0x5C + 8] = obj

    Native_0x11CA9DC(0)
    mode = Native_0x10DFD50()
    config[0x5C + 0x2C] = mode

    if config[0x5C + 0x2C] == 2:
        Native_0x10DFBF4(1, 1)
        config[0x5C + 0x2C] = 1

    Native_0x10E8324()

    if config[0x5C + 0x4E] != 0:
        Native_0x1EEBE28(config[0x5C])

    startupObject = Native_0x27FA20C(this, 0)
    Native_0x2922330(startupObject, 0)

    provider = config[0x5C + 0x20]
    Native_0x1F8B690(provider, 0)

    # Several more startup/service and provider initialization calls
    # follow; see the ordered list above.

    if config[0x5C + 0x0C] == null:
        endpointObject = Native_0x79DE20(...)
        endpointObject = Native_0x1389C2C(endpointObject, ...)
        config[0x5C + 0x0C] = endpointObject

    Native_0x1EDE73C(config[0x5C + 0x0C], 0)
    StartLauncher(this, false)
    this.byte[0x0C] = 1
    return
```

The helper names above are intentionally left unresolved. The ordering, field writes and branch condition at the mode field are supported by the ARM listing.

## 3. GameStartup.Start — 0x10E79BC (302 instructions)

Observed behavior:

- Reads and passes a global object to 0x7A3B9C with selector 5.
- Retrieves/stores a field at object offset +0x10.
- Validates a dependency using 0x79E0CC; error/guard path uses 0x790DD8 and 0x78F670.
- Uses 0x79068C/0x78F670 for another null/validation path.
- Reads one object reference from a static object and writes it to the dependency at +0x10.
- Contains further startup initialization calls and ends in a tail branch to 0xF22544.

Do not infer that this is the login request. The function is the Unity Start lifecycle method and the instruction listing shows local initialization and dependency resolution.

## 4. GameStartup.LaunchGame — 0x10E93C4 (270 instructions)

The method accepts a boolean isSoftRestart (r1). It performs the following verified operations:

1. Resolves a launch/session object with 0x27C5E2C and obtains a state value via 0x79DD8C.
2. Passes a configuration/state value and the boolean to 0x27A2A90.
3. Invokes 0x13430F4 on the resulting object.
4. Reads a flag from a config object at [config+0x5C+0x2A], plus GameStartup field this+0x3C.
5. Calls 0x1F82530 with the launch object, config flag, this+0x3C and zero.
6. If the helper result is not 1, returns through the common exit at 0x10E972C.
7. If isSoftRestart is true, uses this+0x30 with helpers 0x29226A4 and 0xA183A4, then returns through the common exit.
8. The normal launch path uses helpers 0x1F84C08, 0x2921C1C, 0x7C5514, 0x790650, 0x2910B48, 0x2922330 and 0x2080A88 to resolve/initialize the launch context.
9. Stores a returned context at this+0x30 and invokes 0x13430F4.
10. A separate success path at 0x10E9734 creates an object with 0x79DE20, configures it via 0x297A6A0 and 0x78F670, then branches into runtime cleanup/transition helpers.

### What this establishes

LaunchGame distinguishes normal launch from soft restart and uses a gate helper (0x1F82530) before proceeding. It updates a context field at this+0x30 and runs separate state transitions. The server handshake and login request are not established by this method alone.

## 5. GameStartup.GetConfigServerData — 0x10E97FC (66 instructions)

```text
GetConfigServerData():
    temp = null
    if this[0x18] != null:
        temp = this[0x18]
        resolved = Native_0x277350C(&temp, 0)
        config = Native_0x1D054C8(...)
        data = Native_0x1F1387C(config, resolved, staticContext)
        require data != null
        this[0x24] = data[0x0C]
    return
```

The instruction flow supports the null test, address-of-local parameter passed to 0x277350C, configuration lookup via 0x1D054C8, data resolver 0x1F1387C, and write of data+0x0C to this+0x24. The semantic name of the object in this+0x24 is not yet proven.

## 6. Next startup reverse-engineering tasks

1. Resolve 0x11CA9DC, 0x10DFD50, 0x10DFBF4 and 0x10E8324 to identify the mode/config negotiation in StartGame.
2. Resolve 0x27C5E2C, 0x79DD8C, 0x27A2A90 and 0x1F82530 to map LaunchGame gate conditions and soft restart behavior.
3. Resolve the provider chain behind config offsets +8, +0x0C, +0x20, +0x2C and +0x4E through metadata field definitions.
4. Connect GameStartup's server config calls to authentication/session message types and PCMatchGameClient transport handlers.

## Limits

This is a native ARMv7 control-flow reconstruction. No original C# method body has been recovered. It does not prove that the client is compatible with an online backend; login/session protocol and server-authoritative gameplay services remain separate work.
