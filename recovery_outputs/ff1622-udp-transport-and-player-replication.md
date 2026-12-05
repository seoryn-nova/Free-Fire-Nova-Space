# Free Fire 1.62.2 — UDP transport and gameplay replication recovery

**Target:** Android ARMv7 IL2CPP (`libil2cpp-decoded.so`)  
**ELF SHA-256:** `4d4dac5bc9c447721a0f3b27b0de3c55c885dc46b997d6f3bf0d893eefb2d665`  
**Method:** bounded ARM instruction disassembly, `dump.cs` metadata cross-reference, direct-call tracing.  
**Status:** native behavior notes; not reconstructed C# and not a runnable server implementation.

## 1. Transport path now verified

The client transport is a layered pipeline rather than a single socket API:

1. `PCMatchGameClient` (`0x1044...`) is the match-facing adapter. It sends typed messages to the shared match client and receives packet batches.
2. `GCommon.MatchGameClient` (`0x19B65F4` constructor, `0x19B69A4` send, `0x19B7308` packet receive) owns the match transport context and delegates message dispatch.
3. `NetworkMessageDispatcher.GetCmdType` (`0x19B7668`) resolves a command to a handler type. `Invoke` (`0x19B7720`) invokes the resolved handler.
4. `UDPClientMessageBase.UnSerializeMessage` (`0x1E75788`) resolves/constructs the concrete message implementation and calls its virtual deserializer.
5. `UDPSession` owns endpoint/socket setup, receive/send threads, keep-alive, resend handling, and packet framing.
6. `UDPMsgPacket.Serialize` (`0x1E76BF4`) and `Unserialize` (`0x1E764E0`) implement the low-level datagram envelope. `UDPReliableTracking` manages ordering, acknowledgement, and resend state.

This establishes an online-client transport architecture. It does **not** establish that an operational replacement backend/server exists or that every server command schema is recovered.

## 2. UDPMsgPacket wire envelope

The class declares these protocol constants in `dump.cs`:

| Constant | Value |
|---|---:|
| `UDPMESSAGE_HEADER_MINI_SIZE` | 5 bytes |
| `UDPMESSAGE_HEADER_NONRELIABLE_SIZE` | 8 bytes |
| `UDPMESSAGE_HEADER_RELIABLE_SIZE` | 12 bytes |
| `UDPMESSAGE_MSGKEY` | 108 (`0x6C`) |
| Send option `NONE` | 0 |
| Send option `HELLO` | 1 |
| Send option `RELIABLE` | 2 |
| Send option `BYEBYE` | 3 |
| Send option `VAR` | 4 |
| Send option `VAR_RELIABLE` | 5 |
| `FLAG_ENCRYPTION` | bit 0 (`1`) |
| `FLAG_ZIP` | bit 1 (`2`) |

### Layout supported by matching serialize and unserialize instruction paths

| Order | Size | Meaning | Evidence |
|---|---:|---|---|
| 1 | 1 | message key (`MsgKey`) | first byte read/written in packet body, object offset `+0x09`; constant key `108` (`0x6C`) |
| 2 | 1 | CRC7/check byte (`CRC7`) | second byte read/written, object offset `+0x0A` |
| 3 | 1 | send option | third byte read/written, object offset `+0x0B` |
| 4 | 2 | command ID (`Cmd`) | `BinaryReader.ReadUInt16`/`BinaryWriter.Write(UInt16)`, object offset `+0x0C` |
| 5 | 2 | sequence ID | present on reliable variants, object offset `+0x0E` |
| 6 | 2 | order ID | present on reliable variants, object offset `+0x10` |
| 7 | 1 | flags | object offset `+0x12`; encryption/ZIP flags are declared |
| 8 | 2 | payload length | object offset `+0x14` |
| 9 | N | payload bytes | byte-array field at object offset `+0x18` |

The 5-byte mini-header is `MsgKey`, `CRC7`, `SendOption`, plus the 16-bit command. The non-reliable envelope adds flags (1) and length (2), producing 8 bytes. The reliable envelope adds sequence and order (4 more), producing 12 bytes. This agrees with the constants and both serializer/deserializer control paths.

