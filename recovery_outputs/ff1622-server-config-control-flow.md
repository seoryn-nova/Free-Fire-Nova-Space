# Free Fire 1.62.2 — Server Configuration Control Flow

Evidence: original Cpp2IL ARMv7 instructions for COW.GameConfig. Helper targets stay as native addresses until their own method bodies are recovered.

## Observed GameConfig field layout

The three inspected methods repeatedly access a provider object through a global/static field and then an object at offset +0x5C. The following offsets are directly used:

| Offset from provider's +0x5C object | Observed use |
|---|---|
| +0x04 | server/CDN-related string slot; HTTP config update stores CDN argument here |
| +0x08 | server-address slot; OverrideServerAddr stores its input here |
| +0x0C | selected/current region or server value; SelectServer and HTTP update write here |
| +0x74 | associated region/config object; methods read its +0x08 and +0x0C fields |

The meaning of these fields is inferred from managed method signatures and the use sites. The byte/string object types should be confirmed against field metadata.

## 1. OverrideServerAddr(addr) — 0x11BDECC

36 ARM instructions.

Observed sequence:
1. Preserve incoming addr in r4.
2. Run the one-time IL2CPP static initialization guard.
3. Resolve the GameConfig provider.
4. Read the object at provider+0x5C.
5. Store addr at object+0x08.
6. Return.

Verified pseudocode:

```text
OverrideServerAddr(addr):
    EnsureStaticClassInitialized()
    provider = GetGameConfigProvider()
    config = provider[0x5C]
    config[0x08] = addr
    return
```

This is a direct setter for the field at +0x08; no network request is performed in this method.

## 2. SelectServer(region) — 0x11C9878

114 ARM instructions.

Observed sequence:
1. Preserve region in r4 and verify it is non-null.
2. Read 32-bit value at region+0x0C.
3. Write that value to GameConfig provider's config object at +0x0C.
4. Read byte at region+0x14 and pass it to helper 0x11BDF5C.
5. Read associated region/config object at config+0x74.
6. If that associated object is null, return after the non-null guard/error path.
7. Read associated object+0x08 and pass it to helper 0x279F988(value,0).
8. If helper result is nonzero, return early.
9. Otherwise, reread config+0x74, read its +0x08 field, and write that value to config+0x0C.

Verified pseudocode:

```text
SelectServer(region):
    require region != null

    selectedValue = region[0x0C]
    config[0x0C] = selectedValue

    regionFlag = region.byte[0x14]
    Native_0x11BDF5C(regionFlag)

    linkedRegion = config[0x74]
    require linkedRegion != null

    linkedValue = linkedRegion[0x08]
    if Native_0x279F988(linkedValue, 0) != 0:
        return

    linkedRegion = config[0x74]
    require linkedRegion != null
    config[0x0C] = linkedRegion[0x08]
    return
```

The control flow proves a region identifier write and a flag callback. The helper 0x279F988 decides whether the existing linked configuration should be kept; its exact semantics are not inferred.

## 3. UpdateServerConfigFromHTTPVerGet(serverAddr, cdnAddr, isIOSReview) — 0x11C9A40

176 ARM instructions.

Observed sequence:
1. Register mapping at entry: r0=serverAddr, r1=cdnAddr, r2=isIOSReview.
2. Write serverAddr to config+0x0C.
3. Write cdnAddr to config+0x04.
4. Pass isIOSReview to helper 0x11BDF5C.
5. Read linked object at config+0x74.
6. Read linked object+0x08 and call helper 0x279F988(linkedValue,0).
7. If the helper returns zero, write linked object+0x08 to config+0x0C.
8. Then read linked object+0x0C and call helper 0x279F988(value,0).
9. If that helper returns nonzero, return early.
10. Otherwise, write linked object+0x0C to config+0x04.
11. Return.

Verified pseudocode:

```text
UpdateServerConfigFromHTTPVerGet(serverAddr, cdnAddr, isIOSReview):
    config[0x0C] = serverAddr
    config[0x04] = cdnAddr
    Native_0x11BDF5C(isIOSReview)

    linkedRegion = config[0x74]
    require linkedRegion != null

    linkedServer = linkedRegion[0x08]
    if Native_0x279F988(linkedServer, 0) == 0:
        config[0x0C] = linkedServer

    linkedRegion = config[0x74]
    require linkedRegion != null

    linkedCdn = linkedRegion[0x0C]
    if Native_0x279F988(linkedCdn, 0) != 0:
        return

    config[0x04] = linkedCdn
    return
```

This shows that the client receives server and CDN addresses separately, then applies an existing linked-region configuration conditionally. It does not expose the URL request itself, authentication flow or server compatibility requirements.

## 4. Integration with GameStartup

The GameStartup methods use this configuration provider and access related values during startup:
- StartGame calls 0x11CA9DC(0) as part of configuration initialization.
- GetConfigServerData resolves an object through 0x1D054C8 and 0x1F1387C and stores a value from the result at this+0x24.
- LaunchGame consults a mode/config object and passes a config flag plus this+0x3C to 0x1F82530 before proceeding.

Those links establish a startup/configuration dependency, but they do not prove the exact login or matchmaking handshake.

## 5. Next helper targets

1. Recover native body at 0x11BDF5C: it receives a region/review-related byte from both SelectServer and UpdateServerConfigFromHTTPVerGet.
2. Recover helper 0x279F988: it gates whether the currently linked region server/CDN fields replace current values.
3. Recover 0x11CA9DC and 0x10DFD50 used by GameStartup.StartGame.
4. Correlate provider+0x5C fields and linked object+0x74 with Il2Cpp field metadata before assigning managed field names.

## Limits

This is a native ARMv7 control-flow reconstruction, not original C#. The exact roles of helper 0x279F988 and 0x11BDF5C remain unresolved, and no login/backend protocol is claimed complete.
