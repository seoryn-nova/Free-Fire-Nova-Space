# Free Fire 1.62.2 — UDP reliable ordering, ACK window, and retransmission tracking

**Native target:** ARMv7 IL2CPP  
**Key evidence:** `UDPReliableTracking` exact bounded method disassembly and `dump.cs` class fields.  
**Status:** verified native control flow; no replacement C# implementation has been emitted.

## 1. Reliable-tracker state

`UDPReliableTracking` exposes the following state in the managed class declaration, with actual runtime offsets confirmed by the native load/store patterns:

| Field | Runtime offset | Purpose |
|---|---:|---|
| `m_LocalSequenceID` | `+0x08` | next outbound reliable sequence ID |
| `m_LocalOrderID` | `+0x0A` | next outbound in-order ID |
| `m_RequiredOrderID` | `+0x0C` | next inbound ordered packet expected |
| `m_Locker` | `+0x10` | synchronization object |
| `m_ResendPacketInfo` | `+0x20` | map from packet to resend history |
| `m_PendingAckPacket` | `+0x24` | linked list of outgoing packets awaiting ACK |
| `m_AckSent` | `+0x28` | received sequence IDs tracked for outgoing ACK bit windows |

Two associated records:

**`UDPMsgPacketTrackingData`**
- `SequenceID` at record offset `+0x08` (`ushort`)
- `Time` at `+0x10` (`double`)
- `Timeout` at `+0x18` (`double`)
- `PendingMsg` at `+0x20` (`UDPMsgPacket`)

**`UDPMsgPacketResendInfo`**
- `ResendCount` at `+0x08` (`int`)
- `ResendTimeRatio` at `+0x10` (`double`)
- `HistorySequenceIDs` at `+0x18` (`List<ushort>`)

These structures mean a reliable send can be associated with a primary sequence ID plus sequence-ID history for retransmission attempts.

## 2. Outgoing packet registration — ApplyReliableInfo

`UDPReliableTracking.ApplyReliableInfo(UDPMsgPacket packet)` at `0x1E78FE0` (1,000 bytes):

1. Enters the tracker lock (`this+0x10`).
2. Allocates a `UDPMsgPacketTrackingData` record.
3. Copies the current local sequence ID (`this+0x08`) into the tracking record and into `packet.SequenceID`.
4. Stores the current timestamp in `Time`, associates the packet in `PendingMsg`, and initializes the timeout state.
5. For non-HELLO send options, assigns the current local order ID (`this+0x0A`) to `packet.OrderID`, then increments the local order ID with 16-bit wrap-around.
6. Creates/updates a `UDPMsgPacketResendInfo` record for the packet. The initial resend ratio is `1.0`; the record tracks count and a list of prior sequence IDs.
7. Adds the tracking record to the pending-ACK collection and adds the packet/history mapping to the resend collection.
8. Increments `m_LocalSequenceID` with 16-bit wrap-around.
9. Releases the lock on the normal and exception paths.

The HELLO send option is a special case: its control flow bypasses the ordinary order-ID assignment. Do not treat HELLO as a normal ordered gameplay payload.

## 3. Packet receive ordering — PacketRecv

`PacketRecv(packet)` at `0x1E78EAC` (276 bytes) returns the enum:

| Return | Enum | Meaning |
|---:|---|---|
| 0 | `ENQUEUE` | packet is not reliable, or it is exactly the next required ordered packet |
| 1 | `PENDING` | packet is ahead of the required order within the valid half-range; it cannot yet be delivered in sequence |
| 2 | `DROP` | packet is outside the accepted forward window / considered stale or ambiguous |

For reliable packets, the method compares `packet.OrderID` against `m_RequiredOrderID`:

- Equal: increment required order ID; wrap `65535 → 0`; return `ENQUEUE`.
- Ahead: compare the unsigned 16-bit distance using the serial-number half-range rule. A forward distance below `32768` is `PENDING`.
- Behind/stale: the inverse difference at or beyond the half-range is `DROP`.

The method itself returns the disposition; the caller is responsible for queueing pending packets, delivering enqueued packets, or discarding dropped ones.

## 4. ACK coverage — CheckAck and helper functions

`CheckAck(seq, ack, ackBits)` at `0x1E78534` and helpers `bitIndexForSequence` (`0x1E785A4`) and `checkAckBits` (`0x1E785BC`) implement the following rule:

1. If `seq == ack`, the packet is acknowledged.
2. Otherwise, compute the serial-number distance between the 16-bit IDs using modulo-65536 arithmetic.
3. Distances at or beyond the half-range (`32768`) are treated as the opposite side of the sequence space rather than as a small forward gap.
4. The bit index for a preceding sequence is `(ack - seq - 1) mod 65536`.
5. Only indexes 0 through 31 belong to the ACK window.
6. Packet is acknowledged exactly when `(ackBits & (1u << bitIndex)) != 0`.

