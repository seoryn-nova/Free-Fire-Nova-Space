# Free Fire 1.62.2 — ARMv7 Logic Map (Verified Native Observations)

Target: Free Fire 1.62.2, ARMv7 / `libil2cpp-decoded.so`

This note records **observations from the Cpp2IL ARMv7 disassembly and recovered method index**. It is a reverse-engineering map for subsequent implementation work, not reconstructed original C# source. Calls to unnamed native addresses are deliberately left unnamed until their targets and calling conventions are analysed.

## Evidence and confidence

- Method names and entry points are taken from the validated Cpp2IL method index.
- Instruction-level observations below are from the matching native disassembly.
- A method's presence or name does not prove its entire gameplay semantics.
- The Ghidra output is native C-like pseudocode; it is not original C#.
- Ghidra native pseudocode is treated as provisional until short-function output is checked against the original ARM instructions. Exact Cpp2IL ranges and flow-inferred ranges are tracked separately.

## Priority A — Match transport and packet flow

| Method | Entry | Verified observation | Confidence |
|---|---:|---|---|
| `PCMatchGameClient.OnConnected(bool)` | `0x1044B30` | Clears state byte at `this+0x3C`, accesses context at `this+0x30`, then delegates result handling to `0x19B6EDC` when the context check does not early-return. | High for fields/calls; medium for semantics |
| `PCMatchGameClient.OnDisconnected(reason)` | `0x1044B84` | Uses context at `this+0x30` and secondary object at `this+0x34`. When helper `0xEAC888` returns 1, sets byte `this+0x3C`; otherwise delegates to `0x19B710C`. | High for fields/branch |
| `PCMatchGameClient.OnPingSent(time)` | `0x1044C04` | Validates the context at `this+0x30` and delegates timestamp processing to `0x19B722C`. | High |
| `PCMatchGameClient.Update()` | `0x1044C50` | Checks context at `this+0x30`; when state byte `this+0x3C` is set it invokes a virtual method at vtable slot `0x120`; otherwise delegates to `0x19B6774`. | High |
| `PCMatchGameClient.Send(messageID,msg,sendOption,cache)` | `0x1044CB4` | Reads context at `this+0x30`; if helper `0xCB49BC` returns non-zero, returns true. Otherwise forwards the message ID, object, options and cache argument to `0x19B69A4`. | High |
| `PCMatchGameClient.HandleRecvPacket()` | `0x1044D2C` | Reads connection/context and queue-related fields at offsets `0x10`, `0x24`, `0x30`, `0x34`, `0x38`; loops over packet/queue entries, reads a 16-bit value at packet offset `0x0C`, and passes the message through dispatch helpers and virtual callbacks. | High for structure; medium for exact message framing |

### Transport interpretation

The client has an explicit connection-state byte at offset `0x3C`, a context-like object at `0x30`, and separate send/receive entry points. `Send` and `HandleRecvPacket` are the key next targets for mapping message IDs, serialization, queue lifecycle, and response handlers. The native dump alone does not establish the full wire protocol.

## Priority B — Match lifecycle and replication

| Method | Entry | Verified observation | Confidence |
|---|---:|---|---|
| `MatchGame.RegisterRepEntity(entity)` | `0x102C230` | Reads a collection at `this+0x48`, transforms/validates the entity through `0x1EF0BAC`, then calls registration helpers `0x138A07C`, `0x1389BE4` or `0x1389BF0` depending on a returned status. | High for call sequence |
| `MatchGame.UnRegisterRepEntity(entity)` | `0x102C334` | Uses the same `this+0x48` collection path and forwards the transformed entity to `0x138A028`. | High |
| `MatchGame.GetRepEntity(id)` | `0x102C3D4` | Looks up the requested ID in the collection at `this+0x48` through `0x1389BFC`, returning the out-value only on success. | High |
| `MatchGame.OnSyncReplicationData(reader)` | `0x102C474` | Reads a handler/context from `this+0x4C` and forwards the reader to `0x1EF04A4`. | High |
| `MatchGame.SendQuitRequest(reason)` | `0x102D57C` | Calls a virtual method at object vtable offset `0x230`, obtains a message object, stores the reason byte at message offset `+9`, then calls `0x11CF0AC` with message ID `0xBF` and send option `2`. | High for message construction path |
| `MatchGame.CreatePlayer(...)` | `0x102DC5C` | Runs factory/component lookup and scene/object setup before returning a player reference. Exact field meaning still needs type/field metadata correlation. | Medium |
| `MatchGame.OnAddPlayer(player)` | `0x102DD68` | Current native entry is a direct return (`bx lr`); the method may be empty, stripped to a no-op, or represented through another call path. | High for observed body; low for gameplay implications |

