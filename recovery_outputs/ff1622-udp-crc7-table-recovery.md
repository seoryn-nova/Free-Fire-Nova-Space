# Free Fire 1.62.2 — UDP CRC7 Table Recovery

## Result

The 256-byte table used by `GCommon.UDPChecksum.crc7tab` was recovered from the supplied `global-metadata-sanitized.dat` at byte offset `0x74C1CF` (decimal 7659983).

The static initializer at RVA `0x1E756E0` creates a byte array of length 256, passes it with a `RuntimeFieldHandle` to `System.Runtime.CompilerServices.RuntimeHelpers.InitializeArray` at `0x255E9F0`, and stores the resulting array in the class static field storage. The recovered metadata contains a unique 256-byte, rank-7 linear lookup table candidate matching the expected CRC7 signature.

**Table SHA-256:** `6c1d63a3bf15fa8b86f4976dff8b76aedfc6cd7f49c8944838ae2d32858a8985`  
**Source metadata SHA-256:** `072b7ce38b12a6d6f5afd6ccca0cc7740c565ee3cf3172db9fdb9c34571bfd69`

## Verified native lookup behavior

`CRC7(byte crcIn, byte value)` computes:

`index = ((crcIn << 1) XOR value) & 0xFF`

and returns `crc7tab[index]`.

`CRC7(byte crcIn, ushort value)` updates the CRC with the low byte first, then the high byte. The byte-array overload folds the bytes in order using the supplied count and offset.

The table is the linear remainder map for polynomial:

`x^7 + x^3 + 1` (full 8-bit polynomial representation `0x89`, lower 7 coefficient bits `0x09`).

The basis entries for each bit of the 8-bit index are:

| Index bit | Table value |
|---:|---:|
| 0 | `0x09` |
| 1 | `0x12` |
| 2 | `0x24` |
| 3 | `0x48` |
| 4 | `0x19` |
| 5 | `0x32` |
| 6 | `0x64` |
| 7 | `0x41` |

For any index `i`, the table byte is the XOR of the basis entries for all set bits in `i`. The full 256-byte table is stored in the companion binary/CSV files in the recovery package.

## Independent check

Folding the ASCII bytes of `123456789` from initial CRC `0x00` gives `0x75`. All 256 entries satisfy the same linear mapping; the table contains 128 distinct 7-bit outputs.

## Packet integration

The sender-side `UDPMsgPacket.Serialize` path folds, in order: send option, command ID (little-endian low byte then high byte), sequence and order IDs for reliable packets, flags, payload length (low then high byte), and payload. The resulting CRC is stored in the packet CRC field. The CRC field itself and the message-key field are not included in the visible sequence of CRC update calls.

The receiver-side `UDPMsgPacket.Unserialize` path reads and stores the CRC field, while the parent receive worker `UDPSession.OnRecvDataThreadNoSleep` performs validation before parsing. At `0x1E7C1E0`, the worker calls `UDPChecksum.CRC7(0, packetBytes, packetLength - 2, 2)` and compares the result with the CRC byte read earlier; a mismatch branches to the reject path. Immediately before this, it compares the packet key with `108` and rejects a different value. Therefore receive-side CRC validation is verified in the caller, not in `UDPMsgPacket.Unserialize` itself.

## Confidence and boundaries

- Exact table bytes: recovered and independently verified.
- CRC update equation and byte ordering: directly verified from ARMv7 instructions.
- Sender field coverage/order: directly verified from serializer instructions.
- Receive-side message-key and CRC7 validation: verified in `UDPSession.OnRecvDataThreadNoSleep` (`0x1E7C164` key check; `0x1E7C1E0` CRC calculation; `0x1E7C1EC` result comparison).
- This is a native-level restoration record, not a generated C# implementation.
