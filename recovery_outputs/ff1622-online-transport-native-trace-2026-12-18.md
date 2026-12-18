# FF1622 native online-transport trace (2026-12-18)

## Input identity and scope

This trace was produced from the decoded ARMv7 IL2CPP ELF and sanitized metadata recovered from the saved FF1622 analysis package.

- ELF: `libil2cpp-decoded.so`
- ELF SHA-256: `4d4dac5bc9c447721a0f3b27b0de3c55c885dc46b997d6f3bf0d893eefb2d665`
- Metadata: `global-metadata-sanitized.dat`
- Metadata SHA-256: `072b7ce38b12a6d6f5afd6ccca0cc7740c565ee3cf3172db9fdb9c34571bfd69`
- Format: ELF32, little-endian, ARM EABI5.
- Range source: `Missing_Bodies_With_Selected_Native_Ranges.csv`, including `selected_native_end_exclusive_address`.

The method end addresses were treated as exclusive according to the range CSV used for this pass. This differs from the separately validated 52-method Cpp2IL sample index, whose `end_address` was inclusive and required a +4 stop address.

## Validation result

27 native method bodies were disassembled with LLVM's ARMv7 disassembler. All 27 decoded instruction counts matched the selected native-range index exactly: **11,542 / 11,542 instructions**.

The call-site scan found 1,372 direct `BL` / `BLX` call instructions. 316 targets matched an exact native method address in the 86,752-row metadata method map; 1,056 did not match a method start in that map. Unmatched targets are not automatically errors: many are runtime helpers, native support functions, PLT entries, or interior code addresses that are not represented as managed method starts.

This is a native control-flow and call-site trace, not a recovered C# implementation. Calls with indirect register targets are not included in the direct-target count.

## Methods traced

| Subsystem | Methods | Decoded instructions |
|---|---:|---:|
| UDP session: connect, key update, send, receive, send worker, keepalive | 8 | 4,258 |
| TCP session: AES creation, connect, receive/send, encrypt/decrypt | 6 | 2,566 |
| TEA cryptology and ECB helpers | 5 | 1,748 |
| UDP message base: instantiate, serialize hooks, string helpers | 5 | 386 |
| Match client: send and receive dispatch | 2 | 374 |
| Match replication entry | 1 | 13 |
| **Total** | **27** | **11,542** |

All listed method ranges matched their selected instruction counts.

## Confirmed native paths

### UDP connection setup

`GCommon.UDPSession::OnConnect` calls:

1. `NetworkUtils.GetAddrByHostName`
2. `IPEndPoint::.ctor`
3. `UDPSession.CreateAndConnectSocket`
4. `UDPReliableTracking::.ctor`
5. `NetworkByteStream::.ctor` and `NetworkByteStream.GetBytes`
6. `NetworkSession.CreateRecvThread`
7. `NetworkSession.CreateSendThread`
8. `UDPSession.CreateKeepAliveThread`

The socket creation body calls `UdpClient::.ctor`, sets and reads the underlying socket receive/send buffer sizes, then calls `UdpClient.Connect`. This establishes a concrete UDP socket/session path in the native client.

### UDP send path

`COW.PCMatchGameClient::Send` checks replay state and forwards to `GCommon.MatchGameClient::Send`.

`GCommon.UDPSession::Send(uint cmd, byte[] data, int byteCount, byte sendOption)` obtains a `UDPMsgPacket` and stores:

- `cmd` as a 16-bit value at packet offset `+0x0C`;
- `sendOption` as a byte at packet offset `+0x0B`;
- `byteCount` as a 16-bit value at packet offset `+0x14`.

It copies payload bytes through `System.Buffer.BlockCopy`, updates `NetworkStats.PacketSent`, and signals an event.

The `UDPSession::OnSendDataThread` worker then:

1. acquires a monitor;
2. checks `UDPMsgPacket.IsReliable`;
3. uses `BitArray.AddFlag` and `UDPReliableTracking.ApplyReliableInfo`;
4. serializes the packet with `UDPMsgPacket.Serialize`;
5. sends the serialized data with `UdpClient.Send`;
6. on socket failure, routes into `NetworkSession.RequestCloseSession`.

These calls establish both packet serialization and a reliability-metadata path before datagram transmission.

### UDP receive and reliability path

Both `OnRecvDataThreadNoSleep` and `OnRecvDataThread` call the underlying `Socket.Receive`, feed the received bytes into `NetworkByteStream.SetValidCount`, and inspect buffered length. The sleeping variant additionally checks `UdpClient.Available` and calls `Thread.Sleep`.

