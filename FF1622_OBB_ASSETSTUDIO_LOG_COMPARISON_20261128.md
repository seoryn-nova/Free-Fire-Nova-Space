# FF1622 OBB AssetStudio / AssetRipper Log Comparison

**Date analysed:** 2026-11-28  
**Target:** Free Fire 1.62.2 · `main.2019114400.com.dts.freefireth` · Unity 2018.4.11f1

## AssetStudio path-loading logs

Two historical AssetStudio logs were compared by their exact `[Info] Loading` paths. Each log records successful path loading followed by `Read assets...` and `Process Assets...`; neither contains `[Error]` or `[Warning]` lines.

| Measure | FF1622_WORKSPACE log | `_original_backup/New folder` log |
|---|---:|---:|
| `[Info] Loading` lines | 4,499 | 4,499 |
| Unique loaded paths | 4,499 | 4,499 |
| `sharedassetsN.assets` file names | 1,621 | 2,069 |
| 32-hex hash-named file names | 2,869 | 2,420 |
| Other named files | 9 | 10 |
| Distinct sharedassets IDs in common | 1,621 | — |
| Backup-only sharedassets IDs | — | 448 |
| Workspace-only sharedassets IDs | 0 | — |

The second log contains 448 `sharedassets` names absent from the first log, while the first log contains 449 hash-named paths absent from the second. The two lists should **not** be treated as equivalent asset bytes: the logs contain names only, not file contents, hashes or serialized object manifests. This is a naming/inventory discrepancy that requires file-level comparison on the Windows machine.

Backup-only sharedassets IDs begin: `15, 16, 17, 18, 141, 142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159, 160, 161, 162, 163, 164, 165, 166, 167, 168, 169, 170, 171, 172, 173, 174, 175, 176`.  
Workspace-only sharedassets IDs: none.

## AssetRipper dependency log

A separate AssetRipper import log (`Pasted text(1).txt`) recorded:

- Missing `globalgamemanagers.assets` dependencies: **5,096**
- Missing `sharedassets0.assets` dependencies: **44**
- Total missing dependency messages for these two files: **5,140**
- The log nevertheless ends with `Finished reading files` and `Finished processing assets`.

This is consistent with an OBB-only or otherwise incomplete import where APK Data dependencies were not present together with the OBB files. A “finished processing” line does not mean all external references were resolved.

## Integration conclusion

1. Do not mass-rewrite the scene or prefab GUIDs from the existing export.
2. Rebuild a single combined input root containing the original APK Data (`globalgamemanagers.assets`, `sharedassets0.assets`, and its companions) plus the extracted 1.62.2 OBB Data and companion `.resource` files.
3. Run AssetRipper once against that combined parent, keeping the original directory layout.
4. Compare the fresh export's script GUIDs and serialized MonoBehaviour payloads against the original 1.62.2 project and the APK MonoScript catalog.
5. Validate first on Launcher plus a small map-scene subset before refreshing the entire 2,521-scene export.

**Limit:** this report compares text logs only. It does not assert that the two file sets contain the same bytes, that every OBB file is intact, or that a fresh AssetRipper import has been run.
