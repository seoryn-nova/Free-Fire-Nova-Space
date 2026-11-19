# Scene Streaming coverage report — Free Fire 1.62.2

## Verified scene universe

- Unity: `2018.4.11f1`
- `EditorBuildSettings.asset`: **2,521 enabled scenes**
- Unity Build Index range: **0–2520** (zero-based)
- AssetRipper scene files: `Launcher.unity` + `level1.unity`…`level2520.unity`

## Recovered streamed-map collections

The existing Scene Streaming extraction reports 8 SceneCollection objects, 8 WorldStreamer components, 8 resolved collection links and 0 unresolved links. The collections cover 2,454 unique, contiguous build indexes from 40 through 2493.

| Map | Layer | Asset file | Collection PathID | Ext PathID | Cell count | Build Index range |
|---|---|---|---:|---:|---:|---|
| PVP_Paradise | PS | `sharedassets5.assets` | 639 | 627 | 179 | 40–218 |
| PVP_Paradise | LS | `sharedassets5.assets` | 638 | 635 | 752 | 219–970 |
| PVP_Paradise | SS | `sharedassets5.assets` | 640 | 614 | 332 | 971–1302 |
| PVP_Paradise | AS | `sharedassets5.assets` | 641 | 634 | 0 | — |
| PVP_NeoParadise | PS | `sharedassets7.assets` | 596 | 592 | 155 | 1303–1457 |
| PVP_NeoParadise | LS | `sharedassets7.assets` | 595 | 586 | 737 | 1458–2194 |
| PVP_NeoParadise | SS | `sharedassets7.assets` | 594 | 583 | 299 | 2195–2493 |
| PVP_NeoParadise | AS | `sharedassets7.assets` | 597 | 582 | 0 | — |

Both AS collections have zero entries; their corresponding Streamer components are present but disabled. They must not be treated as recovered scene tiles.

## AlphaIsland split cells

The separate AlphaIsland extraction reports **26 original SceneSplitManager payloads**, covering:

| Layer | Cells | Build Index range |
|---|---:|---|
| PS | 4 | 2494–2497 |
| LS | 10 | 2498–2507 |
| SS | 12 | 2508–2519 |
| **Total** | **26** | **2494–2519** |

Its validation reports all expected cells present, names matching Build Settings, grid positions matching scene names, layer sizes matching, unique scene names and indexes, all components enabled, and serialized payloads consumed exactly.

## Coverage arithmetic

- Streamed Paradise + NeoParadise cells: **2,454** indexes, 40–2493.
- AlphaIsland split cells: **26** indexes, 2494–2519.
- Combined tile coverage: **2,480 unique contiguous indexes**, 40–2519.
- Outside these tile manifests: **41 scenes** — indexes 0–39 and 2520.

The 41 outside entries are not treated as missing map cells. They are the entry/game-mode scenes and a final test scene:

