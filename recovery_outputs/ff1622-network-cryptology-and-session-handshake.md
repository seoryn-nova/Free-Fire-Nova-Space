# Free Fire 1.62.2 — UDP cryptology and hello/session handshake

**Native target:** Android ARMv7 IL2CPP  
**ELF:** `libil2cpp-decoded.so`  
**SHA-256:** `4d4dac5bc9c447721a0f3b27b0de3c55c885dc46b997d6f3bf0d893eefb2d665`  
**Status:** instruction-backed reconstruction notes; not yet a replacement implementation.

## 1. Cryptographic primitive

`NetworkCryptologyUtil` has these native entries:

| Function | RVA | Role |
|---|---:|---|
| `.cctor` | `0x19BCAE8` | initializes TEA parameters |
| `TeaEncrypt` | `0x19BBB00` | framed/stream encryption wrapper |
| `TeaEncryptECB` | `0x19BC638` | 64-bit block primitive |
| `TeaEncrypt_Len` | `0x19BBA48` | computes framed encrypted size |
| `TeaDecrypt` | `0x19BADE8` | framed/stream decryption wrapper |
| `TeaDecryptECB` | `0x19BB6EC` | inverse 64-bit block primitive |
| `IntToBytes` | `0x19BCA9C` | serializes a 32-bit word to bytes |

### Parameters recovered from the static initializer

| Parameter | Exact value | ARM evidence |
|---|---:|---|
| `SALT_LEN` | 2 | immediate 2 stored at static offset `+0x04` |
| `ZERO_LEN` | 7 | immediate 7 stored at `+0x08` |
| `DELTA` | `0x9E3779B9` | `MOVW #0x79B9; MOVT #0x9E37` stored at `+0x0C` |
| `ROUNDS` | 16 | immediate 16 stored at `+0x10` |
| `LOG_ROUNDS` | 4 | immediate 4 stored at `+0x14` |

### Block primitive

The paired encrypt/decrypt loops exhibit the TEA round equations, not a generic AES call:

- Two 32-bit state words are updated in alternating halves of a 64-bit block.
- Each half uses the characteristic `(word << 4) + keyWord`, `word + sum`, and `(word >> 5) + keyWord` expressions combined with XOR and modular addition/subtraction.
- Four 32-bit key words are loaded into the local key-word array.
- The running sum advances by `0x9E3779B9` in the encrypt path.
- The decrypt path initializes the reverse sum from `DELTA << LOG_ROUNDS` and subtracts it while reversing the same rounds.
- The loop compares its round counter against the static `ROUNDS=16`.

Thus the supported statement is **TEA, 64-bit blocks, 16 rounds, 128-bit-equivalent four-word key material**. Key-byte endianness and the derivation of the effective key from the session string still require an independent known-plaintext/known-ciphertext test. Do not replace this with a standard library TEA variant until that test passes.

## 2. Framing and padding around TEA

`TeaEncrypt_Len(inputLength)` computes:

```text
roundUpToMultipleOf8(inputLength + SALT_LEN + ZERO_LEN + 1)
= roundUp8(inputLength + 10)
```

The wrapper then constructs block-aligned working data and invokes the ECB primitive once per 8-byte block. The body construction includes:

- one leading padding-control byte,
- a variable padding region,
- two salt bytes,
- the original input data,
- seven trailing zero bytes.

The length expression proves that the framed buffer is rounded to an 8-byte boundary. The code also performs byte-wise XOR across the working blocks before/after the TEA primitive, using previous-block state. This is a **CBC-like chained TEA wrapper**, not independent ECB encryption of each payload block.

The exact distribution of random padding bytes, seed/random source, and every XOR buffer's direction are being kept as an explicit verification gate until matched against a test vector. `TeaEncryptECB`/`TeaDecryptECB` alone do not prove the wrapper's wire compatibility.

## 3. Integration with UDPMsgPacket

The packet serialization/deserialization call sites establish this flow:

### Outbound

1. Determine reliable vs non-reliable envelope.
2. If the encryption flag is set, call `TeaEncrypt_Len` to obtain the framed size.
3. Allocate/use the session's encryption buffers.
4. Call `TeaEncrypt` with the session-owned key and buffers.
5. Write the resulting protected payload in the UDP datagram envelope.
6. Calculate/update the packet CRC7 field after serialization.

Instruction references:
- `UDPMsgPacket.Serialize`: `0x1E76BF4`
- `TeaEncrypt_Len`: `0x19BBA48`
- `TeaEncrypt`: `0x19BBB00`
- `UDPChecksum.CRC7(byte, byte[])`: `0x1E753F8`
- `UDPChecksum.CRC7(byte, ushort)`: `0x1E754C4`