`UDPMsgPacket.IsReliable(cmd, sendOption)` at `0x1E769A0` is directly verified: it returns false for command `2`; otherwise it is true only for send options `1`, `2`, and `5`. `IsVarPacket()` at `0x1E77210` evaluates `(SendOption | 1) == 5`, classifying send options `4` and `5` as variable packets. Metadata also lists reserved UDP commands `HELLO=1`, `ACK=2`, `PING=3`, `BYEBYE=4`, and `LONGTIMENOSEE=5`.

**Important:** The offsets above are offsets in the managed packet object as used by ARM instructions, not a claim that the original native object layout dump's obfuscated field-offset annotations are reliable. The wire field order is supported by the actual `BinaryReader`/`BinaryWriter` call order. The exact CRC7 algorithm, cipher algorithm, compression codec, nonce/key derivation, and all byte-order corner cases are not yet established.

### Receive-side checks and transformations

`UDPMsgPacket.Unserialize`:

- Reads three byte fields, then a 16-bit command.
- Determines whether the selected command/send-option combination requires sequence and order IDs. The reliable branch reads both IDs and requires the longer header.
- Reads a flags byte and 16-bit payload length, then allocates/reads payload storage.
- Checks session/key state and decrypts packets with the encryption flag through `NetworkCryptologyUtil.TeaDecrypt` (`0x19BADE8`) using the session key and per-session buffers.
- Routes ZIP-flagged payload through the session's `GZipInputStream`, zip output/working buffers, and decompression helper `0x1ED41B8`.
- Returns the consumed-byte count on success; zero on rejected/insufficient/failed paths.
- Performs bounds checks against `availableLength` before accepting header and payload lengths.

`UDPMsgPacket.Serialize` mirrors the header order. It chooses an 8-byte or 12-byte envelope based on packet reliability, emits the fields in the order shown above, and writes the payload bytes. The returned size is header length plus payload length. The serialize path also checks a configured packet-size budget before writing. When `FLAG_ENCRYPTION` is set, the path obtains output sizing from `NetworkCryptologyUtil.TeaEncrypt_Len` (`0x19BBA48`) and invokes `TeaEncrypt` (`0x19BBB00`). The session owns the session key and encryption/decryption buffers. The exact relationship of ZIP and TEA when both bits are set still needs a byte-for-byte test vector; do not infer the transform order beyond the individual branches visible in each method.

## 3. UDPParameters static configuration values recovered from `.cctor`

The `UDPParameters..cctor` at `0x1E772CC` directly writes the following constants to the managed static storage. Double values were decoded from the exact IEEE-754 immediate pairs in the ARM `MOVW/MOVT/STRD` sequence.

| Field | Recovered value | Native evidence |
|---|---:|---|
| `MAX_RESEND_COUNT` | `5` | `mov r2,#5; str [static+0]` |
| `RESEND_TIMEOUT` | `0.2 s` | 64-bit constant `0x3FC999999999999A` |
| `FIRST_RESEND_TIMEOUT` | `0.5 s` | 64-bit constant `0x3FE0000000000000` |
| `MAX_RESEND_TIMEOUT` | `30.0 s` | 64-bit constant `0x403E000000000000` |
| `DEFAULT_DEACTIVE_TIME` | `10.0 s` | 64-bit constant `0x4024000000000000` |
| `MTU_LIMIT` | `1420 bytes` | `movw r3,#0x58C; str [static+0x28]` |
| `SECRET_KEY` | runtime/config supplied | pointer loaded from a configuration object, not a literal in this initializer |
| `JOIN_TIMEOUT` | `300` (unit not proven by this initializer) | immediate 300 stored at static+0x30 |
| `RECONNECT_DELAY` | `5.0 s` | 64-bit constant `0x4014000000000000` |
| `MIN_RECV_SLEEP_TIME` | `0` | zero stored at static+0x40 |
| `FLUSH_RESEND_DEACTIVVE_TIME` | `1.6 s` | 64-bit constant `0x3FF999999999999A` |
| `FLUSH_RESEND_DELTA_TIME` | `0.003333333333333333 s` | 64-bit constant `0x3F6B4E81B4E81B4E` |
| `FLUSH_RESEND_INTERVAL_TIME` | `5.0 s` | 64-bit constant `0x4014000000000000` |
| `ENABLE_PACKAGE_POOL` | `true` | byte set to 1 |
| `ENABLE_MESSAGE_POOL` | `true` | byte set to 1 |
| `FORCE_RECONNECT_TIMEOUT` | `10.0 s` | float immediate `0x41200000` |
| `ENABEL_MESSAGE_POOL_OPTIMIZATION` | `false` | byte set to 0 |

