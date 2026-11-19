# Original Unity Build Scene Index — FF1622

**Unity:** 2018.4.11f1  
**Source:** `Unity_Project_Check.txt` (original Build Scenes list)  
**Purpose:** restore original scene paths and Build Settings indices to AssetRipper's flattened `levelN.unity` files.

## Summary

| Metric | Count |
|---|---:|
| Original Build Settings entries | 2516 |
| Coordinate-based streaming cells | 2475 |
| Non-cell scenes | 41 |
| PVP_Paradise cells | 1261 |
| PVP_NeoParadise cells | 1188 |
| PVP_AlphaIsland cells | 26 |
| LS / PS / SS cells | 1495 / 338 / 642 |

## Mapping rule

`EditorBuildSettings` order is preserved in the exported check file. Build index `N` maps to `FF NOVA SPACE/Assets/Scenes/levelN.unity`, except index `0`, which maps to `Launcher.unity`.

Sample content checks against the repository confirm:

| Build index | Flattened scene | Original Build Settings path | Observed root name |
|---:|---|---|---|
| 0 | `Launcher.unity` | `Assets/Scenes/Launcher.unity` | Launcher scene |
| 5 | `level5.unity` | `Assets/Scenes/Game/PVP_Paradise.unity` | `Streamer_*` roots |
| 7 | `level7.unity` | `Assets/Scenes/Game/PVP_NeoParadise.unity` | `Streamer_*` roots |
| 100 | `level100.unity` | `.../PVP_Paradise/PS/PS_x13_z-2.unity` | `PS_x13_z-2` |
| 1000 | `level1000.unity` | `.../PVP_Paradise/SS/SS_x13_z22.unity` | `SS_x13_z22` |
| 1458 | `level1458.unity` | `.../PVP_NeoParadise/LS/LS_x0_z0.unity` | `LS_x0_z0` |
| 2520 | `level2520.unity` | `Assets/Scenes/Test/ClothTestGame.unity` | Test scene |

## Coordinate groups

| Map | Prefix | Cells | X range | Z range | Unique coordinates |
|---|---|---:|---:|---:|---:|
| PVP_AlphaIsland | LS | 10 | -2…3 | -4…1 | 10 |
| PVP_AlphaIsland | PS | 4 | -1…0 | -2…0 | 4 |
| PVP_AlphaIsland | SS | 12 | -1…3 | -2…2 | 12 |
| PVP_NeoParadise | LS | 735 | -17…17 | -17…16 | 735 |
| PVP_NeoParadise | PS | 155 | -7…8 | -7…8 | 155 |
| PVP_NeoParadise | SS | 298 | -23…25 | -35…20 | 298 |
| PVP_Paradise | LS | 750 | -7…28 | -16…17 | 750 |
| PVP_Paradise | PS | 179 | -4…13 | -7…8 | 179 |
| PVP_Paradise | SS | 332 | -9…45 | -21…23 | 332 |

All 2,480 coordinate cells have unique `(map, prefix, x, z)` tuples in this Build Settings inventory.

## Original MonoScript catalogue

The APK Data `globalgamemanagers.assets` file was parsed independently (format 17, Unity 2018.4.11f1, Android platform 13, TypeTree disabled). It contains 5,486 MonoScript objects and 5,486 unique PathIDs.

| Type | Assembly | MonoScript PathID |
|---|---|---:|
| `SceneCollection` | `Assembly-CSharp.dll` | 1477 |
| `SceneCollectionExt` | `Assembly-CSharp.dll` | 964 |
| `SceneSplitManager` | `Assembly-CSharp.dll` | 330 |
| `SceneSplitterSettings` | `Assembly-CSharp.dll` | 1603 |
| `WorldStreamer.Streamer` | `Assembly-CSharp.dll` | 3002 |

`sharedassets0.assets` cross-file validation resolves external index `1` / PathID `1664` to `UIAtlas` in `Assembly-CSharp-firstpass.dll`, validating the external-file + PathID resolution method.

## What this does and does not recover

- This index restores the original Build Settings path for every flattened scene and identifies each map cell by map, prefix, and coordinates.
- It does **not** recover the serialized values of `SceneCollection` fields (`prefixName`, `prefixScene`, `path`, `names`, split flags/sizes/limits) or `SceneCollectionExt.buildIndex[]`.
- The actual `MonoBehaviour` PPtrs and component payloads for those objects are in the original OBB `assets/bin/Data` serialized files / AssetBundles. The APK Data archive contains the MonoScript catalogue but not the map's full scene/OBB payloads.
- Do not replace the fallback script GUID or rebuild the scene components yet. The next required input is the original OBB or its extracted `assets/bin/Data` directory.

## Files

- `data/original_build_scene_index.csv` — one row per original Build Settings scene, including the flattened path mapping.
- The CSV can be validated with `python tools/ffnova_scene_index_validator.py data/original_build_scene_index.csv`.
