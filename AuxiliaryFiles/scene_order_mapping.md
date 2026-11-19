# Unity scene order mapping

This mapping reconnects the original Unity build-scene order to the AssetRipper-exported scene filenames.

## Verified inputs

- Unity editor version: `2018.4.11f1`
- Original ordered scene list: `Unity_Project_Check.txt` (Library source) and `FF NOVA SPACE/ProjectSettings/EditorBuildSettings.asset` (repository).
- Both ordered lists contain **2,521 scene entries** and match exactly, including order and path text.
- All **2,521 scenes are enabled**, so their zero-based list positions are their Unity Build Index values.
- Exported scene files in `FF NOVA SPACE/Assets/Scenes`: `Launcher.unity` plus `level1.unity` through `level2520.unity` (**2,521 files**, no missing level numbers).

## Correct index convention

Unity Build Index is **zero-based**. The CSV therefore keeps two distinct columns:

- `scene_order_ordinal_1based`: human-readable row number, starting at 1.
- `unity_build_index_0based`: actual Unity Build Index, starting at 0.

| Unity Build Index (0-based) | Exported file |
|---:|---|
| 0 | `Launcher.unity` |
| 1 | `level1.unity` |
| 2 | `level2.unity` |
| ... | ... |
| 2520 | `level2520.unity` |

The CSV records each original scene path, exported file path, and exported file's Git blob SHA for independent checking.

## Independent cross-check

The recovered AlphaIsland SceneSplit manifest assigns Unity Build Indexes 2494–2519 to `level2494`–`level2519`; those original scene paths match the same positions in `EditorBuildSettings.asset`. This independently supports the zero-based suffix convention in the high-index range.

## Confidence and limitations

The source build order and enabled-state count are verified exactly. The exported filename set and numbering are also verified completely. The full post-Launcher one-to-one pairing uses AssetRipper's sequential `levelN` export convention and is supported by the AlphaIsland cross-check and earlier sample checks; this does **not** claim that every scene file's contents were manually inspected.

No existing scene, project setting, or asset file was modified. This is reference data only.