Thus the 32-bit field represents the 32 sequence IDs immediately preceding the cumulative `ack` value:

| ACK bit | Sequence represented |
|---:|---|
| 0 | `ack - 1` |
| 1 | `ack - 2` |
| … | … |
| 31 | `ack - 32` |

The direct equality case acknowledges `ack` itself. This is not a conventional cumulative ACK that acknowledges all IDs less than `ack`; the preceding 32 IDs are explicitly represented by the bit mask.

## 5. Handling peer ACKs — HandleAck

`HandleAck(ushort ack, uint ackBits)` at `0x1E785E0` (1,544 bytes):

- Runs under the tracker lock.
- Traverses the pending-ACK tracking records.
- Uses each tracked sequence ID and the ACK helper to test the peer's cumulative ID plus 32-bit history.
- For the matching packet, it checks the associated resend-history record as well, so sequence IDs assigned across resend attempts can settle the same logical packet.
- Removes acknowledged state from pending tracking and resend-history collections.
- Returns packet objects through the packet-pool release path rather than leaving acknowledged packets retained.

The exact list mutation ordering and exception-safe cleanup are visible in the method, but the native helper calls are generic managed-collection operations. A replacement should be tested for duplicate ACKs, reordered ACKs, repeated ACK history IDs, and wrap-around boundaries before it is considered equivalent.

## 6. Building the outbound ACK mask — GenAckBits and AckSent

`GenAckBits(ushort ack)` at `0x1E793E0`:

- Enumerates sequence IDs held in `m_AckSent`.
- Computes each sequence's preceding-window bit index relative to the provided `ack`.
- Sets the corresponding bit only when the sequence lies inside the 32-packet representable window.
- Returns the resulting 32-bit mask.

`AckSent(ushort sequenceID)` at `0x1E78BE8` updates the sent-ACK tracking list after an ACK has been emitted. The implementation uses 16-bit serial-order checks when pruning/retaining the entries, preventing ordinary integer ordering from breaking at sequence wrap-around.

## 7. Retransmission scheduler — Update

`UDPReliableTracking.Update(ref List<UDPMsgPacket> packetToResend)` at `0x1E77598` (3,608 bytes) is the timer-driven retransmission pass:

- Reads the pending-ACK list and resend metadata while synchronized.
- Compares a current monotonic/high-resolution timestamp with each tracked record's time/timeout state.
- Expired records are examined against the packet's resend history.
- Resend counters are incremented when retransmission is due.
- The observed `ResendTimeRatio` is initialized to 1.0 and doubled on the retry path; the scheduler also consults the UDP parameter thresholds and server/config state.
- The packet/history sequence IDs are kept in sync while a retry is staged into the caller-supplied resend list.
- The method includes cleanup/flush paths for long inactive sessions and removes records that cannot or should no longer be retried.

Static UDP parameters recovered from `UDPParameters..cctor`:
- `MAX_RESEND_COUNT = 5`
- `RESEND_TIMEOUT = 0.2 s`
- `FIRST_RESEND_TIMEOUT = 0.5 s`
- `MAX_RESEND_TIMEOUT = 30 s`
- `DEFAULT_DEACTIVE_TIME = 10 s`
- `FLUSH_RESEND_DEACTIVVE_TIME = 1.6 s`
- `FLUSH_RESEND_DELTA_TIME = 0.003333333333333333 s`
- `FLUSH_RESEND_INTERVAL_TIME = 5 s`

**Implementation gate:** while exponential ratio behavior is visible, do not assume the final timeout formula is exactly `min(base * 2^retry, 30s)` in every branch. The routine also factors packet history, server/config settings and activity-flush state. Confirm the full formula against a native trace before coding the replacement.

## 8. What is now established vs still missing

**Established from native instructions**
- Sequence/order counters are independent 16-bit values.
- Inbound order uses half-range serial-number comparison and three dispositions.
- Outbound tracking stores a send timestamp and timeout for every pending logical message.
- Peer ACK uses one direct sequence value plus a 32-bit preceding history bitmap.
- Bit 0 corresponds to `ack-1`, bit 31 to `ack-32`.
- Retry state preserves sequence history and doubles its retry ratio.
- Configured retry maximum is five attempts, with a configured 30-second maximum timeout parameter.

**Still requiring trace/vector validation**
- Every resend timing formula and all parameter/config interaction branches.
- Sequence/order behavior when a session reconnects while pending messages exist.
- Exact duplicate/reordered packet behavior under load.
- The precise point at which each packet is appended to `m_AckSent` and when the ACK list is pruned.
- Reliable vs unreliable behavior for every command ID and send option.
- Interoperability tests against a real 1.62.2 session.

**No C# replacement has been written.** Global recovery remains incomplete, and the full expanded Ghidra pass must pass its strict audit before the conversion phase begins.
