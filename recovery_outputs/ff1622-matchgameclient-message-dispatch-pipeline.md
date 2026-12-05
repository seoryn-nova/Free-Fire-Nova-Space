# Free Fire 1.62.2 — MatchGameClient Message Dispatch Pipeline

**Target:** Free Fire 1.62.2 / ARMv7 / `libil2cpp-decoded.so`  
**Evidence:** `dump.cs` field/method metadata plus direct ARMv7 disassembly for `MatchGameClient`, `UDPMsgPacket`, `UDPClientMessageBase`, and `NetworkMessageDispatcher`.  
**Status:** native control-flow reconstruction. This is not original C# source and does not establish a complete server protocol contract.

## 1. Object layout and responsibilities

`MatchGameClient` derives from `NetworkClient` and implements `ISessionHanlder`.

| Object | Field | Offset | Role established by metadata/call sites |
|---|---|---:|---|
| `NetworkClient` | `m_Session` | `+0x08` | Base network-session reference |
| `NetworkClient` | `m_MessageDispatcher` | `+0x0C` | Command-to-handler/type registry |
| `MatchGameClient` | `m_UDPSession` | `+0x10` | UDP transport/session |
| `MatchGameClient` | `m_SendMemoryStream` | `+0x14` | Outgoing message serialization buffer |
| `MatchGameClient` | `m_RecvMemoryStream` | `+0x18` | Incoming typed-message buffer |
| `MatchGameClient` | `m_BinaryReader` | `+0x1C` | Reader over incoming message data |
| `MatchGameClient` | `m_BinaryWriter` | `+0x20` | Writer used by outgoing message serializers |
| `MatchGameClient` | `m_RecvUDPMsgList` | `+0x24` | Queue of received `UDPMsgPacket` objects |
| `MatchGameClient` | `m_SessionHandler` | `+0x28` | Callback target implementing session-handler interface |
| `MatchGameClient` | `m_LastRecvPingPacketTime` | `+0x2C` | Last receive-ping timing value |

The dispatcher stores `Dictionary<uint, NetworkMessageHandlerPair>`. Each pair contains a callback list and a `MsgType` at offset `+0x0C`. Consequently, command lookup determines both the expected body type and the callback list used for dispatch.

## 2. Incoming message path

The core receive method is `MatchGameClient.HandleRecvPacket` at `0x19B7308`.

1. It loads `m_UDPSession` (`this+0x10`) and `m_RecvUDPMsgList` (`this+0x24`), then calls `UDPSession.GetUDPPackets` at `0x1E7BA0C`.
2. It loops while the receive queue contains packets. A packet is removed from the queue through helper `0x2D60BE4`.
3. It reads the 16-bit command from `UDPMsgPacket+0x0C`. Reserved command `3` is the UDP ping path; the method obtains a timing value and stores it at `this+0x2C`.
4. It asks `NetworkMessageDispatcher.GetCmdType(cmd)` at `0x19B7668` for the registered message type. The dispatcher looks up the command in its handler dictionary and returns the associated pair's `MsgType`.
5. When a type exists, it prepares the receive stream/reader around the packet payload. It checks `UDPMsgPacket.IsVarPacket()` at `0x1E77210`.
6. The variable-packet branch dispatches the `BinaryReader` itself via `NetworkMessageDispatcher.Invoke(cmd, reader)`. This is a distinct path from deserializing a concrete `UDPClientMessageBase` object.
7. The ordinary typed-message branch calls `UDPClientMessageBase.UnSerializeMessage(reader, type)` at `0x1E75788`. If a message object is returned, it calls `NetworkMessageDispatcher.Invoke(cmd, message)`.
8. The receive method recycles the decoded message through its virtual recycle path where applicable, returns the packet to `UDPMsgPacket.Put` at `0x1E762F0`, and continues draining the queue. The queue count is checked through helper `0x2D60FFC`.

### Dispatcher contract

`NetworkMessageDispatcher.GetCmdType` reads `m_Handlers` and returns `NetworkMessageHandlerPair.MsgType`. `Invoke(cmd, msg)` looks up the pair for the command and traverses its callback collection. The pair's data shape is verified in metadata:

- `CallBacks : List<Delegate>`
- `MsgType : Type`

The exact ordering of callback exception handling, exception-reporting options and all indirect delegate invocations has not been reduced to a standalone state machine yet. Those details must not be guessed in a replacement.

### Variable and unknown-command branches

The variable path is positively identified because `IsVarPacket` is called and the handler receives the reader rather than a deserialized typed object. The receive body also has a separate branch when `GetCmdType` returns no registered type. It routes through a different helper/callback path; the full semantic purpose and payload contract of this unregistered-command branch remain unresolved. Do not merge these two branches or assume unknown commands are silently ignored.

