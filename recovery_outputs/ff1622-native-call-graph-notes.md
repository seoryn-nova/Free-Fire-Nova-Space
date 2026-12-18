# FF1.62.2 — Native Call Graph and Recovery Priorities

Source: the 52-method Cpp2IL ARMv7 disassembly. Direct calls and method-to-method edges below are derived from branch/call instructions; unresolved helpers remain literal native addresses.

## Recovered direct edges inside the 52-method slice

### COW.GamePlay.Player.System.Int32 TakeDamage(...) — `0x00845DF8`
- `0x0081D27C` → `System.Void set_CurHP(...)`
- `0x00847738` → `System.Int32 get_CurHP()`
- `0x008477B0` → `System.Int32 get_MaxHP()`

### Player.ReviveInitState — `0x00869744`
- `0x00869A78` → `System.Void ReviveClearDamageZone()`

### MatchGame lifecycle
- `OnAwake` `0x0102AC5C` → `COWGameBase.OnAwake` `0x00A10E74`
- `OnSceneLoaded` `0x0102B07C` → `COWGameBase.OnSceneLoaded` `0x00A10FF8`
- `OnDestroy` `0x0102B3F4` → `COWGameBase.OnDestroy` `0x00A10F4C`

### Match quit and startup
- `MatchGame.RequestQuitMatch` `0x0102D958` → `SendQuitRequest` `0x0102D57C`
- `GameStartup.StartGame` `0x010E85FC` → `StartLauncher` `0x010E8E08`

## Interpretation

- The main `Player.TakeDamage(int,...)` method directly queries and updates current/max HP. This anchors the HP update/query path inside the main damage method; the exact damage formula still needs callee tracing.
- `Player.ReviveInitState` calls `ReviveClearDamageZone`, so damage-zone cleanup belongs to revive initialization.
- `MatchGame` lifecycle methods call corresponding `COWGameBase` lifecycle methods.
- `RequestQuitMatch` calls `SendQuitRequest`, separating the high-level quit transition from lower-level message construction.
- `GameStartup.StartGame` calls `StartLauncher`, establishing a startup transition.

## Complexity-ranked follow-up targets

| Method | Entry | Instructions | Direct calls | Conditional branches | Reason |
|---|---:|---:|---:|---:|---|
| `Player.TakeDamage(int,...)` | `0x00845DF8` | 1,616 | 243 | 163 | Main damage/HP transition |
| `Player.StopPendingRevive(bool)` | `0x00868E14` | 588 | 81 | 70 | Revive state branches |
| `GameStartup.StartGame()` | `0x010E85FC` | 515 | 58 | 53 | Startup state machine |
| `Player.StartPendingRevive(id)` | `0x00868888` | 355 | 51 | 43 | Revive timer and state |
| `PCMatchGameClient.HandleRecvPacket()` | `0x01044D2C` | 344 | 45 | 37 | Packet receive/dispatch |
| `Player.ReviveInitState(...)` | `0x00869744` | 205 | 14 | 11 | Revive and transform state |
| `GameConfig.UpdateServerConfigFromHTTPVerGet(...)` | `0x011C9A40` | 176 | 14 | 21 | Server/CDN config |
| `MatchGame.RequestQuitMatch(...)` | `0x0102D958` | 140 | 18 | 11 | Match quit transition |
| `MatchGame.SendQuitRequest(...)` | `0x0102D57C` | 58 | 6 | 4 | Outgoing message construction |
| `GameStartup.CheckAndDownloadOBB()` | `0x010E7FA4` | 33 | 4 | 2 | Asset/bootstrap |

## Boundaries

The call graph is incomplete by design: most callees are outside the 52-method disassembly slice and therefore remain unresolved native addresses. These are verified direct calls, not complete dynamic call graphs. Indirect/vtable calls are counted separately and are not resolved here.

The evidence is native ARMv7, not original C# source. Do not fill unresolved helper bodies by guessing.