### Inbound

1. Read the first packet bytes and validate the message key (`108`).
2. Recompute CRC7 over the packet body beginning at offset 2 and compare against the packet CRC byte.
3. Parse the header and payload using `UDPMsgPacket.Unserialize`.
4. On encrypted payloads, use the session key and decryption buffers to call `TeaDecrypt`.
5. On ZIP-flagged payloads, use the session's GZip input stream/working buffers and decompression helper.
6. Only after packet validation and transformation does the receive path continue into message/command processing and reliable tracking.

Instruction references:
- `UDPSession.OnRecvDataThreadNoSleep`: `0x1E7BB7C`
- `UDPMsgPacket.Unserialize`: `0x1E764E0`
- `TeaDecrypt`: `0x19BADE8`
- `UDPChecksum.CRC7(byte, byte[], int, int)`: `0x1E755FC`
- GZip/decompression helper: `0x1ED41B8`

The receive worker explicitly reads and checks `UDPMESSAGE_MSGKEY=108`, invokes `CRC7(0, packetBytes, packetLength-2, 2)`, compares the result with the CRC field, obtains a pooled `UDPMsgPacket`, and passes the available bytes to `Unserialize`. This gives a concrete validation sequence for a future protocol harness.

## 4. Hello/session handshake schema recovered from metadata and method bodies

Reserved UDP command identifiers:

| Identifier | Value |
|---|---:|
| `UDP_HELLO` | 1 |
| `UDP_ACK` | 2 |
| `UDP_PING` | 3 |
| `UDP_BYEBYE` | 4 |
| `UDP_LONGTIMENOSEE` | 5 |

### Server hello response

`GCommon.S2C_Hello_Res.UnSerialize` at `0x1E65740` reads fields in this order:

1. `SessionKey` — length-prefixed string via `UDPClientMessageBase.ReadString` (`0x1E65794`).
2. `OrderID` — `UInt16`.
3. `RequiredID` — `UInt16`.

The fields are stored on the message object at offsets `+0x0C`, `+0x10`, and `+0x12` respectively (managed-object field offsets as observed in native code).

### Session state

`UDPSession.HelloData` declares:

- `HasNewConnectionResponse` (bool),
- `Cmd` (`UDPMessageIDReserved`),
- `SessionKey` (string).

`UDPSession` also owns `m_SessionKey`, pending hello state, the UDP socket, send/receive queues, reliable tracking, encryption/decryption working buffers, and GZip buffers. This couples hello/session negotiation to the transport's crypto context. The recovered `UpdateSessionKey(string)` stores the supplied string on the session and invokes a helper chain that updates the derived key material; the exact string-to-key conversion and any secret-key mixing still need to be isolated before compatibility code is written.

### Keep-alive and reconnect messages

- `C2S_UDP_Ping_Req` serializes its `SendTickCount` as a 32-bit integer.
- `S2C_UDP_Ping_Res` carries the same `SendTickCount` field and has a `CanCache` implementation.
- `UDP_Ack_Res.UnSerialize` reads `Ack` as `UInt16`, then `AckBits` as `UInt32`.
- `UDP_Ack_Res.Serialize` writes those fields in the same order.
- `C2S_LongTimeNoSee_Req.Serialize` sends the `SessionKey` string.
- The reliable tracker exposes `HandleAck(ushort ack, uint ackBits)`, `AckSent`, `PacketRecv`, and `GenAckBits`.

These message layouts are now known at the field/type level, but the exact HELLO command registration path, reconnect edge cases, ACK bit-window wrap-around, and the session-key derivation chain must still be verified in end-to-end test vectors.

## 5. C# recovery gate

No replacement C# crypto, UDP session, or handshake system is generated yet. Before writing one, complete these checks:

1. Recover the exact byte order of the four TEA key words and the key-derivation function used by `UpdateSessionKey`.
2. Match at least one real encrypted client packet and its decrypted output byte-for-byte.
3. Match at least one outbound encrypted packet against the original output.
4. Confirm the random-padding generator and seven-zero trailer validation.
5. Verify CRC7 with a known packet sample.
6. Reconstruct the HELLO response/reconnect sequence and test it with the original client.
7. Recover every relevant command registration/serialization schema, not just reserved transport commands.

**Project status:** native transport and crypto behavior is better understood, but global recovery remains incomplete. The broad Ghidra pass is still running; the previous completed pass left 20 function objects missing and 1,343 heuristic pseudocode-quality warnings. The additional generic-instantiation entries and the 14 unclassified code ranges also remain outstanding. The user explicitly requested that C# system conversion start only after those recovery gates are closed.