## 3. Outgoing message path

The send method is `MatchGameClient.Send(messageID, msg, sendOption, cacheMsgAnyWay)` at `0x19B69A4`.

- It rejects a null message.
- It checks the active `UDPSession` at `this+0x10` and connection state. The `cacheMsgAnyWay` argument affects the disconnected-session early-return path.
- It uses the send `MemoryStream` (`this+0x14`) and `BinaryWriter` (`this+0x20`), resetting/reusing the stream before serialization.
- It invokes the message's virtual `Serialize(BinaryWriter)` method, then invokes `GetSerializedSize()`.
- It checks the encoded size against a configured maximum, with an additional 20-byte allowance in the comparison. Oversize messages take an error-reporting branch (observed error code 6) instead of reaching the UDP send.
- On the normal branch it obtains the serialized bytes and calls `UDPSession.Send(messageID, data, length, sendOption)` at `0x1E7A9C8`.
- The method returns a success boolean. Its trailing cache/recycle branches include global conditions and object-pool calls; the exact lifetime rules for every combination of `cacheMsgAnyWay`, `CanCache()`, disconnected state and send result are not fully reconstructed.

The `UDPClientMessageBase` interface surface confirms the separate responsibilities: `Serialize`, `UnSerialize`, `GetSerializedSize`, `CanCache`, and `Recycle`. `USER_MESSAGE_ID_START` is 100. The body serializer is distinct from the outer `UDPMsgPacket` header serializer.

## 4. Bootstrap and heartbeat implications

The constructor at `0x19B65F4` allocates the receive queue, stores the `ISessionHanlder` callback, creates the `UDPSession` with the client as its callback/handler target, stores it at `+0x10`, and initializes its keep-alive path. The base `NetworkClient` owns the dispatcher at `+0x0C`.

The reserved UDP message catalogue includes:
- `UDP_HELLO = 1`
- `UDP_ACK = 2`
- `UDP_PING = 3`
- `UDP_BYEBYE = 4`
- `UDP_LONGTIMENOSEE = 5`

The message catalogue also declares:
- `S2C_Hello_Res` with `SessionKey`, `OrderID`, `RequiredID`
- `UDP_Ack_Res` with `Ack`, `AckBits`
- `C2S_UDP_Ping_Req` / `S2C_UDP_Ping_Res` with `SendTickCount`
- `C2S_LongTimeNoSee_Req` with `SessionKey`

These names and fields come from target metadata. The exact command registrations and connection-handshake ordering still need to be traced through the constructor, registration call sites, `UDPSession.OnConnect`, and session-key update methods.

## 5. Verified method map

| Method | Native entry | Current evidence |
|---|---:|---|
| `MatchGameClient..ctor` | `0x19B65F4` | Creates queue/session and stores callback |
| `MatchGameClient.Update` | `0x19B6774` | Main update entry; needs further branch-level expansion |
| `MatchGameClient.Send` | `0x19B69A4` | Serialization, size validation, then `UDPSession.Send` |
| `MatchGameClient.OnConnected` | `0x19B6EDC` | Connection callback |
| `MatchGameClient.OnDisconnected` | `0x19B710C` | Disconnect callback |
| `MatchGameClient.OnPingSent` | `0x19B722C` | Ping-send timing callback |
| `MatchGameClient.HandleRecvPacket` | `0x19B7308` | Queue drain, command/type lookup, typed or variable dispatch |
| `NetworkMessageDispatcher.GetCmdType` | `0x19B7668` | Command-to-`Type` lookup |
| `NetworkMessageDispatcher.Invoke` | `0x19B7720` | Callback dispatch for a command |
| `UDPClientMessageBase.UnSerializeMessage` | `0x1E75788` | Typed-message object/cache acquisition and deserialize |
| `UDPMsgPacket.Unserialize` | `0x1E764E0` | Outer packet frame parser |
| `UDPMsgPacket.IsVarPacket` | `0x1E77210` | Variable-packet classification |
| `UDPSession.Send` | `0x1E7A9C8` | Transmit path from MatchGameClient |

## 6. Remaining protocol recovery gates

1. Enumerate every command registration call and produce the complete `cmd → message Type → callback method(s)` table.
2. Resolve the variable-packet payload contract and the unregistered-command branch.
3. Trace HELLO/session-key handshake, ACK, ping and reconnect state transitions end-to-end.
4. Determine cache/recycle ownership rules for sent and received messages.
5. Join the message registrations to the `tcp` room/matchmaking catalogue and recover the actual field serializers/encoders, not only class names.
6. Validate the reconstructed pipeline against independent packet fixtures or observed sessions before claiming online protocol compatibility.

**No C# replacement system is included.** The message transport/dispatch subsystem has a substantially better native map now, but the recovery gate remains open.
