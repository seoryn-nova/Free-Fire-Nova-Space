# Free Fire 1.62.2 — UDP Transport and Packet Framing (ARMv7 Evidence)

**Target:** Free Fire 1.62.2 / ARMv7 / `libil2cpp-decoded.so`  
**Evidence:** Cpp2IL `dump.cs`, `methods.csv`, exact-range ARMv7 disassembly, and native helper names/RVAs.  
**Status:** native control-flow reconstruction; not original C# and not a complete server protocol specification.

## 1. Protocol layers

The catalogue contains a `tcp` namespace with room and matchmaking DTOs, including `MatchmakingStartReq`, `MatchmakingSussNtf`, `MatchPrepareInfo`, `RoomCreateReq`, `RoomJoinReq`, and `RoomInfo`. Separately, `GCommon` contains `UDPSession`, `UDPMsgPacket`, `UDPReliableTracking`, and `UDPClientMessageBase`. This establishes distinct protocol components; it does not, by itself, prove every endpoint's transport or the complete wire schema.

## 2. Verified constants and option classification

The metadata declares:

| Constant | Value |
|---|---:|
| `UDPMESSAGE_HEADER_MINI_SIZE` | 5 |
| `UDPMESSAGE_HEADER_NONRELIABLE_SIZE` | 8 |
| `UDPMESSAGE_HEADER_RELIABLE_SIZE` | 12 |
| `UDPMESSAGE_MSGKEY` | 108 |
| `SENDOPTION_NONE` | 0 |
| `SENDOPTION_HELLO` | 1 |
| `SENDOPTION_RELIABLE` | 2 |
| `SENDOPTION_BYEBYE` | 3 |
| `SENDOPTION_VAR` | 4 |
| `SENDOPTION_VAR_RELIABLE` | 5 |
| `FLAG_ENCRYPTION` | 1 |
| `FLAG_ZIP` | 2 |

`UDPMsgPacket.IsReliable(cmd, sendOption)` at `0x1E769A0` returns false for reserved command `2`; otherwise it returns true exactly for send options `1`, `2`, and `5`. `IsVarPacket()` at `0x1E77210` evaluates `(SendOption | 1) == 5`, which classifies options `4` and `5` as variable packets.

The reserved command enum lists `UDP_HELLO=1`, `UDP_ACK=2`, `UDP_PING=3`, `UDP_BYEBYE=4`, and `UDP_LONGTIMENOOSE=5` (metadata spelling: `UDP_LONGTIMENOSEE`).

## 3. Packet framing

The exact ARM body for `UDPMsgPacket.Unserialize(session, reader, availableLength)` at `0x1E764E0` reads:

1. `MsgKey` — byte
2. `CRC7` — byte
3. `SendOption` — byte
4. `Cmd` — 16-bit value
5. For reliable options (1, 2, 5), except command 2: `SequenceID` — 16-bit and `OrderID` — 16-bit
6. `Flags` — byte
7. `Length` — 16-bit
8. `Data` — payload bytes of the decoded length

This matches the size constants: fixed mini prefix 5 bytes plus flags/length (3 bytes) = 8-byte non-reliable header; the two extra 16-bit sequence/order values make the reliable header 12 bytes. The parser checks `availableLength` against the applicable header size. Its return value is the header size plus payload length, i.e. consumed packet bytes.

The stream parser stores the CRC7 byte; its full calculation/validation contract is not established here.

## 4. Encryption and compression

`UDPMsgPacket.Serialize` at `0x1E76BF4` selects the 8/12-byte header, checks output capacity against header plus payload length, tests `Flags & 1`, and, when set, obtains the encrypted length through `NetworkCryptologyUtil.TeaEncrypt_Len` (`0x19BBA48`) and invokes `TeaEncrypt` (`0x19BBB00`). It then serializes header fields and payload through writer virtual calls.

The receive body separately tests ZIP flag `2` and uses the session's `GZipInputStream`, `ZipOutputBuffer`, and `ZipWorkingBuffer`, invoking helper `0x1ED41B8`. It also tests encryption flag `1` and calls `NetworkCryptologyUtil.TeaDecrypt` (`0x19BADE8`) with the session's decrypt buffers and session key. Both conditional paths are verified; exact transform ordering and edge cases still need independently validated fixtures or packet captures.

