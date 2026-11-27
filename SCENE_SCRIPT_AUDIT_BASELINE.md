# Unity scene script-reference audit baseline

**Date:** 2026-11-20

> **Historical snapshot — superseded:** this file records the first AssetRipper export audit (workflow `44778345664`) and its pre-restoration placeholder count. It is retained for provenance only. The final export audit and later verified script-identity restoration are documented in `BUILD_READINESS.md` sections 13–14. Do not use the placeholder count in this file as the current project status.  
**Unity project:** FF NOVA SPACE/  
**Editor:** Unity 2018.4.11f1  
**Workflow:** https://github.com/seoryn-nova/Free-Fire-Nova-Space/actions/runs/44778345664  
**Artifact:** unity-scene-script-audit (ID 14650602748)  
**Branch commit:** 1504f285bc2c52c9c77f4306e613e5e937e0ccc5

## Verified whole-project results

The read-only workflow scanned every exported .unity file under Assets/Scenes and indexed every project .cs.meta GUID.

| Measure | Result |
|---|---:|
| Scene files scanned | **2,521** |
| Project C# script .meta GUIDs indexed | **5,188** |
| Total serialized m_Script references | **26,772** |
| References resolving to a project .cs.meta GUID | **33** |
| References using AssetRipper placeholder GUID 0000000deadbeef15deadf00d0000000 | **26,733** |
| Other/unresolved GUID references | **6** |
| Scenes containing at least one known placeholder reference | **2,502** |
| Scenes without the known placeholder GUID | **19** |
| Unreadable scenes | **0** |
| Duplicate C# script .meta GUID diagnostics | **0** |

All categories reconcile: 33 + 26,733 + 6 = 26,772 total script references.

The six non-project references are grouped as follows:

| GUID | Count |
|---|---:|
| 614142b7d5433ee943123d988a26497c | 2 |
| bb70fb1d0e0085b2584da035910762fa | 2 |
| 18655a7572bf97abcb6cb6553c941e5e | 1 |
| d329c6e8320ccbb2fdecc42473e11841 | 1 |

These six references are not automatically treated as errors: they may point to Unity or external plugin scripts. They need classification after the matching assemblies/packages are available.

## Meaning

This confirms that the problem is not limited to the four previously sampled scenes. The current AssetRipper scene export has **26,733 placeholder script bindings across 2,502 of 2,521 scenes**. The 33 references that resolve to the current project's script metadata are not enough to infer that the other components can be restored by mass GUID replacement.

The correct next step remains a fresh AssetRipper re-import from the already committed APK+OBB data, with matching IL2CPP metadata/script inputs, exported to a separate directory. After that export is copied into a separate test project, rerun these commands:

- py tools\audit_unity_scene_scripts.py
- py -m unittest discover -s tools -p "test_audit_unity_scene_scripts.py" -v
- py tools\audit_unity_scene_scripts.py --fail-on-placeholder

Do not overwrite the current project or alter scene GUIDs until the original MonoScript identity and serialized component payloads are verified.

## Workflow outcome

The first audit run failed only because the test YAML fixture used unescaped braces in a Python format string. That fixture was corrected. The second run 44778345664 completed successfully:
- unit tests: success;
- full scene scan: success;
- JSON artifact upload: success.

The workflow is read-only. It did not modify scenes, scripts, GUIDs, or project settings.


## Corrected AssetRipper input layout

A later source inspection found that the Android importer expects the root to contain both assets/bin/Data and lib. It locates libil2cpp.so under the root lib directory and global-metadata.dat under assets/bin/Data/Managed/Metadata. The earlier staging helper created only a Data directory and therefore did not satisfy the Android game-root detector.

The helper is now corrected to preserve the full extracted APK root and overlay the OBB Data at assets/bin/Data. It retains lib/armeabi-v7a/libil2cpp.so and libunity.so. The helper's layout/collision tests passed in CI run 44779189086. The full-data preflight workflow 44779493588 checks the real repository tree before the next AssetRipper import.

See AuxiliaryFiles/ASSET_RIPPER_REIMPORT_GUIDE.md for the corrected command and expected layout.



## Full APK/OBB staging preflight

The corrected staging tool completed a dry-run against the actual repository in GitHub Actions run 44779493588. It scanned 766 APK-root files (144,723,913 bytes) and 33,181 OBB Data files (1,795,730,091 bytes), reported zero path collisions, and verified the Android/IL2CPP layout. The final merged root would contain 33,947 files and 1,940,454,004 bytes (1.81 GiB). Dry-run made no filesystem changes. The next run must create the hardlink staging root and then AssetRipper must import that Android root.