### Replication interpretation

The match object appears to maintain at least two distinct subsystems: an entity collection at `this+0x48` and a replication-data handler at `this+0x4C`. Registration, removal, lookup and stream processing are separate operations. The next analysis should identify the indirect helper targets and their collection types before writing replacement C#.

## Priority C — Player damage, health and revive

| Method | Entry | Verified observation | Confidence |
|---|---:|---|---|
| `Player.TakeDamage(descriptor,...)` | `0x845C44` | Wrapper reads multiple fields from a damage descriptor and forwards them through an indirect method call. | High |
| `Player.TakeDamage(int,...)` | `0x845DF8` | The larger overload contains the main damage-processing path and references player state, scalar calculations, condition branches and callbacks. Detailed semantic reconstruction is still pending. | Medium |
| `Player.get_CurHP()` | `0x847738` | Reads a manager/data object at `this+0x20`; if absent returns 0, otherwise queries helper `0x1F143B4` with selector 0. | High |
| `Player.set_CurHP(value)` | `0x81D27C` | Reads the same `this+0x20` object; converts the input through `uxth` and forwards it through `0x1E56A58`. | High |
| `Player.get_MaxHP()` | `0x8477B0` | Queries `0x1F143B4` using selector 1 on the same manager/data path. | High |
| `Player.get_CurrentDeathCount()` | `0x879134` | Queries helper `0x1F140C4` using selector `0x1D` through `this+0x20`. | High |
| `Player.GetDeathCount()` | `0x86DE28` | Uses the same `0x1F140C4` query and selector `0x1D`. | High |
| `Player.StartPendingRevive(id)` | `0x868888` | Sets byte `this+0x321` to 1 before continuing into revive setup and callbacks. | High for flag write |
| `Player.StopPendingRevive(bool)` | `0x868E14` | Large state-transition routine with branches on the supplied boolean and several object/callback interactions. | Medium |
| `Player.ReviveInitState(position,rotation,id)` | `0x869744` | Consumes position, rotation and ID arguments and performs a substantial player-state initialization path. | Medium |
| `Player.ReviveClearDamageZone()` | `0x869A78` | Checks the field at `this+0x2AC`; when present, forwards it to helper `0xBBED3C`. | High for field/helper relation |

### Health interpretation

Current and maximum HP are not simple direct reads from obvious scalar fields in the Player object. They are queried from the object referenced at offset `0x20` using selectors 0 and 1. The setter also goes through a helper and truncates the supplied value to 16 bits. This suggests a shared stat/property container, but its exact type and update semantics must be proven from the metadata and the helper implementations.

## Priority D — Server configuration and startup

The 52-method focus index also includes:

- `GameConfig.OverrideServerAddr` — `0x11BDECC`
- `GameConfig.SelectServer` — `0x11C9878`
- `GameConfig.UpdateServerConfigFromHTTPVerGet` — `0x11C9A40`
- `GameStartup.Awake/Start/StartGame/StartLauncher/LaunchGame/GetConfigServerData` — `0x10E74F0` through `0x10E97FC`

These are the next configuration/bootstrap targets after the match transport and core player logic.

## Focused next-analysis queue

1. Resolve the native targets called by `PCMatchGameClient.Send`, `HandleRecvPacket`, `OnConnected` and `OnDisconnected`.
2. Identify packet/message structs, message-ID constants, serializers and response dispatchers.
3. Resolve replication collection helpers called by `RegisterRepEntity`, `UnRegisterRepEntity`, `GetRepEntity` and `OnSyncReplicationData`.
4. Reconstruct the `TakeDamage(int,...)` path with Player field metadata and called helper labels.
5. Map the stat container behind `Player.this+0x20`, including selectors 0, 1 and `0x1D`.
6. Rebuild revive transitions as a state machine and correlate each branch with named metadata and callbacks.

