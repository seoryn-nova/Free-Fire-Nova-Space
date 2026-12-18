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

## Validated packet checksum and reliable-window behavior

This section was added after re-disassembling the four `GCommon.UDPChecksum::CRC7` overloads from the current `4d4dac…` ELF and comparing the selected P5 method assembly against the current ELF.

### CRC7 table and update rule

- The 256-byte lookup table is embedded in the same v24 metadata file at offset `0x74C1CF`.
- Table SHA-256: `6c1d63a3bf15fa8b86f4976dff8b76aedfc6cd7f49c8944838ae2d32858a8985`.
- The byte overload uses `table[(value XOR (crc << 1)) & 0xFF]`.
- The ushort overload processes the low byte first, then the high byte.
- The four-argument buffer overload receives `(crc, buffer, count, offset)`, walks `offset .. offset+count-1`, and returns the accumulated CRC.
- The packet serializer starts with CRC zero, then accumulates send option, command, optional sequence/order values, flags, length, and the final serialized payload. The message-key byte and CRC byte itself are excluded from this calculation.

The table bytes read from the current sanitized metadata matched the P5 table SHA-256 exactly. An independent bitwise polynomial-`0x09` reference was compared for every valid CRC state and byte value: **32,768 / 32,768 cases matched**. Additional vectors matched: byte `0x01 → 0x09`, byte `0xFF → 0x79`, ushort `0x1234 → 0x6C`, ASCII `FFNOVA → 0x0E`, reliable packet fixture `0x58`, and non-reliable packet fixture `0x40`.

### UDP message header

The packet serializer and parser agree on this logical order:

| Field | Width | Condition / note |
|---|---:|---|
| Message key | 1 byte | `0x6C` |
| CRC7 | 1 byte | Excludes the message-key and CRC bytes from its own input |
| Send option | 1 byte | Values 0 through 5 are declared |
| Command | 2 bytes | Little-endian ushort in the native serializer |
| Sequence ID | 2 bytes | Present for reliable send options 1, 2, 5 except command 2 |
| Order ID | 2 bytes | Same condition as Sequence ID |
| Flags | 1 byte | Encryption flag 1; ZIP flag 2 |
| Payload length | 2 bytes | Little-endian ushort |
| Payload | variable | Serialized/transformed message bytes |

This yields an 8-byte normal header and a 12-byte reliable header. Command `2` is a special ACK command and suppresses the sequence/order extension. `IsReliable` returns false for command 2; otherwise send options 1, 2 and 5 are reliable. `IsVarPacket` is equivalent to `(sendOption | 1) == 5`, selecting options 4 and 5.

The send method writes the command at packet object offset `+0x0C`, send option at `+0x0B`, and payload length at `+0x14`; receive parsing reads command and length from the corresponding serialized packet positions.

### ACK bit window and receive ordering

The native `CheckAck(sequence, ack, ackBits)` body establishes:

1. Sequence equal to the cumulative ACK is acknowledged.
2. A sequence ahead of the ACK within the 16-bit half-range (`0x8000`) is treated as cumulatively acknowledged.
3. For a sequence behind the ACK, the implementation computes the preceding-sequence bit index modulo 16 bits. Indices 0 through 31 are checked against `ackBits`; bit 0 refers to `ack-1`, bit 31 to `ack-32`.
4. Sequences outside that 32-entry history are not acknowledged by the bit field.

`GenAckBits` iterates the received/pending sequence collection and sets the corresponding bit for entries in the 32-packet history window. Both routines use 16-bit wrap-aware comparisons around `0x8000`. The exact half-range boundary is branch-sensitive; an implementation should preserve the observed branch behavior instead of replacing it with an unqualified signed comparison.

`PacketRecv` returns the declared outcomes `ENQUEUE=0`, `PENDING=1`, or `DROP=2`. An unreliable packet is immediately eligible for enqueue. A reliable packet matching the required order ID advances that ID (with ushort wrap) and is enqueued. Nearby future packets are held pending; old/too-distant packets are dropped according to the same half-range wrap logic. The exact `0x8000` tie must be retained from the native branch sequence.

### Input hash note

The P5 archive identifies its original ELF as SHA-256 `a9e906…`, while the currently re-materialized decoded ELF is `4d4dac…`. These are not asserted to be the same whole-file binary. However, the independent normalized disassembly comparison covered 50 selected function ranges: **22,683 / 22,683 instruction sites matched**, with zero mismatches, missing instructions, or extra instructions. This supports applying the P5 method-level findings to those exact selected ranges only; it does not prove whole-file identity or validate all methods.

