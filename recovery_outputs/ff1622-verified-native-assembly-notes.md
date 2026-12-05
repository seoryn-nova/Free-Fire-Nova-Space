# Free Fire 1.62.2 — Verified ARMv7 Native Logic Notes

**Target:** Free Fire 1.62.2  
**Binary:** `libil2cpp-decoded.so`  
**ISA:** ARMv7, little-endian, 32-bit  
**Evidence source:** Cpp2IL native disassembly archive, not Ghidra pseudocode

## Evidence boundary

This note is based on the 52 methods for which the Cpp2IL recovery artifact contains explicit ARMv7 instruction disassembly. The archive contains **7,356 ARM instructions across 52 methods and 7 managed types**.

The observations below come directly from those instructions: instruction addresses, register/field offsets, branch conditions, and native call targets. Unknown native helper targets are intentionally kept as addresses. A helper name, protocol contract, or gameplay meaning is not inferred merely from a call address.

This is **not** a recovery of original C# source. The managed signatures and native code are separate evidence: the C# method names come from metadata, while the operation sequence comes from ARM machine-code disassembly.

## Coverage inventory

| Managed type | Native methods | ARM instructions | Address range |
|---|---:|---:|---|
| `COW.GamePlay.Player` | 14 | 3,434 | `0x8131CC–0x880E7C` |
| `COW.GameStartup` | 8 | 1,684 | `0x10E74F0–0x10E97FC` |
| `COW.MatchGame` | 15 | 1,149 | `0x102AC5C–0x102DD68` |
| `COW.PCMatchGameClient` | 6 | 471 | `0x1044B30–0x1044D2C` |
| `COW.GameConfig` | 3 | 326 | `0x11BDECC–0x11C9A40` |
| `COW.COWGameBase` | 4 | 255 | `0xA10CFC–0xA10FF8` |
| `COW.NetworkImpl` | 2 | 37 | `0x1030848–0x1030850` |
| **Total** | **52** | **7,356** | |

## 1. Match network transport

### `COW.PCMatchGameClient`

| Method | Entry | Instructions | Directly observed behavior |
|---|---:|---:|---|
| `OnConnected(bool)` | `0x1044B30` | 21 | Clears byte `this+0x3C`; reads context `this+0x30`; checks it via `0xCB49BC`; then tail-branches to `0x19B6EDC(this,result,0)` when the guard allows |
| `OnDisconnected(reason)` | `0x1044B84` | 32 | Checks context `this+0x30`; checks object `this+0x34` through `0xEAC888`; when that helper returns 1, sets byte `this+0x3C`; otherwise tail-branches to `0x19B710C(this,reason,0)` |
| `OnPingSent(time)` | `0x1044C04` | 19 | Checks context `this+0x30` through `0xCB49BC`; forwards timestamp to `0x19B722C` |
| `Update()` | `0x1044C50` | 25 | Checks context `this+0x30`; depending on the context/state bytes, calls helper `0x19B6774` or invokes a virtual method at vtable offset `0x120` |
| `Send(messageID,msg,option,cache)` | `0x1044CB4` | 30 | Checks context `this+0x30` through `0xCB49BC`; returns 1 on the guard's nonzero path; otherwise calls `0x19B69A4(this,messageID,msg,option,cache,0)` |
| `HandleRecvPacket()` | `0x1044D2C` | 344 | Handles receive/queue state, reads a 16-bit message identifier at packet offset `+0x0C`, resolves a handler, and dispatches through helper/virtual-call paths |

### Receive path: details visible in the instructions

The `HandleRecvPacket` body reads fields from the client object at offsets including `+0x10`, `+0x14`, `+0x18`, `+0x24`, `+0x30`, `+0x34`, `+0x38`, and `+0x3C`. Its main packet loop reads a halfword with `ldrh r6,[sl,#0x0C]`, so the dispatch key visible in this code is a **16-bit value at packet offset 0x0C**. The code then calls `0x19B7668` with that identifier to obtain a handler and later uses decode/dispatch helpers including `0x1E77210` and `0x19B7720`.

The directly supported model is:

1. Read/reset receive context and queue state.
2. Iterate over queued packet entries.
3. Read the 16-bit message identifier at offset `0x0C`.
4. Resolve a handler for the identifier.
5. Run the handler's decode/dispatch path.
6. Reset or advance receive state.

The full packet framing, byte order, reliability rules, encryption and message schema are **not** established by this method alone. They require the adjacent transport helpers and message types.

### `COW.NetworkImpl`

- `.ctor()` at `0x1030848` is exactly two instructions: `mov r1,#0` followed by a branch to `0x241FBD4`. It is a tiny native wrapper, not a large initialization routine.
- `get_EnableUnZipOptimize()` at `0x1030850` has 35 instructions. It performs one-time static initialization, accesses a configuration object, and returns a byte read from an object/field chain ending at offset `[object+0x5C+0x70C]`.