## Limits

This file does not claim that the original C# bodies have been recovered. It records native-level facts and clearly labelled hypotheses to guide accurate reconstruction. Any client replacement must still validate server-authoritative behavior and the real protocol contract; matching client code alone does not create a compatible online backend.


## Verified detailed notes

- [Direct ARMv7 observations and per-type coverage](ff1622-verified-native-assembly-notes.md)
- [EHABI method-range validation: 13,517 ranges, 52/52 exact checks](ff1622-ehabi-method-range-validation.md)
- [Full gameplay and online systems coverage map](ff1622-full-system-coverage-map.md)
- [Full-system static ARMv7 assembly and direct-call audit](ff1622-full-system-static-assembly-audit.md)
- [Player, PlayerNetwork and PlayerAttributes direct-call coupling](ff1622-player-network-stat-coupling.md)
- [Reconstructed transport, replication, HP and revive control flow](ff1622-reconstructed-control-flow.md)
- [Direct method-to-method call graph and priority ranking](ff1622-native-call-graph-notes.md)
- [GameStartup initialization and launch sequence](ff1622-startup-control-flow.md)
- [Server/CDN/region configuration sequence](ff1622-server-config-control-flow.md)
- [Damage and revive state-machine evidence](ff1622-damage-revive-state-machine.md)
- [MatchGame lifecycle, scene setup and teardown](ff1622-matchgame-lifecycle-control-flow.md)
- [COWGameBase shared lifecycle and match classification](ff1622-cowgamebase-control-flow.md)
- [PCMatchGameClient receive packet dispatch](ff1622-packet-receive-dispatch.md)
- [Player factory and match quit control flow](ff1622-player-create-and-quit-flow.md)
- [UDP transport, packet framing, TEA/GZip paths and reliable tracking](ff1622-udp-transport-and-message-framing.md)
- [MatchGameClient send/receive, command-type lookup and message dispatch](ff1622-matchgameclient-message-dispatch-pipeline.md)
- [407 UDP handler registration sites and 406 command IDs](ff1622-message-command-registration-catalogue.md)

These documents are all native-level reconstructions. They do not contain the original C# method bodies.


## Newly recovered UDP transport and player replication detail

- [UDP transport, packet wire envelope, reliability configuration, and PlayerNetwork map](ff1622-udp-transport-and-player-replication.md)
- [Recovered 256-byte UDP CRC7 table, polynomial, test vector and receive-side validation](ff1622-udp-crc7-table-recovery.md)
  - Verified serialize/unserialize field order for the 5-byte mini-header, 8-byte non-reliable envelope, and 12-byte reliable envelope.
  - Recovered `UDPParameters..cctor` constants directly from ARM instructions, including resend timeouts, MTU 1420, reconnect delay, and pool flags.
  - Mapped `UDPSession` socket, send, receive, keep-alive, reconnect, and resend entry points.
  - Consolidated high-value `PlayerNetwork` replication entries and remaining recovery gates.


## Newly recovered cryptology and handshake detail

- [UDP TEA cryptology and HELLO/session handshake](ff1622-network-cryptology-and-session-handshake.md)
  - 64-bit TEA block primitive; 16 rounds; `DELTA=0x9E3779B9`; 2-byte salt and 7-byte zero trailer.
  - Frame length is rounded to an 8-byte multiple; the wrapper applies inter-block XOR chaining.
  - Incoming packets validate key `108` and CRC7 before parsing/decryption.
  - `S2C_Hello_Res`, ACK, Ping and LongTimeNoSee field order is now mapped at the native call level.


## Newly recovered UDP reliability state machine

- [Reliable tracking, packet ordering, ACK window and resend scheduling](ff1622-udp-reliable-tracking-and-ack-window.md)
  - Outbound 16-bit sequence/order assignment and pending-ACK tracking.
  - Inbound `ENQUEUE` / `PENDING` / `DROP` decision using 16-bit half-range ordering.
  - ACK bitmap window semantics: bit 0 = `ack-1`, bit 31 = `ack-32`.
  - ACK history scans resend sequence IDs, plus timer-based retries with a doubling ratio.