### Remaining transport gates

- Extract and independently validate the CRC7 checksum byte position and exact pre/post-transform payload bytes with original packet captures.
- Resolve the precise reliable-send resend windows, retry delays, duplicate handling, and keepalive thresholds.
- Recover concrete UDP message serializers/deserializers and their field order; the shared base `Serialize`/`UnSerialize` hooks throw `NotImplementedException` in the native bodies.
- Trace each registered handler body and its downstream gameplay state transitions.
- Verify AES candidate key/IV and transform settings against original traffic before enabling server-side encryption.


## Full native message-handler registration map

The registration method was located in the native body of `COW.GamePlay.}vtmOXQ::v~u|lmI`, entry `0x008A531C`. The bounded method body ends at the next EHABI-derived entry `0x008B12D0`.

### Registration call-site accounting

- Delegate-constructor call sites: **408**.
- Calls to the shared `NetworkClient.RegisterHandler<T>` body at `0x01E53B0C`: **408 total**.
  - 407 direct `BL` call sites.
  - 1 terminal tail-call `B` at `0x008B1058`; this is a call after the method epilogue has restored its registers, not a second independent method.
- Generic method definition resolved from Metadata: MethodDefinition row **85143**.
- Each registration supplies a command ID in `r1`, a delegate callback constructed from the callback MethodDef usage, and a generic MethodSpec reference that resolves `T` to the message type.
- All 408 records were validated against raw Metadata v24.1 structures:
  - Generic MethodSpec → one generic argument TypeDef.
  - Callback MethodDef → one parameter → Il2CppType → same TypeDef.
  - Result: **408 / 408 message TypeDefs equal callback parameter TypeDefs**, with zero mismatches.

### Coverage totals

| Measure | Count |
|---|---:|
| Registration call sites | 408 |
| Unique command IDs | 407 |
| Unique message TypeDefs / generic MethodSpecs | 403 |
| Unique callback MethodDefs | 406 |
| Types in `message` namespace | 405 |
| `GCommon` message types | 1 |
| `System.IO.BinaryReader` types | 2 |
| Types deriving from `UDPClientMessageBase` | 406 |
| Non-message `BinaryReader` registrations | 2 |

The only duplicate command ID is **153**, registered twice at `0x008AD574` and `0x008AD930` with the same message type and callback MethodDef. It is preserved as two native registrations in the map; it is not silently deduplicated. Five TypeDefs occur twice across registrations, reflecting multiple handlers/command uses in the map. Two callback MethodDefs are each used by two registration sites.

### Last tail-call registration recovered

The last registration was previously missed by a direct-`BL`-only scan. The ending sequence at `0x008B1028` constructs a delegate; `0x008B1040` loads command **568** into `r1`; `0x008B1048` resolves the generic MethodRef usage; and `0x008B1058` tail-branches to `NetworkClient.RegisterHandler<T>`.

Metadata resolves it as:

- Command: `568`
- Message TypeDef: `6086`
- Message class: `message.b|R\\x81y]\\x82` (obfuscated name retained)
- Callback MethodDef row: `30029`
- Callback: `COW.GamePlay.}vtmOXQ.YGgV}FE`
- Callback native VA: `0x008F6E3C`
- RegisterHandler MethodSpec row: `8012`
- Callback parameter TypeDef: `6086` (exact match)

### Evidence boundary

The registration map establishes the command-to-message-type-to-callback relationship at native registration time. It does **not** recover the concrete message field schema, serializer/deserializer behavior, server response semantics, or the full dynamic call graph of each callback. Those must be recovered from the concrete message class and callback method bodies. Obfuscated class and handler names are intentionally kept as Metadata names rather than guessed semantic names.


## Concrete message schemas and handler targets

The following message classes were selected because their registration entries resolve through Metadata and their concrete native Serialize and UnSerialize methods are bounded and readable. The wire order below is supported by matching field-load order in Serialize to primitive-read order and destination stores in UnSerialize.

### Command 106 — current-HP-related handler

