# Free Fire 1.62.2 — PCMatchGameClient Receive Packet Dispatch

Method: COW.PCMatchGameClient.HandleRecvPacket
Entry: 0x1044D2C
Length: 344 ARMv7 instructions
Source: exact Cpp2IL disassembly in Cpp2IL-ARMv7-Disassembly-FF1622.zip

This is a control-flow reconstruction from native instructions. It does not claim full packet framing, encryption, reliability or protocol schema.

## 1. Pre-loop receive-state path

1. Loads context from this+0x30; null guard uses 0x78F71C.
2. Calls 0xCB49BC(context,0).
3. If this helper returns exactly 1:
   - obtains this+0x24 as an owner/context pointer;
   - obtains this+0x0C;
   - calls 0xCB6504(this+0x0C, this+0x24, 0);
   - branches to queue-processing setup at 0x1044ED8.
4. Otherwise tests byte this+0x3C.
5. If this+0x3C == 0:
   - reads this+0x10 and this+0x24;
   - calls 0x1E7BA0C(this+0x10, this+0x24, 0);
   - calls 0xCB4A8C(this+0x30,0);
   - if that helper returns 1, calls 0xCB6328(this+0x30, this+0x24, 0).
6. Regardless of the this+0x3C branch:
   - calls 0xEAC72C(this+0x34, this+0x38, 0) and stores the return at this+0x38;
   - calls 0xEAC124(this+0x38,0) and stores the return at this+0x24;
   - calls 0xEAC85C(this+0x10,0);
   - if it returns 1, stores the result of 0x29F0D20() at this+0x2C.

## 2. Queue and packet loop

At 0x1044ED8, the method prepares static/context values and stores references in stack locals. The main packet loop begins at 0x1044F38.

For each queue entry:
1. Loads queue object from the prepared queue owner.
2. Calls 0x2D60BE4(queue, queueMetadata) to get the next packet.
3. Requires packet non-null.
4. Reads UInt16 packet[0x0C] with ldrh r6,[sl,#0x0C].
5. If the ID is 3:
   - calls 0x29F0D20();
   - writes its return to this+0x2C;
   - re-reads the 16-bit packet ID at packet+0x0C.
6. Looks up a handler using 0x19B7668(this+0x0C, messageId, 0).
7. If no handler is found, skips message decode/handler callback and continues to packet cleanup.

## 3. Handler notification and metadata callbacks

When a handler is found, the method loads object this+0x18 and invokes a series of virtual methods:

| Vtable offset | Arguments directly visible |
|---:|---|
| 0x150 | 0, 0 plus paired metadata from vtable offset 0x154 |
| 0x158 | packet[0x18], UInt16 packet[0x14], 0 plus paired metadata at 0x15C |
| 0x150 | UInt16 packet[0x14], 0 plus paired metadata at 0x154 |
| 0x148 | 0,0 plus paired metadata at 0x14C |

These calls are on this+0x18. The exact managed interface methods need vtable/type metadata correlation.

## 4. Decode/dispatch split

After the callbacks, calls 0x1E77210(packet,0).

### Return value == 1
- Loads message dispatcher/table at this+0x0C.
- Reads message ID again from packet+0x0C.
- Passes this+0x1C as the handler/message object.
- Calls 0x19B7720(dispatcher, messageId, this+0x1C, 0).
- Continues to the post-dispatch special case.

### Return value != 1
- Reads object at this+0x1C.
- Calls 0x1E75788(this+0x1C, handler, 0).
- If this returns null, skips dispatch callback.
- If non-null:
  - calls 0x19B7720(this+0x0C, messageId, decodedObject, 0);
  - invokes a virtual callback on the decoded object through vtable slot 0x108.

This shows two dispatch forms: an existing/ready object path and a decoder-produced object path. It does not establish the message schema or wire format.

## 5. Special case for message 0x67

After dispatch:
1. Calls 0xCB4A8C(this+0x30,0).
2. Requires the result to equal 1.
3. Reads message ID from packet+0x0C and checks for 0x67.
4. If both conditions match:
   - resolves an object through the saved static provider and 0x1D054C8;
   - calls 0xCB6304(resolvedProvider,0).

This is a specific post-dispatch branch for identifier 0x67, conditional on the context helper returning 1. Its semantic purpose is not proven by this method alone.

## 6. Packet cleanup and loop continuation

- Calls 0x1E762F0(packet,0) to finish/release the packet.
- Loads the queue and calls 0x2D60FFC(queue, queueMetadata).
- If the return value is greater than zero, branches back to 0x1044F38 and processes another packet.
- Otherwise restores the stack and returns.

## 7. High-confidence pseudocode

    HandleRecvPacket():
        context = this[0x30]
        require context != null

        if Native_0xCB49BC(context, 0) == 1:
            Native_0xCB6504(this[0x0C], this[0x24], 0)
            goto queueLoopSetup

        if this.byte[0x3C] == 0:
            Native_0x1E7BA0C(this[0x10], this[0x24], 0)
            if Native_0xCB4A8C(this[0x30], 0) == 1:
                Native_0xCB6328(this[0x30], this[0x24], 0)

        this[0x38] = Native_0xEAC72C(this[0x34], this[0x38], 0)
        this[0x24] = Native_0xEAC124(this[0x38], 0)
        if Native_0xEAC85C(this[0x10], 0) == 1:
            this[0x2C] = Native_0x29F0D20()

    queueLoopSetup:
        prepareQueueAndStaticMetadata()

        while Native_0x2D60FFC(queue) > 0:
            packet = Native_0x2D60BE4(queue, queueMetadata)
            require packet != null

            messageId = ReadUInt16(packet, 0x0C)
            if messageId == 3:
                this[0x2C] = Native_0x29F0D20()
                messageId = ReadUInt16(packet, 0x0C)

            handler = Native_0x19B7668(this[0x0C], messageId, 0)
            if handler != null:
                NotifyReceiveInterface(this[0x18], packet[0x18], packet.UInt16[0x14])

                if Native_0x1E77210(packet, 0) == 1:
                    Native_0x19B7720(this[0x0C], messageId, this[0x1C], 0)
                else:
                    decoded = Native_0x1E75788(this[0x1C], handler, 0)
                    if decoded != null:
                        Native_0x19B7720(this[0x0C], messageId, decoded, 0)
                        VCall(decoded, 0x108)

            if Native_0xCB4A8C(this[0x30], 0) == 1 and messageId == 0x67:
                provider = Native_0x1D054C8(savedStaticProvider)
                Native_0xCB6304(provider, 0)

            Native_0x1E762F0(packet, 0)

        return

NotifyReceiveInterface above is a label for the four observed virtual calls, not a recovered managed method name.

## 8. High-confidence observations and unresolved helpers

- Packet dispatch identifier: 16-bit value at packet byte offset 0x0C.
- Handler lookup: 0x19B7668.
- Dispatch callback: 0x19B7720.
- Decoder or deserializer: 0x1E75788.
- Packet finalization/release: 0x1E762F0.
- Queue extraction and queue count: 0x2D60BE4 and 0x2D60FFC.
- One special post-dispatch identifier: 0x67.

Next helpers to recover: 0x19B7668, 0x19B7720, 0x1E75788, 0x1E77210, 0x1E762F0, 0x2D60BE4, 0x2D60FFC, 0xCB49BC, 0xCB4A8C and 0xCB6504. Their own bodies are needed before writing a compatible message dispatcher.

## Limits

This is exact ARM-level evidence and conservative pseudocode. Packet framing, full field schema, byte order, compression, authentication, encryption and UDP reliability are not fully recovered here. This is not a complete network implementation.
