# Original Unity Build Scene Index — FF1622

**Unity:** 2018.4.11f1  
**Build Settings evidence:** `Unity_Project_Check.txt`  
**MonoScript evidence:** APK Data `globalgamemanagers.assets`

## Summary

| Metric | Count |
|---|---:|
| Original Build Settings entries | 2521 |
| Streaming cells | 2480 |
| Non-cell scenes | 41 |
| Enabled scenes | 2521 |
| Disabled scenes | 0 |
| Duplicate map/prefix/X/Z tuples | 0 |

## Cells per map and prefix

| Map | Prefix | Cells | X range | Z range |
|---|---|---:|---:|---:|
| PVP_AlphaIsland | LS | 10 | -2…3 | -4…1 |
| PVP_AlphaIsland | PS | 4 | -1…0 | -2…0 |
| PVP_AlphaIsland | SS | 12 | -1…3 | -2…2 |
| PVP_NeoParadise | LS | 737 | -17…17 | -17…16 |
| PVP_NeoParadise | PS | 155 | -7…8 | -7…8 |
| PVP_NeoParadise | SS | 299 | -23…25 | -35…20 |
| PVP_Paradise | LS | 752 | -7…28 | -16…17 |
| PVP_Paradise | PS | 179 | -4…13 | -7…8 |
| PVP_Paradise | SS | 332 | -9…45 | -21…23 |

| Map | Total cells |
|---|---:|
| PVP_AlphaIsland | 26 |
| PVP_NeoParadise | 1191 |
| PVP_Paradise | 1263 |

| Prefix | Total cells |
|---|---:|
| LS | 1499 |
| PS | 338 |
| SS | 643 |

## Flattened scene mapping

Build Settings entry index `N` maps to `FF NOVA SPACE/Assets/Scenes/levelN.unity`; index `0` maps to `Launcher.unity`. The table below was cross-checked against actual scene content.

| Build index | Original path (short form) | Flattened file | Observed marker |
|---:|---|---|---|
| 5 | `PVP_Paradise.unity` | `level5.unity` | `Streamer_*` roots |
| 7 | `PVP_NeoParadise.unity` | `level7.unity` | `Streamer_*` roots |
| 100 | `PVP_Paradise/PS/PS_x13_z-2.unity` | `level100.unity` | `PS_x13_z-2` |
| 1000 | `PVP_Paradise/SS/SS_x13_z22.unity` | `level1000.unity` | `SS_x13_z22` |
| 1458 | `PVP_NeoParadise/LS/LS_x0_z0.unity` | `level1458.unity` | `LS_x0_z0` |
| 2520 | `Test/ClothTestGame.unity` | `level2520.unity` | Non-cell scene |

## Original MonoScript PathIDs

`globalgamemanagers.assets`: format 17, Unity 2018.4.11f1, Android platform 13, TypeTree disabled, 5,486 MonoScripts and 5,486 unique PathIDs.

| Type | Assembly | PathID | TypeDefIndex |
|---|---|---:|---:|
| `SceneCollection` | `Assembly-CSharp.dll` | 1477 | 13674 |
| `SceneCollectionExt` | `Assembly-CSharp.dll` | 964 | 13675 |
| `SceneSplitManager` | `Assembly-CSharp.dll` | 330 | 13677 |
| `SceneSplitterSettings` | `Assembly-CSharp.dll` | 1603 | 13678 |
| `WorldStreamer.Streamer` | `Assembly-CSharp.dll` | 3002 | 13690 |

`sharedassets0.assets` resolves external index 1 / PathID 1664 to `UIAtlas` in `Assembly-CSharp-firstpass.dll`, independently validating external PPtr resolution.

## Recovery boundary

This restores original Build Settings paths, map-cell coordinates, and exact MonoScript identities. The original OBB SerializedFiles have now also yielded the complete SceneCollection / SceneCollectionExt configuration for two map roots:

- PVP_Paradise: 1,263 scene entries across PS (179), LS (752), SS (332); AS is empty.
- PVP_NeoParadise: 1,191 scene entries across PS (155), LS (737), SS (299); AS is empty.

Their 2,454 scene names and build indices were paired from the original binary fields and cross-checked against this Build Settings CSV: all paths matched, all indices were unique, and each map's index sequence was contiguous. The root Streamer pointers were resolved through the per-file external tables to the correct sharedassets files.

PVP_AlphaIsland still has 26 Build Settings cell entries (2494–2519), but its root level36 and sharedassets36.assets do not contain WorldStreamer.Streamer / SceneCollection / SceneCollectionExt objects. Its configuration source remains unresolved and must not be inferred from the two other maps.

Do not replace fallback GUIDs or regenerate scene components globally. The original serialized PPtrs and field payloads are now confirmed for Paradise and NeoParadise only; other scenes, prefabs, and AlphaIsland still need their own evidence.

## Repository data

- `data/original_build_scene_index.csv` — all 2,521 Build Settings entries.
- `data/original_build_scene_index_summary.json` — counts, ranges, and MonoScript references.
- `tools/ffnova_scene_index_validator.py` — validates contiguous indices, path mapping, coordinate names, and duplicate tuples.


## Serialization detail
`SceneSplit` (TypeDefIndex 13676) is a serializable class, not a MonoBehaviour. It is stored inside `WorldStreamer.Streamer.splits[]`; it therefore has no independent MonoScript PathID. The MonoScript identities in the JSON cover the owner MonoBehaviours, including `WorldStreamer.Streamer`, `SceneCollection`, `SceneCollectionExt`, and `SceneSplitManager`.


## OBB field-level cross-check

The CI audit for the work branch writes FFNOVA_SCENE_STREAMING_CONFIG.json, FFNOVA_SCENE_STREAMING_SCENE_INDEX.csv, and FFNOVA_SCENE_STREAMING_STREAMERS.csv. For PVP_Paradise and PVP_NeoParadise it verifies:
- 8 SceneCollection objects, each paired to SceneCollectionExt by matching GameObject PPtr.
- 8 root Streamer components, all with resolved sceneCollection PPtrs.
- 2,454 name/buildIndex pairs, with 2,454 exact Build Settings path matches and zero mismatches.
- Unique and contiguous Build Index ranges per map.

The AlphaIsland root is intentionally kept outside the recovered streaming configuration until its non-standard reference path is identified.