The `JOIN_TIMEOUT` unit is deliberately left unspecified; the field is an integer and the static initializer does not itself prove whether the consuming code interprets it as milliseconds or another unit.

## 4. Reliability and resend subsystem

The recovered `UDPReliableTracking` surface includes:

- `Update` at `0x1E77598` (3,608 bytes),
- `HandleAck` at `0x1E785E0` (1,544 bytes),
- `ACKSent` (metadata RVA `0x1E78BE8`),
- `PacketRecv` at `0x1E78EAC`,
- `ApplyReliableInfo` at `0x1E78FE0`,
- `GenAckBits` at `0x1E793E0`.

Tracked state includes local sequence/order IDs, the required receive order, a resend-information map, a pending ACK list, an ACK-sent list, timing/inactivity state, and per-packet resend data. `UDPMsgPacketTrackingData` carries sequence ID, send time, timeout, and an optional pending packet. `UDPMsgPacketResendInfo` carries resend count, timeout ratio, and sequence history. The receive result enum is `ENQUEUE=0`, `PENDING=1`, `DROP=2`.

The exact ACK bit-window encoding, wrap-around comparison behavior, duplicate suppression details, resend backoff calculation, and whether every message kind is retransmitted need line-by-line analysis of the complete method bodies before implementing a replacement reliability engine. Additional methods found in metadata are `CheckAck` (`0x1E78534`) and `UpdateActiveTime` (`0x1E79628`); the ACK handler compares pending tracking records and releases completed packet state, but the full bit-window and wrap-around semantics still need independent verification.

## 5. UDPSession connection and I/O lifecycle

Confirmed method entries and boundaries from the ARMv7 method index:

| Method | RVA | Body bytes |
|---|---:|---:|
| `CreateAndConnectSocket` | `0x1E79AB8` | 1,492 |
| `CheckReconnect` | `0x1E7A0C0` | 416 |
| `InvokeConnectionResult` | `0x1E7A260` | 236 |
| `UpdateSessionKey` | `0x1E7A34C` | 220 |
| `OnConnect` | `0x1E7A428` | 1,128 |
| `CreateKeepAliveThread` | `0x1E7A890` | 312 |
| `Send` | `0x1E7A9C8` | 732 |
| `UpdateKeepAlive` | `0x1E7ACA4` | 636 |
| `OnUpdate` | `0x1E7AF20` | 1,588 |
| `Resend` | `0x1E7B554` | 724 |
| `OnClose` | `0x1E7B828` | 484 |
| `GetUDPPackets` | `0x1E7BA0C` | 352 |
| `OnRecvDataThreadNoSleep` | `0x1E7BB7C` | 7,892 |
| `OnSendDataThread` | `0x1E7FB20` | 4,084 |
| `OnKeepAliveThread` | `0x1E80B14` | 1,188 |

`OnConnect` initializes several per-session queues/objects and reliability-related state, sets connection state fields, invokes `CreateAndConnectSocket`, starts keep-alive machinery, and calls connection-result plumbing. It also calls the shared network-session event hooks. The error/exception paths and platform-specific socket option values still require detailed extraction before reimplementation.