- Message TypeDef: 5474, class message.\x81mW\`FLJ.
- Handler MethodDef row: 29715, COW.GamePlay.}vtmOXQ::v~Ttn{o, native entry 0x008C4980.
- Handler contains a direct call to COW.GamePlay.Player::get_CurHP.
- Serialize: 0x0201A75C, 71 ARM instructions.
- UnSerialize: 0x0201A878, 45 ARM instructions.

| Order | Object offset | Primitive |
|---:|---:|---|
| 1 | +0x0C | UInt32 |
| 2 | +0x10 | UInt32 |
| 3 | +0x14 | UInt16 |
| 4 | +0x18 | Int32 |
| 5 | +0x1C | Int32 |
| 6 | +0x20 | SByte |

Native read helpers: ReadUInt32 (0x1E75CA4), ReadUInt16 (0x1E658F0), ReadInt32 (0x1E75BA4), ReadSByte (0x1E75AFC). The callback's use of get_CurHP documents a relationship to current-HP state, but does not prove that every payload field is an HP value.

### Command 139 — knockdown/revive event path

- Message TypeDef: 5572, class message.pfFZ~uJ.
- Handler MethodDef row: 29673, COW.GamePlay.}vtmOXQ::ZSCKFQR, entry 0x008BD154.
- Handler directly calls PlayerNetwork.SyncKnockDown, SyncRevive, SyncRevive3P, SyncBeginFootball, SparkEventManager.RecordKnockDown, RecordRevive, and UIModelMatch.OnKnockOtherDown.
- Serialize: 0x0247FFA8, 88 ARM instructions.
- UnSerialize: 0x02480108, 51 ARM instructions.

| Order | Object offset | Primitive |
|---:|---:|---|
| 1 | +0x0C | UInt32 |
| 2 | +0x10 | UInt32 |
| 3 | +0x14 | Int32 |
| 4 | +0x18 | Byte |
| 5 | +0x20 | UInt64 |
| 6 | +0x28 | UInt32 |
| 7 | +0x2C | Boolean |

The native UnSerialize method calls the concrete UDPClientMessageBase.ReadUInt32/ReadInt32/ReadByte/ReadUInt64/ReadBoolean helpers in exactly that order and writes each value to the offsets shown. The handler proves that this message type feeds knockdown/revive-related client-state and presentation paths. The meanings of the seven individual fields remain unnamed until correlated with call arguments and field metadata.

### Command 142 — rescue-target response path

- Message TypeDef: 5577, class message.fBA\x82Dje.
- Handler MethodDef row: 29741, COW.GamePlay.}vtmOXQ::Kk\x7fOBHs, entry 0x008CCBEC.
- Handler calls PlayerNetwork.OnRequestResureTargetRes, SyncBeRescued, and OnRequestStopResureTargetRes; it also checks local-player/observer/rescue status and invokes tutorial gates.
- Serialize: 0x023828E8, 79 ARM instructions.
- UnSerialize: 0x02382A24, 45 ARM instructions.

| Order | Object offset | Primitive on wire |
|---:|---:|---|
| 1 | +0x09 | Boolean |
| 2 | +0x0C | UInt32 |
| 3 | +0x10 | UInt32 |
| 4 | +0x18 | UInt64 |
| 5 | +0x20 | UInt64 |
| 6 | +0x28 | UInt32 |

The managed dump declares the final field as sflC|JB; the native reader is ReadUInt32, so the wire representation is a 32-bit value. The exact enum/value semantics are not yet proven.

### Command 204 — replication entity lookup path

- Message TypeDef: 5751, class message.E^[Vsja.
- Handler MethodDef row: 29614, COW.GamePlay.}vtmOXQ::zsNrAMA, entry 0x008B1C98.
- The handler calls MatchGame.GetRepEntity.
- Payload: one UInt32 at object offset +0x0C.
- Serialize: 0x0216B22C, 15 instructions.
- UnSerialize: 0x0216B268, 13 instructions.

This is a one-field message whose callback performs a replication-entity lookup. The field is not semantically renamed here.

### Command 540 — attachment synchronization path

- Message TypeDef: 5513, class message.j[GA]ti.
- Handler MethodDef row: 29762, COW.GamePlay.}vtmOXQ::QyXMU-[, entry 0x008D0630.
- The handler directly calls PlayerNetwork.SyncAttachmentInfo.
- Serialize: 0x0238CD9C, 40 instructions.
- UnSerialize: 0x0238CE3C, 27 instructions.

| Order | Object offset | Primitive |
|---:|---:|---|
| 1 | +0x0C | UInt32 |
| 2 | +0x10 | Boolean |
| 3 | +0x14 | UInt32 |

### Command 900 — BinaryReader replication path

This registration is a special System.IO.BinaryReader handler rather than a UDPClientMessageBase subclass. Its native callback at 0x008CC850 calls MatchGame.GetRepEntity and GCommon.ReplicationEntity.OnSyncReplicationData. The native evidence ties this command to a replication-stream path, but its read schema is defined by the replication reader implementation and is not one of the concrete UDP message layouts above.

### Command 568 — collection-bearing message; element schema pending

- Message TypeDef: 6086, class message.b|R\x81y]\x82.
- Handler MethodDef row: 30029, callback COW.GamePlay.}vtmOXQ::YGgV}FE, entry 0x008F6E3C.
- The callback entry is a three-instruction tail wrapper; it branches into a shared/native path. Its gameplay behavior is not assigned a semantic name here.
- Concrete Serialize/UnSerialize entries: 0x023788BC and 0x02378AA8 (122 and 242 decoded instructions).
- Native code reads a UInt32 into object offset +0x0C, then reads a signed 16-bit collection count and constructs/iterates a list at object offset +0x10. Each list element is processed through a generic/virtual serialization path.
- The dump.cs field offsets for this TypeDef are visibly corrupt (0x1F1F1F13 and 0x1F1F1F0F); only the native accesses at +0x0C and +0x10 are used here. The element schema and semantic meaning remain unresolved.

## Why these are not yet server-ready message classes

The concrete methods above establish field widths, order, and several callback destinations. The shared UDPClientMessageBase.Serialize/UnSerialize implementations still throw NotImplementedException; usable behavior is in concrete subclasses. Before generating C# or backend DTOs, the next validation pass must:

1. Resolve each primitive writer virtual dispatch against the corresponding BinaryWriter.Write overload.
2. Verify field order using byte-for-byte serializer fixtures or packet captures.
3. Trace handler branches and argument propagation, not only direct callee names.
4. Resolve the list-element type and schema for command 568.
5. Keep the command 900 BinaryReader replication stream separate from ordinary UDP message payloads.


## BinaryWriter primitive overloads independently resolved

The earlier schemas were further checked against the native IL2CPP vtable calls made by each concrete Serialize implementation. The object pointer passed as the BinaryWriter uses the following exact virtual slots from System.IO.BinaryWriter TypeDef 254; the native serializer loads the function pointer from the corresponding vtable offset before BLX.

| BinaryWriter overload | Metadata virtual slot | Native vtable offset |
|---|---:|---:|
| Write(Boolean) | 8 | +0x100 |
| Write(Byte) | 9 | +0x108 |
| Write(Int16) | 17 | +0x148 |
| Write(Int32) | 18 | +0x150 |
| Write(SByte) | 20 | +0x160 |
| Write(UInt16) | 23 | +0x178 |
| Write(UInt32) | 24 | +0x180 |
| Write(UInt64) | 25 | +0x188 |

This mapping was established from the BinaryWriter metadata declarations and the concrete Serialize instruction sequences. It independently agrees with the concrete UnSerialize helper calls.

### Writer/read agreement by command

| Command | Serialize writer sequence | UnSerialize reader sequence | Result |
|---:|---|---|---|
| 106 | UInt32, UInt32, UInt16, Int32, Int32, SByte | ReadUInt32, ReadUInt32, ReadUInt16, ReadInt32, ReadInt32, ReadSByte | Exact primitive-order match |
| 139 | UInt32, UInt32, Int32, Byte, UInt64, UInt32, Boolean | ReadUInt32, ReadUInt32, ReadInt32, ReadByte, ReadUInt64, ReadUInt32, ReadBoolean | Exact primitive-order match |
| 142 | Boolean, UInt32, UInt32, UInt64, UInt64, UInt32 | ReadBoolean, ReadUInt32, ReadUInt32, ReadUInt64, ReadUInt64, ReadUInt32 | Exact primitive-order match |
| 204 | UInt32 | ReadUInt32 | Exact primitive-order match |
| 540 | UInt32, Boolean, UInt32 | ReadUInt32, ReadBoolean, ReadUInt32 | Exact primitive-order match |
| 568 | UInt32, Int16 collection count, repeated generic element serializer | ReadUInt32, ReadInt16 collection count, repeated generic element deserializer | Header/count match; element schema still open |

For command 568, the collection count is explicitly written through the Int16 overload (native vtable offset +0x148) and read through GCommon.UDPClientMessageBase.ReadInt16. The element loop calls a generic/virtual message serializer/deserializer. This confirms the count width and collection shape, but not the element fields.

### Scope of the validation

For commands 106, 139, 142, 204, and 540, both sides independently agree on every primitive type and position. This resolves the earlier question about whether the final 32-bit field of command 142 is a generic enum or another integer at the wire boundary: it is written as UInt32 and read with ReadUInt32. It does not resolve the enum's semantic values.

The writer/read agreement validates the declared field layout, not complete end-to-end packet bytes. Packet headers, encryption/compression transforms, concrete list item schema for command 568, and byte-for-byte interoperability with original traffic remain separate gates.


## Full concrete-message serializer coverage and replication reader commands

A sweep over all unique TypeDefs in the 408 registration records found:

| Measure | Count |
|---|---:|
| Registration sites | 408 |
| Unique registered TypeDefs | 403 |
| Unique UDPClientMessageBase subclasses | 402 |
| Unique System.IO.BinaryReader TypeDefs | 1 |
| Concrete message classes with nonzero Serialize pointers | 402 / 402 |
| Concrete message classes with nonzero UnSerialize pointers | 402 / 402 |
| Serialize methods with an individual .ARM.exidx boundary | 402 / 402 |
| UnSerialize methods with an individual .ARM.exidx boundary | 394 / 402 |

The eight UnSerialize methods without an individual EHABI/.ARM.exidx start record were disassembled directly at their nonzero Metadata method pointers. All eight are exactly one ARM instruction (BX LR). Their corresponding Serialize pointers are the immediately preceding address and each also contains exactly one BX LR instruction. They are therefore confirmed empty payload serializers/deserializers, not missing bodies. The eight commands are 393, 158, 2013, 389, 475, 267, 424 and 443 (TypeDefs 5463, 5588, 5603, 5805, 5806, 5810, 5969 and 5979).

The 408 registration sites comprise 405 registrations in namespace message, one in GCommon, and two registrations whose generic type is System.IO.BinaryReader. At the unique-TypeDef level, these are 401 message namespace types, one GCommon type, and one BinaryReader TypeDef (253). The two BinaryReader registrations reuse TypeDef 253; they do not represent two separate classes.

### Special BinaryReader commands

The two BinaryReader registrations are distinct replication routes:

- Command 900 — callback MethodDef row 29739, native entry 0x008CC850. Its body calls COW.MatchGame.GetRepEntity (0x0102C3D4) and GCommon.ReplicationEntity.OnSyncReplicationData (0x01EF0B64).
- Command 901 — callback MethodDef row 29740, native entry 0x008CCAE8. Its body ends by tail-branching to COW.MatchGame.OnSyncReplicationData (0x0102C474).

These routes receive a BinaryReader and are not instances of the concrete UDPClientMessageBase serializer family. Keep them in a separate replication-stream decoder path rather than forcing them into the ordinary message DTO model.


### Empty-message exceptions verified at instruction level

The eight leaf pairs are:
- command 393 / TypeDef 5463: Serialize 0x02412C88 = BX LR; UnSerialize 0x02412C8C = BX LR.
- command 158 / TypeDef 5588: Serialize 0x0217CF50 = BX LR; UnSerialize 0x0217CF54 = BX LR.
- command 2013 / TypeDef 5603: Serialize 0x02479BF0 = BX LR; UnSerialize 0x02479BF4 = BX LR.
- command 389 / TypeDef 5805: Serialize 0x02165070 = BX LR; UnSerialize 0x02165074 = BX LR.
- command 475 / TypeDef 5806: Serialize 0x02382F84 = BX LR; UnSerialize 0x02382F88 = BX LR.
- command 267 / TypeDef 5810: Serialize 0x02484D28 = BX LR; UnSerialize 0x02484D2C = BX LR.
- command 424 / TypeDef 5969: Serialize 0x0238C0DC = BX LR; UnSerialize 0x0238C0E0 = BX LR.
- command 443 / TypeDef 5979: Serialize 0x0200B954 = BX LR; UnSerialize 0x0200B958 = BX LR.

These are 8 confirmed zero-payload message classes. For the remaining 394 message classes, Serialize and UnSerialize are nontrivial bounded native methods. Therefore every one of the 402 concrete message classes has a classified native serializer/deserializer body (nontrivial or explicitly empty).