The `UDPSession` metadata declares dedicated TEA encryption/decryption buffers, zip buffers, a GZip input stream, and `m_SessionKey`; these are concrete protocol paths, not guesses from type names.

## 5. Reliable delivery

`UDPReliableTracking` holds 16-bit local sequence, local order, and required order counters (maximum 65535), resend metadata keyed by `UDPMsgPacket`, pending ACK tracking, sent-ACK history, a lock, and long-idle flush state.

Relevant methods:
- `Update` — `0x1E77598`
- `CheckAck` — `0x1E78534`
- `HandleAck` — `0x1E785E0`
- `AckSent` — `0x1E78BE8`
- `PacketRecv` — `0x1E78EAC`
- `ApplyReliableInfo` — `0x1E78FE0`
- `GenAckBits` — `0x1E793E0`
- `UpdateActiveTime` — `0x1E79628`

`PacketRecv` returns `ENQUEUE`, `PENDING`, or `DROP`. This establishes an ACK-bit/retransmission subsystem. Full duplicate/out-of-order branch behavior and resend timing values still need separate review.

## 6. UDP session lifecycle

The metadata declares the UDP socket and endpoint, receive/send queues, pending-reliable receive linked list, resend list, keep-alive thread/signal, ping writer/message, alive-time tracking, reconnect flags/timer, session key, and encryption/compression buffers.

Key methods:
- socket/handshake: `CreateAndConnectSocket` (`0x1E79AB8`), `ForceToRecconnect` (`0x1E7A08C`), `CheckReconnect` (`0x1E7A0C0`), `InvokeConnectionResult` (`0x1E7A260`), `UpdateSessionKey` (`0x1E7A34C`), `OnConnect` (`0x1E7A428`);
- data lifecycle: `Send` (`0x1E7A9C8`), `UpdateKeepAlive` (`0x1E7ACA4`), `OnUpdate` (`0x1E7AF20`), `Resend` (`0x1E7B554`), `GetUDPPackets` (`0x1E7BA0C`), `OnClose` (`0x1E7B828`);
- worker loops: `OnRecvDataThreadNoSleep` (`0x1E7BB7C`), `OnRecvDataThread` (`0x1E7DAD4`), `OnSendDataThread` (`0x1E7FB20`), `OnKeepAliveThread` (`0x1E80B14`).

This defines a concrete subsystem boundary, but it is not enough to claim a compatible online server. The endpoint contract, session handshake/key lifecycle, full message schemas, sequence/ACK windows, retry timers, and server-authoritative behavior still require recovery.

## 7. Typed message-body deserialization

`UDPClientMessageBase` exposes `Serialize`, `UnSerialize`, `GetSerializedSize`, `CanCache`, and `Recycle`. `UnSerializeMessage(reader, type)` at `0x1E75788` performs type/cache resolution and calls virtual deserialization. Metadata shows a static `Dictionary<Type, UDPClientMessageBase>` cache and pooling types (`UDPMessagePool<T>`, pool manager). `UDPMsgPacket.Put/Get` and message recycle paths confirm object pooling.

The outer `UDPMsgPacket.Unserialize` frame parser and inner `UDPClientMessageBase.UnSerializeMessage` typed-body parser are different layers and must remain separate in a replacement.

## 8. Remaining recovery gates

- Resolve the complete incoming command/message-ID dispatch from `PCMatchGameClient.HandleRecvPacket` and the corresponding outgoing `Send` path.
- Enumerate every message ID, type registration, DTO contract and exact field encoding/field numbering.
- Trace HELLO/session-key and reconnect handshake, including how matchmaking `secret`/`prepare_token` data feeds the in-game UDP session.
- Validate framing, CRC7, encryption/compression behavior and reliable ACK windows against independent fixtures or packet traces.
- Finish the expanded native pseudocode pass and review missing/suspect methods before converting behavior to C#.

**No C# replacement code is included.** The recovery gate has not been met.