The shared packet-processing path contains calls to:

- `UDPChecksum.CRC7`;
- `UDPMsgPacket.Get`, `UDPMsgPacket.Unserialize`, and `UDPMsgPacket.IsReliable`;
- `UDPReliableTracking.AckSent` and `GenAckBits`;
- `UDPSession.Send` to send an acknowledgement response;
- `UDPClientMessageBase.UnSerializeMessage`;
- `UDPReliableTracking.HandleAck`, `PacketRecv`, and `UpdateActiveTime`.

The native call graph therefore confirms checksum validation, packet reconstruction, message deserialization, and a separate reliable-packet acknowledgement/tracking path. It does not yet identify all packet fields, retry-window constants, or sequence-number rules.

### Match-client receive dispatch

`COW.PCMatchGameClient::HandleRecvPacket` calls:

- `UDPSession.GetUDPPackets`;
- `NetworkMessageDispatcher.GetCmdType`;
- `UDPMsgPacket.IsVarPacket`;
- `UDPClientMessageBase.UnSerializeMessage`;
- `NetworkMessageDispatcher.Invoke`.

It also references replay and delayed-observer packet paths (`ReplayManager` and `DelayOBManager`). In this method the code loads 16-bit values from packet offsets `+0x0C` and `+0x14`, matching the two halfword fields written in `UDPSession.Send`. The native evidence supports correlating these fields with the packet command and length/count values written by the send path.

### TCP send/receive and encryption

The TCP send worker calls `TCPMsgPacket.Serialize`, obtains the `TcpClient` socket, and calls `Socket.Send`. The receive worker uses `TcpClient.Connected` / `TcpClient.Client` and eventually calls `KickByServerMsgDeserializer.Invoke`.

`TCPSession::CreateAes` constructs `System.Security.Cryptography.AesManaged`. `TCPSession::Encrypt` and `Decrypt` each create a `MemoryStream` and a `CryptoStream`. The selected disassembly confirms those framework primitives, but the key derivation, AES mode, block size, IV, padding mode, and exact transform arguments still require a dedicated trace.

### TEA-family helpers

`NetworkCryptologyUtil::TeaEncrypt` calls `TeaEncryptECB` at three direct call sites and uses `Buffer.BlockCopy`. `TeaDecrypt` calls `TeaDecryptECB` at four direct call sites and likewise uses block-copy operations. The ECB helpers call `BitConverter.ToInt32` and `IntToBytes`.

`TeaEncrypt_Len` computes a derived input length using two values loaded from static state and rounds the result up to an 8-byte boundary. The semantic names/values of those two static fields have not yet been established. This trace does not assume a particular TEA variant, round count, delta, or padding scheme.

## Important limitation discovered in the message base

The native bodies for `UDPClientMessageBase::Serialize` and `UnSerialize` both invoke the `NotImplementedException` constructor. The shared base hooks are therefore not sufficient to represent the concrete game message schema. `UnSerializeMessage` uses `Activator.CreateInstance` and virtual dispatch on the selected message type; concrete subclasses and the command-to-type registration table are required to recover real packet layouts.

This is a high-priority next area: enumerate all concrete UDP message subclasses and map every command ID to its message type, serializer, deserializer, and response handler. Do not replace these paths with a generic guessed packet schema.

## Next technical work

1. Recover the `NetworkMessageDispatcher` command-registration table and all command IDs used by `PCMatchGameClient.HandleRecvPacket`.
2. Recover concrete `UDPClientMessageBase` subclasses and their `Serialize` / `UnSerialize` field order and widths.
3. Trace `UDPMsgPacket.Serialize`, `Unserialize`, `CRC7`, and the full `UDPReliableTracking` state machine, including sequence numbers, ACK bit windows, resend limits and timing.
4. Trace `TCPSession.CreateAes` and crypto transform creation to resolve exact AES parameters and key derivation.
5. Validate recovered implementations with byte-for-byte fixtures from the native binary before integrating them into the online backend.

## Reproducibility files

The analysis run produced:
- `method_summary.json`: one row per traced method, expected/decoded instruction counts, range result, branch/call counts, and frequent memory offsets.
- `direct_calls.csv`: each direct BL/BLX site and any exact managed target resolved by the method map.
- `disassembly_selected.txt`: the selected complete disassembly text.

Those files were generated from the ELF and method-range CSV named in the input identity section.