| Unity Build Index | Original scene path |
|---:|---|
| 0 | `Assets/Scenes/Launcher.unity` |
| 1 | `Assets/Scenes/Game/Loading.unity` |
| 2 | `Assets/Scenes/Game/FrontEnd.unity` |
| 3 | `Assets/Scenes/Game/Hotupdater.unity` |
| 4 | `Assets/Scenes/Game/PVP_WaitingIsland.unity` |
| 5 | `Assets/Scenes/Game/PVP_Paradise.unity` |
| 6 | `Assets/Scenes/Game/PVP_Paradise_Mode_BattleRoyale.unity` |
| 7 | `Assets/Scenes/Game/PVP_NeoParadise.unity` |
| 8 | `Assets/Scenes/Game/PVP_NeoParadise_Mode_BattleRoyale.unity` |
| 9 | `Assets/Scenes/Game/PVP_Paradise_Mode_FateRoyale.unity` |
| 10 | `Assets/Scenes/Game/PVP_Paradise_Mode_CS.unity` |
| 11 | `Assets/Scenes/Game/PVP_Paradise_Mode_SpeedRoyale.unity` |
| 12 | `Assets/Scenes/Game/PVP_Paradise_Mode_ZombieGround.unity` |
| 13 | `Assets/Scenes/Game/PVP_Paradise_Mode_HookBrick.unity` |
| 14 | `Assets/Scenes/Game/PVP_Paradise_Mode_CSStrikeOut.unity` |
| 15 | `Assets/Scenes/Game/PVP_NeoParadise_Mode_CS.unity` |
| 16 | `Assets/Scenes/Game/PVP_NeoParadise_Mode_TeamArmsRace.unity` |
| 17 | `Assets/Scenes/Game/PVP_NeoParadise_Mode_TDM.unity` |
| 18 | `Assets/Scenes/Game/PVP_Paradise_Mode_TK.unity` |
| 19 | `Assets/Scenes/Game/PVP_Paradise_Mode_Bomb.unity` |
| 20 | `Assets/Scenes/Game/PVP_Paradise_Mode_TDM.unity` |
| 21 | `Assets/Scenes/Game/PVP_Paradise_Mode_Token.unity` |
| 22 | `Assets/Scenes/Game/PVP_Paradise_Mode_Banknote.unity` |
| 23 | `Assets/Scenes/Game/PVP_Paradise_Mode_ArmsRace.unity` |
| 24 | `Assets/Scenes/Game/PVP_Paradise_Mode_Reaper.unity` |
| 25 | `Assets/Scenes/Game/PVP_Paradise_Mode_AttackOnHead.unity` |
| 26 | `Assets/Scenes/Game/PVP_Azores_Mode_BattleRoyale.unity` |
| 27 | `Assets/Scenes/Game/PVP_Azores_Mode_CS.unity` |
| 28 | `Assets/Scenes/Game/PVP_Azores_Mode_FateRoyale.unity` |
| 29 | `Assets/Scenes/Game/PVP_Sonoran_Mode_BattleRoyale.unity` |
| 30 | `Assets/Scenes/Game/PVP_Sonoran_Mode_CS.unity` |
| 31 | `Assets/Scenes/Game/PVP_Sonoran_Mode_Control.unity` |
| 32 | `Assets/Scenes/Game/PVP_Sonoran_Mode_Banknote.unity` |
| 33 | `Assets/Scenes/Game/PVP_Sonoran_Mode_TeamArmsRace.unity` |
| 34 | `Assets/Scenes/Game/PVP_Paradise_Mode_Escort.unity` |
| 35 | `Assets/Scenes/Game/PVP_NeoParadise_Mode_GuildWar.unity` |
| 36 | `Assets/Scenes/Game/PVP_AlphaIsland.unity` |
| 37 | `Assets/Scenes/Game/PVP_Sonoran_Mode_ADS.unity` |
| 38 | `Assets/Scenes/Game/PVP_Workshop.unity` |
| 39 | `Assets/Scenes/Game/PVP_Workshop_Mode_CS.unity` |
| 2520 | `Assets/Scenes/Test/ClothTestGame.unity` |

## Extraction references

- MonoScript IDs for `SceneCollection`, `SceneCollectionExt`, `SceneSplitManager`, and `WorldStreamer.Streamer` are documented in `FF1622_Streaming_MonoScript_Map_AR.md`.
- SceneStreamer payload summary: `FFNOVA_SCENE_STREAMING_CONFIG.json`.
- AlphaIsland raw split payload summary: `FFNOVA_ALPHAISLAND_SCENE_SPLITS.json`.

## Remaining technical work

1. Re-import the combined APK + OBB Data folder with AssetRipper using the new staging utility.
2. Verify that the re-imported original serialized objects reproduce the documented collection and split PathIDs and counts.
3. Export a complete per-cell manifest joining Unity Build Index, original scene path, exported `levelN` file, map, layer, coordinates, size, and source payload hash.
4. Only after validation, use that manifest for scene-level restoration. Do not synthesize missing `SceneCollection` or `SceneSplit` data.

This report consolidates prior extraction results; it does not claim that the new AssetRipper re-import has already been run.
