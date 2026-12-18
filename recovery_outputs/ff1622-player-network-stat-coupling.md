# Free Fire 1.62.2 — Player, PlayerNetwork and PlayerAttributes Coupling

Source: static direct BL/BLX scan across the 13,517 EHABI-bounded selected method ranges. These are method-entry-to-method-entry edges only; virtual calls and indirect dispatcher calls are not included.

## Summary

- Direct call graph edges between Player, PlayerNetwork, PlayerNetworkToken and PlayerAttributes: **326 unique caller→callee edges**.
- Call sites represented by those edges: **446**.
- This is a static dependency map, not runtime frequency or a full call graph.

## Confirmed high-value dependencies

### Player buff behavior → PlayerAttributes

Player.UpdateBuffBehaivor at RVA 0x862BA0 calls multiple PlayerAttributes properties/functions directly:

- GetScaleMapByScaleType at 0xC2ECE4
- UpFSModeWeaponTypeDamageRate at 0xC2EF9C
- get_FSModeBitArmorRate at 0xC2EF64
- get_FSModeFireAccuracy at 0xC2EF74
- get_FSModeHeadShotDamageRate at 0xC2EF84
- get_FSModeReduceActiveSkillCDRate at 0xC2F0AC
- get_FSModeUseMedikitFasterRate at 0xC2F0BC
- get_ItemHealingEffectScale at 0xC2F548
- get_FireIntervalScale at 0xC301F8

This is direct evidence that buff updates combine Player state with a separate PlayerAttributes property provider. The source class name is visible; the exact semantic effect of every obfuscated buff input remains to be resolved.

### Player movement speed/property lookups

PlayerAttributes.GetSpeedByType at 0xC2E350 is called by:
- Player private movement methods at 0x838310 and 0x839120
- Player.UpdateBuffBehaivor at 0x862BA0

It then directly calls Player.get_CurrentJetPackData at 0x8759E0 and Player.get_CurSkyboardData at 0x8168D4 in different paths. This links movement scaling to jetpack/skyboard-related player state.

### PlayerNetwork initialization and runtime movement

- PlayerNetwork.InitProperties at 0xC345CC calls Player.IsLocalPlayer at 0x7F9B00.
- PlayerNetwork.UpdateKinematics at 0xC3E020 reads Player.FlightMono (0x8169D0), Player.IsInCatapult (0x802078) and Player.Attributes (0x7F8B8C).
- PlayerNetwork.SyncPlayersVisibility at 0xC3B5E8 calls Player.IsLocalPlayer.
- PlayerNetwork private update paths at 0xC35CEC and 0xC45E78 also query Player.IsLocalPlayer.
- PlayerNetwork.SyncTeleportInfo at 0xC45E78 is a dedicated teleport-state method; helper details remain outside this direct-edge excerpt.

### PlayerReaper → PlayerNetwork

PlayerReaper.OnUserDefineReplicationInfo at 0xB523C8 calls a PlayerNetwork method at 0xC33CB8. The class relationship is directly evidenced, although the destination method name is obfuscated.

## Selected direct edges (high signal)

| Caller entry | Caller method | Callee entry | Callee method | Call sites |
|---|---|---|---|---:|
| 0x862BA0 | Player.UpdateBuffBehaivor | 0xC2ECE4 | PlayerAttributes.GetScaleMapByScaleType | 11 |
| 0xC345CC | PlayerNetwork.InitProperties | 0x7F9B00 | Player.IsLocalPlayer | 4 |
| 0xC3E020 | PlayerNetwork.UpdateKinematics | 0x8169D0 | Player.get_FlightMono | 4 |
| 0xC3E020 | PlayerNetwork.UpdateKinematics | 0x802078 | Player.IsInCatapult | 3 |
| 0xC3E020 | PlayerNetwork.UpdateKinematics | 0x7F8B8C | Player.get_Attributes | 3 |
| 0xC3B5E8 | PlayerNetwork.SyncPlayersVisibility | 0x7F9B00 | Player.IsLocalPlayer | 3 |
| 0xC45E78 | PlayerNetwork.SyncTeleportInfo | 0x7F9B00 | Player.IsLocalPlayer | 3 |
| 0xB523C8 | PlayerReaper.OnUserDefineReplicationInfo | 0xC33CB8 | PlayerNetwork obfuscated method | 3 |
| 0xC2E350 | PlayerAttributes.GetSpeedByType | 0x8759E0 | Player.get_CurrentJetPackData | 8 |
| 0xC2E350 | PlayerAttributes.GetSpeedByType | 0x8168D4 | Player.get_CurSkyboardData | 3 |

## Reconstruction implications

1. Treat PlayerNetwork and PlayerAttributes as first-class systems, not helper scripts subordinate to Player.
2. Recover PlayerAttributes before fully implementing buffs, movement speed multipliers, weapon fire intervals and healing scalars.
3. Recover PlayerNetwork.InitProperties and UpdateKinematics before designing authoritative player replication.
4. Correlate SyncTeleportInfo, SyncPlayersVisibility and PlayerReaper callbacks with TCP/proto message types and MatchGame replication handlers.
5. Keep client presentation separate from authoritative server state; these direct calls show dependencies but do not tell us which state is server-authoritative.

## Limits

The graph only captures direct BL/BLX targets that coincide with selected managed method entries. It omits VCalls, BLX-register indirect calls, callbacks, reflection/metadata dispatch, native helpers outside the catalogue and runtime-dependent branches. Obfuscated signatures remain unchanged.