## 2. Match lifecycle and replication

### Replication entity collection

| Method | Entry | Instructions | Native operations |
|---|---:|---:|---|
| `RegisterRepEntity(entity)` | `0x102C230` | 65 | Normalizes/validates the entity via `0x1EF0BAC`; reads collection at `this+0x48`; calls `0x138A07C`; chooses `0x1389BE4` or `0x1389BF0` based on its result |
| `UnRegisterRepEntity(entity)` | `0x102C334` | 40 | Reads collection at `this+0x48`; uses `0x1EF0BAC`; tail-branches to `0x138A028` |
| `GetRepEntity(id)` | `0x102C3D4` | 40 | Uses collection at `this+0x48`; calls `0x1389BFC(collection,id,&out,context)`; returns the out-value on success, otherwise zero |
| `OnSyncReplicationData(reader)` | `0x102C474` | 13 | Reads handler/context from `this+0x4C`; tail-branches to `0x1EF04A4(handler,reader,0)` |

This establishes two separate object fields on the match object: a collection path at `+0x48` used by entity registration/removal/lookup, and a handler path at `+0x4C` used by incoming replication-data processing. The exact managed types of those fields and their message schemas still require helper/type metadata correlation.

### Match quit request

`SendQuitRequest(reason)` at `0x102D57C` (58 instructions) performs these directly visible steps:

1. Invokes a virtual method using vtable offsets `0x230` and `0x234`.
2. Obtains a message object through `0x79DE20` and `0x248E024`.
3. Writes the supplied quit-reason byte at message offset `+9`.
4. Calls `0x11CF0AC` with message identifier `0xBF`, send option `2`, and the message object.

This is solid evidence for one outgoing match-quit message path. It does not prove that message ID `0xBF` is the only quit-related message or document the complete protocol.

### Other match methods in the verified slice

- `OnRequestQuitMatchRes` at `0x102C9C0` is a one-instruction branch to `0x102C9C4`.
- `RoomSpectatorRequestQuitMatch` at `0x102D738`: 136 instructions.
- `RequestQuitMatch` at `0x102D958`: 140 instructions.
- `CreatePlayer` at `0x102DC5C`: 67 instructions; calls factory/component and object setup helpers. Specific object semantics are not yet fully resolved.
- `OnAddPlayer` at `0x102DD68` is exactly one instruction, `bx lr`, in this target build. This native entry is a no-op.

## 3. Player combat, health and revive

### HP and death statistics

| Method | Entry | Instructions | Direct observation |
|---|---:|---:|---|
| `get_CurHP()` | `0x847738` | 30 | Reads provider at `this+0x20`; if non-null calls `0x1F143B4(provider,0,context)` |
| `set_CurHP(value)` | `0x81D27C` | 30 | Reads provider at `this+0x20`; converts supplied value using `uxth`; calls `0x1E56A58(provider,0,(u16)value,context)` |
| `get_MaxHP()` | `0x8477B0` | 30 | Uses the same provider/helper path with selector 1 |
| `get_CurrentDeathCount()` | `0x879134` | 30 | Calls `0x1F140C4` with selector `0x1D` |
| `GetDeathCount()` | `0x86DE28` | 30 | Also queries `0x1F140C4` with selector `0x1D` |

HP is not a direct scalar load from the visible Player object in this slice. Both getters and the setter route through the provider at `this+0x20`. The setter truncates/converts the argument to 16 bits before forwarding it. This suggests a shared stat/property container, but the full property model is not yet proven.

### Damage calculation

- `TakeDamage(damageDescriptor,...)` at `0x845C44`: 109 instructions.
- `TakeDamage(int,...)` at `0x845DF8`: 1,616 instructions.

The main overload is a substantial path with many conditional branches, floating-point calculations, stat/animation or effect helper calls, and callbacks. The available instruction listing establishes that the main damage path is large and stateful; it is not yet reduced to a verified formula. We must trace the helper callees and resolve Player field metadata before writing replacement damage code.

### Revive state

| Method | Entry | Instructions | Direct observation |
|---|---:|---:|---|
| `StartPendingRevive(id)` | `0x868888` | 355 | Sets byte `this+0x321` to 1; obtains a time value through `0x11CC33C` / `0x1E6FD24`; computes a value and stores it at `this+0x324`; then enters multiple condition/state branches |
| `StopPendingRevive(bool)` | `0x868E14` | 588 | Branches on the boolean; a major path clears `this+0x324` and byte `this+0x321`, then invokes state/animation callbacks |
| `ReviveInitState(position,rotation,id)` | `0x869744` | 205 | Invokes virtual state methods at vtable offset `0x398` with masks `1`, `2`, `8`, `0x10`; consumes position and rotation data and updates player transform/state |
| `ReviveClearDamageZone()` | `0x869A78` | 29 | Reads object at `this+0x2AC`; if present calls `0xBBED3C`; writes float `1.0` at `this+0x2A8` |

