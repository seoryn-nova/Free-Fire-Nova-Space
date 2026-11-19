# Unity scene order mapping

This mapping reconnects the original Unity build-scene order to the AssetRipper-exported scene filenames.

## Verified inputs

- Unity editor version: `2018.4.11f1`
- Original ordered scene list: `Unity_Project_Check.txt` (Library source) and `FF NOVA SPACE/ProjectSettings/EditorBuildSettings.asset` (repository).
- The two ordered lists contain **2,521 entries** and match exactly, including order and path text.
- Exported scene files in `FF NOVA SPACE/Assets/Scenes`: `Launcher.unity` plus `level1.unity` through `level2520.unity` (**2,521 files**, no missing level numbers).
- The first preserved scene is `Launcher.unity`; the remaining 2,520 build entries are paired in order with `level1.unity` through `level2520.unity`.

## Mapping rule

| Build index (1-based) | Exported file |
|---:|---|
| 1 | `Launcher.unity` |
| 2 | `level1.unity` |
| 3 | `level2.unity` |
| ... | ... |
| 2521 | `level2520.unity` |

The CSV records each original scene path, exported file path, and the exported file's Git blob SHA so the mapping can be independently checked.

## Confidence and limitations

The **source build order is verified exactly** against the saved project check. The exported filename set and numbering are also verified completely. The one-to-one pairing of the post-Launcher entries to sequential `levelN` filenames is a sequence-based reconstruction consistent with the complete file set and AssetRipper's numeric scene export; it is not a claim that every one of the 2,520 scene contents was manually inspected. A spot check of `level1.unity` shows loading UI objects, consistent with the second original build entry, `Assets/Scenes/Game/Loading.unity`.

No existing scene, project setting, or asset file was modified. This adds reference data only.
