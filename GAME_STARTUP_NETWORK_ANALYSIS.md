# Free Fire 1.62.2 — Startup and Match-Network Static Analysis

**Analysis date:** 2026-11-20 (UTC)  
**Target:** Free Fire 1.62.2 · Unity IL2CPP · ARMv7 / ELF32  
**Purpose:** Record verified startup, match initialization, and packet-receive call paths for the recovered Unity project.

## Evidence and limits

This report is based on the verified GitHub Actions recovery artifact, its ARMv7 method index, the Cpp2IL native disassembly archive, and the Il2CppDumper method/RVA symbol index.

- Recovery workflow: [run 44750107222](https://github.com/seoryn-nova/Free-Fire-Nova-Space/actions/runs/44750107222)
- Recovery artifact: [artifact 14635650153](https://github.com/seoryn-nova/Free-Fire-Nova-Space/actions/runs/44750107222/artifacts/14635650153)
- Native binary: libil2cpp-decoded.so, 68,578,004 bytes, SHA-256 4d4dac5bc9c447721a0f3b27b0de3c55c885dc46b997d6f3bf0d893eefb2d665
- Focused index: armv7-method-index.csv
- Disassembly archive: Cpp2IL-ARMv7-Disassembly-FF1622.zip
- Symbol mapping: symbol-index/methods.csv

The focused disassembly contains 52 methods and 7,356 ARM instructions. It contains no lifted ISIL because the pinned Cpp2IL ARMv7 backend returns an empty ISIL list. Named call targets below are direct BL targets matched against the recovered method/RVA index. Register-indirect BLX calls and targets absent from the symbol index remain unresolved.

This is native static analysis, not recovered C# source. It does not establish that the exported Unity project compiles or that an APK is playable.

## 1. Startup sequence

### COW.GameStartup.Awake()

**Address:** 0x10E74F0 · **307 instructions**

Direct call targets identify initialization for:

- Current thread and invariant culture (Thread.get_CurrentThread, CultureInfo.get_InvariantCulture, Thread.set_CurrentCulture).
- Unity anti-aliasing and the game's Unity-thread helper.
- Local notifications.
- Protobuf runtime defaults (RuntimeTypeModel.get_Default, set_AutoCompile, set_InternStrings).
- Screen sleep timeout and screen-size reset.

The repeated calls to an unresolved address around 0x775150 are runtime/metadata guards in this listing; they are not treated as game-specific initialization methods.

### COW.GameStartup.Start()

**Address:** 0x10E79BC · **302 instructions**

Resolved managed calls include:

- PlayerPrefsUtil.GetInt
- PlatformUtilityOption constructor
- PlatformUtility_Android.BuildVariant_PackageName
- PlatformUtility.Init
- Construction of the permission-result callback.

The same type exposes CheckAndDownloadOBB() and WaitingForFetchingOBB() iterator methods at 0x10E7FA4 and 0x10E8030. Their presence is verified, but the selected 52-method listing does not fully resolve the coroutine scheduling path. Do not assume OBB acquisition succeeds merely because these iterator methods exist.

### COW.GameStartup.StartGame()

**Address:** 0x10E85FC · **515 instructions**

The direct call sequence resolves to the following initialization path:

1. GameConfig.Reset().
2. Read and set the localization language through GameSettingData, then call CheckAndAdjustLanguage().
3. Initialize RemoteConsoleBase.InitRemoteConsoleServer().
4. Obtain the GameObject and mark the startup object with Object.DontDestroyOnLoad().
5. Load a launcher resource through ResourceManager.LauncherLoadResource().
6. Initialize LocManager and add translation data.
7. Initialize HttpManager, obtain HttpRequestMonitor.Instance, and pass it to HttpManager.SetImpl().
8. Register the screenshot callback with PlatformUtility.SetTakenScreenshotCallback().
9. Call StartLauncher(false).

This confirms that launcher, localization, and HTTP-monitor initialization happen before the launcher entry point. It does not reveal the endpoint values or prove a successful backend response.

### COW.GameStartup.StartLauncher(bool)

**Address:** 0x10E8E08 · **158 instructions**

The resolved targets include GameObject.Find and GameObject.get_transform, plus construction of a UILauncherController.CreateMessageBox delegate. Some follow-on calls are not resolved by the selected symbol index. The method is launcher-UI setup, not evidence that a match scene has loaded.

### COW.GameStartup.LaunchGame(bool)

**Address:** 0x10E93C4 · **270 instructions**

Resolved direct calls include:

- ResourceManager.Init(bool, string[])
- COWGameEntry.Restart()
- ResourceManager.GetResource(string, bool, bool)
- UnityEngine.Object.Instantiate
- UnityEngine.Object.DontDestroyOnLoad

The complete scene/resource selection path is not yet resolved. In particular, the presence of ResourceManager.Init and GetResource is not proof that all AssetBundles or scene dependencies are available.

### COW.GameStartup.GetConfigServerData()

**Address:** 0x10E97FC · **66 instructions**

The short method calls several addresses that do not map to named methods in the current recovered symbol index. The exact config request construction, URL selection, response parsing, and failure handling therefore remain open. No server URL or credential should be inferred from this method's name alone.

## 2. Server-selection methods

The selected native listing includes:

| Method | Address | Instructions | Resolved evidence |
|---|---:|---:|---|
| GameConfig.OverrideServerAddr(string) | 0x11BDECC | 36 | Runtime/string handling only in the current symbol mapping |
| GameConfig.SelectServer(ServerSettingsData) | 0x11C9878 | 114 | Calls GameConfig.set_IsIOSReview and String.IsNullOrEmpty |
| GameConfig.UpdateServerConfigFromHTTPVerGet(string,string,bool) | 0x11C9A40 | 176 | Updates the iOS-review flag and checks server/CDN strings |

These methods show that server configuration, review-mode state, and server/CDN inputs are part of the client path. The focused disassembly is not enough to reconstruct a compatible service or identify authoritative server endpoints. Those require tracing the unresolved callees and the request/response data structures.

## 3. Base-game and match initialization

### COW.COWGameBase

- OnAwake() at 0xA10E74 calls GameFacade.SetCurrentGame(BaseGame).
- OnSceneLoaded() at 0xA10FF8 obtains NetworkDownloadEngine.Instance, clears its texture cache, calls BaseGame.OnSceneLoaded(), and accesses SparkEventManager.Instance.
- OnDestroy() at 0xA10F4C obtains and clears the UMA render-texture pool.

### COW.MatchGame.OnAwake()

**Address:** 0x102AC5C · **130 instructions**

The method calls the base-game initialization, obtains the game event dispatcher, constructs an event-handler delegate, and registers it with event ID 2. It also reads system-memory information and a game-configuration field before setting a runtime flag. The exact semantic name of that flag is not exposed by the selected disassembly.

### COW.MatchGame.InitGRIData()

**Address:** 0x102AE64 · **134 instructions**

The method chooses a GRI data-pool capacity using the mode predicates:

| Mode predicate | Capacity loaded |
|---|---:|
| GameFacade.IsDGGMode() | 9 |
| GameFacade.IsTKMode() | 10 |
| GameFacade.IsBigHeadMode() | 3 |
| GameFacade.IsTrainingMode() or the remaining path | 1 |

It then constructs GRIDataPool with the selected count and passes the pool through additional initialization calls. The mode-to-capacity mapping is directly visible in the ARM instructions; the meaning of each GRI slot still needs field-level tracing.

### COW.MatchGame.OnSceneLoaded()

**Address:** 0x102B07C · **141 instructions**

Resolved calls include the base-game scene-loaded handler, AudioManager.StopMusic(), Camera.get_main(), PingCounter.Clear(), NetworkStats.Clear(), and StreamerFacade.set_IsMainStreamFinished(true). This is a scene-transition cleanup/initialization path; it is not a network login or matchmaking success signal.

### Match exit

- SendQuitRequest(reason) constructs a message object and sends it through GameFacade.Send(messageID, msg, ...).
- RequestQuitMatch(reason) checks observer state, may call EndObserver(), then routes through the quit-request and waiting-UI path.
- RoomSpectatorRequestQuitMatch() obtains the local observer/UI context and uses a delayed callback.

The precise numeric quit message ID and all conditions should be read from the corresponding Ghidra decompilation and call sites before implementing a compatible test harness.

## 4. Match packet receive path

### COW.PCMatchGameClient.HandleRecvPacket()

**Address:** 0x1044D2C · **344 instructions**

The recovered calls show this high-level flow:

1. **Select packet source.** Replay mode obtains packets from ReplayManager.GetReplayPackets(); the ordinary path obtains packets from UDPSession.GetUDPPackets().
2. **Record when enabled.** The client checks ReplayManager.IsRecordState() and forwards packets to ReplayManager.RecordPackets().
3. **Apply delayed-observer handling.** It passes data through DelayOBManager.CachedDelayedPackets(), obtains the resulting queue from DelayOBData.GetPacketsQueue(), and checks DelayOBManager.IsUDPTimeoutIngored().
4. **Resolve message type.** It reads the command value from the packet and calls NetworkMessageDispatcher.GetCmdType(command).
5. **Decode the packet.** Variable packets follow a separate virtual-method path. Other packets are decoded using UDPClientMessageBase.UnSerializeMessage(reader, type).
6. **Dispatch the message.** Successfully decoded messages are sent to NetworkMessageDispatcher.Invoke(command, message); a further virtual callback is invoked on the message object.
7. **Finish replay bookkeeping and recycle packets.** In the recording path, command 0x67 triggers the observed ReplayManager.OnMatchEnd() path. Each packet is returned through UDPMsgPacket.Put(), and the loop continues while the queue has entries.

This establishes a client-side packet decode/dispatch architecture with replay, recording, and delayed-observer branches. It does not establish server authentication, packet encryption, authoritative state validation, or the protocol's complete message table.

### Send/disconnect behavior

- PCMatchGameClient.Send(...) returns success immediately in replay mode; otherwise it forwards to GCommon.MatchGameClient.Send(...).
- OnConnected, OnDisconnected, OnPingSent, and Update are guarded by replay-state checks.
- During delayed-observer handling, OnDisconnected sets an internal flag and returns; Update later processes that flag through a virtual dispatch instead of its ordinary base-update path.

## 5. What this changes in the recovery plan

The evidence now separates three different blockers:

1. **Unity export/build integrity:** scene GUID and placeholder-script restoration is covered by PR #27 and its export-verification workflow. That still does not replace a Unity Editor compile or Android build.
2. **Managed declarations vs. native behavior:** DummyDll and dump.cs provide type/member declarations and RVAs, not original method bodies.
3. **Native control-flow understanding:** the startup, match, and packet paths above have named direct-call edges, but unresolved direct targets and register-indirect calls still need Ghidra analysis.

The next useful native-analysis pass is to import the 83,651 recovered symbol labels and the 52 focused function entries into the same Ghidra program, then inspect unresolved callees in StartGame, LaunchGame, GetConfigServerData, and HandleRecvPacket. Use the exact ELF mapping and do not apply guessed address rebases.

## 6. Non-claims

This report does **not** claim that:

- the recovered C# method bodies are complete;
- the server configuration is sufficient to connect to a live service;
- the local Unity export compiles;
- an Android APK has been produced or tested;
- the restored project is currently playable.

Those require additional decompilation, source-level validation, a local Unity compile, and a device/runtime smoke test.