The pending-revive flag and timer/deadline-like field are directly evidenced. The meaning of every branch, server ownership of revive outcomes, exact timing constants, and the full state machine still need to be reconstructed from the helper bodies and corresponding network messages.

## 4. Server configuration and startup

### Server configuration

- `OverrideServerAddr(addr)` at `0x11BDECC` (36 instructions): after static initialization, stores the input reference at `[config+0x5C+8]`.
- `SelectServer(region)` at `0x11C9878` (114 instructions): reads the region value at `region+0x0C`, stores it at `[config+0x5C+0x0C]`, forwards the region byte at `region+0x14` to `0x11BDF5C`, then checks the related object at `[config+0x5C+0x74]` and may copy its value at offset `+8` back into the current region field.
- `UpdateServerConfigFromHTTPVerGet(serverAddr,cdnAddr,isIOSReview)` at `0x11C9A40` (176 instructions): stores server address at `[config+0x5C+0x0C]` and CDN address at `[config+0x5C+4]`, forwards the review flag to `0x11BDF5C`, then runs comparison/update branches over the server-region/config object.

This establishes that the game client has distinct server-address and CDN-address configuration fields and a separate region-selection path. It does not establish all authentication endpoints or the full login handshake.

### Startup methods included in the native archive

| Method | Entry | Instructions |
|---|---:|---:|
| `Awake()` | `0x10E74F0` | 307 |
| `Start()` | `0x10E79BC` | 302 |
| `CheckAndDownloadOBB()` | `0x10E7FA4` | 33 |
| `WaitingForFetchingOBB()` | `0x10E8030` | 33 |
| `StartGame()` | `0x10E85FC` | 515 |
| `StartLauncher(isRestart)` | `0x10E8E08` | 158 |
| `LaunchGame(isSoftRestart)` | `0x10E93C4` | 270 |
| `GetConfigServerData()` | `0x10E97FC` | 66 |

These are the next direct-disassembly targets after the transport, replication, combat and revive paths. Their call graphs need to be traced before claiming a completed startup/login state machine.

## 5. Important limits and known analysis issues

1. The exact disassembly archive covers 52 methods only. The broader `methods.csv` has 65,896 Assembly-CSharp managed records and 64,603 valid distinct native RVAs.
2. The focused 52-method Ghidra output has demonstrated a serious pseudocode-quality defect: some short methods (one or two instructions) received pseudocode files measuring many kilobytes. The body boundaries were corrected, but the C-like text itself could still be stale/mismatched. Do not copy these outputs into Unity C# without the independent validation pass.
3. A wider filtered catalogue contained 13,518 unique entrypoints across 1,448 selected types: all `COW.GamePlay`, all `tcp` message types, selected `GCommon` networking, core `COW`, relevant `proto`, and selected root-namespace physics/vehicle controllers. In one run, Ghidra produced 4,381 outputs, 414 decompile failures and 8,722 entries it could not find as independent functions because the auto-discovered bodies overlapped.
4. The wider pass also hit the repository's GitHub Actions artifact-storage quota. The workflow is being changed to publish a compressed, split archive to a dedicated recovery branch instead of depending on Actions artifact storage.
5. All C-like decompiler output is native pseudocode, not original C#. It must be checked against the ARM instructions and the corresponding metadata before being turned into a compatible C# replacement.
6. Client-side reconstruction alone does not recreate the online backend. Real online play still needs protocol-compatible server behavior, authoritative match state, account/session services, and testing against the client.

## 6. Next reverse-engineering order

1. Stabilize Ghidra's method-body ownership: process managed entrypoints in address order and split a prior inferred body when it has absorbed another Cpp2IL method entry.
2. Validate `PCMatchGameClient` send/receive, handler table and transport helpers, then identify the message-ID and serialization layers.
3. Resolve `MatchGame` replication collection and stream handlers, plus request/response message structs.
4. Continue with the 1,616-instruction `Player.TakeDamage(int,...)` overload and its helper callees.
5. Reconstruct the revive transitions, server-controlled outcomes, timer semantics and message callbacks.
6. Trace `GameStartup`, `GameConfig`, session setup and the actual login/matchmaking protocol.
7. Expand to weapons/projectiles, vehicles, skills, animations, zones and all remaining gameplay entities using the broader method catalogue.