`OnUpdate` invokes keep-alive update and reconnect checks, and participates in queued send/resend processing. The dedicated receive, send, and keep-alive thread entry points confirm the transport uses asynchronous worker loops rather than requiring all socket work on Unity's main thread.

## 6. Match packet dispatch and replication

The match adapter's `HandleRecvPacket` at `0x1044D2C` drains a packet queue, reads the 16-bit message ID from packet field `+0x0C`, resolves the message type through the network dispatcher, invokes the message deserializer, executes the resolved handler, and releases pooled packet objects. A special command path is selected for message ID `0x67`.

`PCMatchGameClient.Send` at `0x1044CB4` forwards the message ID, message instance, send option, and cache flag into `MatchGameClient.Send` (`0x19B69A4`). The match client forwards connection/disconnection and ping callbacks through helper methods. `NetworkMessageDispatcher.Invoke` is the final typed-message dispatch point.

The native player replication layer is broad. High-value `PlayerNetwork` methods include:

- `InitProperties` `0xC345CC` (4,464 bytes)
- `PushPlayerSyncedOptimizedStateData` `0xC37BC4` (844)
- `PushPlayerSyncedPosition` `0xC387B0` (512)
- `PushPlayerSyncedStateData` `0xC389B0` (944)
- `SyncStartFire` `0xC38D60` (1,236)
- `SyncStopFire` `0xC39234`
- `SyncDoAction` `0xC397B8` (3,752)
- `SyncTryUseInventory` `0xC3A660` (1,164)
- `SyncPlayersVisibility` `0xC3B5E8` (1,672)
- `SyncStateWithServer` `0xC3BE40` (2,568)
- `UpdateBehavior` `0xC3D03C` (3,800)
- `UpdateKinematics` `0xC3E020` (9,776)
- `TakeDamage` `0xC410D0` (2,112)
- `StartFiring` `0xC41C18` (784)
- `StopFire` `0xC42238` (528)
- `SyncKnockDown` `0xC43C48` (1,920)
- `SyncRevive` `0xC443C8` (204)
- `SyncRevive3P` `0xC44494` (416)
- `SyncInventoryInfo` `0xC45470` (1,024)
- `SyncTeleportInfo` `0xC45E78` (2,604)

The direct-call audit found 326 distinct direct call edges (446 call sites) between `Player`, `PlayerNetwork`, `PlayerNetworkToken`, and `PlayerAttributes`. The graph also has indirect/virtual edges not represented in that direct-only statistic.

## 7. Remaining recovery gates before C# implementation

This report is not a declaration that every subsystem is restored. The following must be completed and independently checked before starting the C# rewrite:

1. Full-system Ghidra run must account for every selected native entry without missing function objects, empty output, shared entries, or failed decompilation. The earlier 13,517-entry run failed this gate with 20 missing function objects caused by overlapping namespaces.
2. The newer combined catalogue includes 213 additional generic-instantiation entries and must be decompiled separately/combined; the earlier 13,517-entry report did not include these.
3. Pseudocode quality warnings must be audited against bounded ARM disassembly. The earlier 1,343 flags were a size heuristic, not proof of 1,343 wrong functions, but they cannot simply be ignored.
4. The 14 methods that the separate static audit did not decode in the `.il2cpp` section must be checked against `.text`, ARM/Thumb/interworking, and symbol mapping.
5. Network schemas need exact command IDs, message type registration, serialization field order, optional/repeated behavior, byte order, and any compression/encryption/session-key details.
6. `tcp` request/response fields and protobuf attribute/tag mapping are not all resolved. Class field declarations alone are insufficient to recover wire tags.
7. Core gameplay state machines need semantic pass-through: Player movement, weapon fire/reload, hit/damage/armor, knockdown/revive, skills, vehicles, safe zone, match state, spawn/round logic, and replication reconciliation.
8. A compatible online backend/server is a separate deliverable. Recovering the client protocol is necessary but does not recreate matchmaking, authoritative combat, room state, persistence, anti-cheat, or service infrastructure.

**No C# game-system replacements have been generated from this report.** That is intentional: the user requested that C# conversion start only after restoration is complete.
