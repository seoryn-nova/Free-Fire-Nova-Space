# Free Fire 1.62.2 — Build Readiness Assessment

**Checked:** 2026-11-20  
**Working branch:** `analysis/player-combat-2026-11-20`  
**Unity project:** `FF NOVA SPACE/`  
**Unity editor version:** `2018.4.11f1`

> **Correction to the first revision:** the Unity project was already present in the repository. It is nested under `FF NOVA SPACE/`, not at the repository root. The earlier statement that the Unity project structure was absent was incorrect; this report supersedes that conclusion.

## 1. What is present and verified

The repository contains a Unity project structure:

- `FF NOVA SPACE/Assets/`
- `FF NOVA SPACE/Packages/manifest.json`
- `FF NOVA SPACE/ProjectSettings/`
- `FF NOVA SPACE/Library/`

The editor version is explicitly recorded as `2018.4.11f1`. The package manifest contains Unity built-in modules and does not declare third-party UPM packages.

### Build scenes

The current branch's `ProjectSettings/EditorBuildSettings.asset` was parsed directly:

- 2,521 scene entries.
- 2,521 enabled entries.
- 0 zero GUIDs.
- 0 duplicate GUIDs.
- First entry: `Assets/Scenes/Launcher.unity` at build index 0.
- Last entry: `Assets/Scenes/level2520.unity` at build index 2520.

The scene export contains 2,521 `.unity` files and 2,521 matching `.unity.meta` files. The existing scene-reference repair workflow and CSV mapping already preserve the original zero-based build order. **Do not rebuild or reorder this scene list.**

### Asset and input data

The repository contains the extracted OBB and APK data required for a fresh AssetRipper pass:

| Source | Files | Bytes |
|---|---:|---:|
| `bin/Data` | 33,181 | 1,795,730,091 |
| `com.dts.freefireth/assets/bin/Data` | 21 | 39,573,698 |
| **Total** | **33,202** | **1,835,303,789** |

The OBB side includes `sharedassets1.assets` through `sharedassets2520.assets`. APK Data includes `globalgamemanagers`, the split `globalgamemanagers.assets`, `level0`, `sharedassets0.assets` splits, `global-metadata.dat`, and Unity runtime resources.

The Android APK tree also contains ARMv7 native libraries, including `libil2cpp.so` and `libunity.so`. These are useful analysis inputs; they are not a replacement for the managed source needed by a normal Unity build.

## 2. What is not yet build-ready

The project is structurally present, but the current AssetRipper source export does not preserve the original gameplay scripts or all of their serialized component data.

### Script source state

The `Assets/Scripts/Assembly-CSharp` export contains 5,034 C# files. Representative original gameplay and scene-streaming files such as `COW/GamePlay/Player.cs`, `COW/MatchGame.cs`, and the initial `SceneCollection.cs` were AssetRipper dummy classes. Their original type declarations and behavior were not reconstructed by that export.

The separate ILSpy artifact contains 8,713 C# files generated from Il2CppDumper DummyDll reference assemblies. It provides names, signatures, field declarations, offsets, tokens, and RVAs; the original native method bodies are not present in that C# output. It must not be treated as a complete playable source tree.

### Scene MonoBehaviour references

Four representative exported scenes were checked directly. Every parseable `m_Script` reference in each of these samples used the same AssetRipper placeholder GUID, `0000000deadbeef15deadf00d0000000`, rather than the original script `.meta` GUIDs:

| Scene | MonoBehaviour script references | Placeholder GUID references |
|---|---:|---:|
| `level1.unity` | 37 | 37 |
| `level4.unity` | 39 | 39 |
| `level22.unity` | 48 | 48 |
| `level36.unity` | 468 | 468 |

The sample scenes therefore do not currently bind their serialized MonoBehaviour components to the restored source scripts. Their exported MonoBehaviour blocks also lack the original serialized fields. Replacing script GUIDs by guesswork would attach unknown components to the wrong classes and risk corrupting scene data.

This is the **primary scene reconstruction blocker**. It must be solved by re-importing the original OBB/APK data with AssetRipper using the matching IL2CPP metadata/script information, then validating that the original MonoScript references and serialized fields have been restored.

### Scene-streaming declarations restored on this branch

The following field/type declarations have now been restored from the matching ILSpy type metadata while preserving their existing `.meta` sidecars:

- `SceneCollection`
- `SceneCollectionExt`
- `SceneSplit`
- `SceneSplitManager`
- `SceneSplitterSettings`
- `WorldStreamer.Streamer`
- `IPreviewLayer`

The restoration is documented in `SCENE_STREAMING_LAYOUT.md`. It restores data layout and the preview interface contract only. It does **not** recreate the original scene-loading/unloading algorithms. The two `Streamer` preview callback bodies are compatibility placeholders, not recovered original logic.

## 3. Android player settings still require a deliberate test-build configuration

The tracked `ProjectSettings.asset` identifies product name `Free Fire` and bundle version `1.62.2`, but the following values are not explicitly configured in that file:

- Android application identifier.
- Android minimum and target SDK values.
- Android target architecture selection.
- Scripting backend.
- Android plugin directory (`Assets/Plugins/Android`) is not present in the current Assets tree.

The original APK contains ARMv7 native libraries under `com.dts.freefireth/lib/armeabi-v7a/`, but they have not yet been validated as a compatible Unity project plugin set. Do not copy the original `libil2cpp.so` into a new source build as a substitute for compiling the scripts. Unity builds its own native player from the selected scripting backend and project assemblies.

For an isolated owner-controlled test build, configure a separate application identifier and verify plugin/ABI requirements in Unity 2018.4.11f1. Do not overwrite the original package identity or signing configuration.

## 4. Fastest safe route to a real APK test

1. **Prepare a complete Android root** with the corrected `tools/prepare_assetripper_input.py` and `AuxiliaryFiles/ASSET_RIPPER_REIMPORT_GUIDE.md`. The output must preserve `assets/bin/Data` and `lib/armeabi-v7a` under one root so AssetRipper can detect IL2CPP. Do not use the older Data-only staging folder.
2. **Verify IL2CPP detection before export.** AssetRipper should identify Android / IL2CPP and find both `global-metadata.dat` and `libil2cpp.so`. Stop if the backend is Unknown.
3. **Re-import and validate script restoration.** Confirm original MonoScript identities and serialized fields; run the scene-script audit against the new export. The known placeholder GUID count must be zero before scene files are accepted.
4. **Re-export into a new output folder.** Do not export over `FF NOVA SPACE/`. Compare scene/component data and only then bring validated files into a separate test copy of the working project.
5. **Complete missing runtime implementations.** Start with scene streaming and launcher/bootstrap dependencies, then proceed to local player movement, camera, weapon presentation, and test-only match behavior. Keep each reconstructed subsystem separate and testable.
6. **Run a Unity editor compile and Android smoke build on the target machine.** Use Unity 2018.4.11f1 first. Fix compilation/package/ABI errors before attempting the full playable flow.

## 5. Build verification status

No Unity editor build has been executed in this analysis environment. The available container does not have Unity Editor or Unity's Android build toolchain installed, so an APK has **not** been compiled or device-tested here. Repository structure and serialized references have been inspected, but that is not equivalent to a successful Unity build.

The `Library/ScriptAssemblies` folder currently contains only a small set of cached assemblies and no tracked `Assembly-CSharp.dll`; treat it as an incomplete/stale cache signal, not as proof that the full project has compiled.

## 6. Admin panel — deferred until a private test backend exists

The requested Discord OAuth panel remains deferred until there is a playable environment and a backend controlled by the project owner. Its eventual scope can include staff roles, player search, test-currency and cosmetic entitlements, test verification badges, account-only bans, IP/network bans, expiry/reason fields, and immutable audit logs. It must operate only on the project's own private/test backend, never on official Free Fire/Garena accounts or services.

## Current decision

**Do not rebuild the Unity project from scratch.** The project, scene order, scene GUID references, OBB data, APK Data, and analysis artifacts are already in the repository. The next high-value step is a correct AssetRipper re-import that restores original MonoScript identities and serialized component data. Once that is verified, complete missing runtime code and perform the first Android smoke build in the matching Unity editor.


## 7. Read-only scene-script reference audit

A new utility was added at `tools/audit_unity_scene_scripts.py`. It scans every `.unity` file under `Assets/Scenes`, builds an index from all `.cs.meta` GUIDs, and reports:

- total scene files and `m_Script` references;
- references resolving to a project `.cs.meta` GUID;
- occurrences of the known AssetRipper placeholder GUID `0000000deadbeef15deadf00d0000000`;
- other references not found in the project script index (which may include Unity/plugin references and must be reviewed separately);
- unreadable scenes and duplicate script GUID diagnostics.

It is read-only and does not rewrite GUIDs or scene files. After re-import, run:

```powershell
py tools\audit_unity_scene_scripts.py
py -m unittest discover -s tools -p "test_audit_unity_scene_scripts.py" -v
py tools\audit_unity_scene_scripts.py --fail-on-placeholder
```

The final command returns a failing exit code while any known AssetRipper placeholder references or unreadable scenes remain. Unknown GUIDs are reported separately and are not automatically treated as failures because some references can belong to Unity or external plugins.


## AlphaIsland scene component restoration progress

The 26 original `SceneSplitManager` component payloads have now been reattached in `level2494.unity`–`level2519.unity` using the existing script GUID and the original object/GameObject PathIDs. The restored fields (`sceneName`, `color`, `position`, `size`) were checked against `FFNOVA_ALPHAISLAND_SCENE_SPLITS.json` in two batches; all 26 passed. This removes the placeholder script reference for the AlphaIsland split component in those 26 scenes. The separate placeholder components in other scenes remain and have not been mass-replaced.


### Full-project scene-script audit result (2026-11-20)

A new read-only GitHub Actions workflow scanned all 2,521 scene files. It found 26,772 m_Script references: 26,733 use the known AssetRipper placeholder GUID across 2,502 scenes; only 33 resolve to current project C# .meta GUIDs; 6 point to other GUIDs; 0 scenes were unreadable; and 0 duplicate script .meta GUIDs were found. This confirms the blocker affects almost the entire exported scene set, not just the four samples. Do not bulk-replace placeholder GUIDs. Full counts and the six unknown GUIDs are recorded in [SCENE_SCRIPT_AUDIT_BASELINE.md](SCENE_SCRIPT_AUDIT_BASELINE.md). Workflow run: https://github.com/seoryn-nova/Free-Fire-Nova-Space/actions/runs/44778345664.


## 8. Correct Android IL2CPP input layout and staging correction

The previous staging utility produced a Data-only folder. After inspecting AssetRipper's Android platform detector, this was corrected: the current importer expects the root to contain `assets/bin/Data` and `lib`; it searches recursively below `lib` for `libil2cpp.so` and reads metadata from `assets/bin/Data/Managed/Metadata/global-metadata.dat`. A Data-only folder does not satisfy the Android root layout and may fail to be detected as IL2CPP.

The updated utility now stages the complete extracted APK root plus OBB Data overlaid into `assets/bin/Data`, preserving the native `lib/armeabi-v7a` tree. Its default output root is `FFNOVA_ASSETRIPPER_ANDROID/`. It verifies the presence of the metadata file, `libil2cpp.so`, and `libunity.so` before staging.

The CI fixture tests for the updated staging logic pass (three tests). Those tests validate layout recognition, required native inputs, and collision rejection. The full 1.8 GB repository data scan has not yet been run by this workflow; run the documented `--dry-run` command on the actual checkout before creating the hardlink staging tree.

Use Script Content Level 2 initially: current AssetRipper documentation describes this as the default level that exports full methods for Mono and dummy method bodies for IL2CPP. It can still generate IL2CPP type/field declarations when the backend is recognized, but it does not restore original gameplay method bodies. Level 3 offers safe IL2CPP method recovery where available and may be Premium-only; do not make it a prerequisite for recovering script identities and serialized fields.

References: [AssetRipper AndroidGameStructure](https://github.com/AssetRipper/AssetRipper/blob/master/Source/AssetRipper.Import/Platforms/AndroidGameStructure.cs), [AssetRipper common issues](https://assetripper.com/guide/common-issues.html), and [scene audit baseline](SCENE_SCRIPT_AUDIT_BASELINE.md).



### Full APK/OBB Android-root preflight result

The corrected staging tool was run in dry-run mode against the actual repository trees in GitHub Actions run 44779493588. It scanned the complete extracted APK root (766 files, 144,723,913 bytes) and OBB Data (33,181 files, 1,795,730,091 bytes), found zero path collisions, and verified the Android layout and the required IL2CPP inputs. The expected staged root contains 33,947 files and totals 1,940,454,004 bytes (1.81 GiB). Dry-run created no files. This validates the source tree and merge plan; the hardlink-creation mode and actual AssetRipper import still need to be run.


## 9. Recovered IL2CPP import gate passed

The full APK+OBB validation workflow succeeded: https://github.com/seoryn-nova/Free-Fire-Nova-Space/actions/runs/44785305499. The recovered binary and sanitized metadata were verified by SHA-256, overlaid only into the staging tree, and AssetRipper successfully initialized IL2CPP with metadata 24.1. The log confirms `Initialized Binary in 57ms`, `Processed 86752 OK`, application model creation, and successful asset processing. No Unknown-backend fallback or MethodSpec error remained.

This is an import/processing success, not a Unity compile or playable APK. A separate export workflow is now running: https://github.com/seoryn-nova/Free-Fire-Nova-Space/actions/runs/44785947853. It will deliver the Unity export only if the scene-script audit confirms there are no known placeholder script GUIDs.


The successful full APK+OBB import log reports 2,521 unique `levelN` names spanning `level0` through `level2520`, with no numeric gaps. Six duplicate name detections are present in the log, so actual exported scene count and GUID/order mapping remain the authoritative validation gate.


## 10. First export quality findings

The first complete AssetRipper Unity export finished its asset export, but the scene/MonoBehaviour quality gate rejected it. The old export log has 44 invalid Script ID warnings in four class names and 13 serialized MonoBehaviour layout mismatch errors in three class names. These diagnostics are not fixed by replacing scene GUIDs: AssetRipper's source defines invalid Script ID as a missing exact type match in the loaded assembly manager. See ASSET_RIPPER_IL2CPP_FAILURE_ANALYSIS.md.

A narrow Cpp2IL/Il2CppDumper assembly override experiment is running to test the two game-specific DummyDll assemblies against the 44/13 baseline. A second full export is also running with reliable diagnostics upload and safe scene-order restoration.


## 11. Export root layout correction

AssetRipper's `CoreConfiguration.ProjectRootPath` is defined as `ExportRootPath/ExportedProject`. The first attempt to validate the second export incorrectly treated the outer CLI output directory as the Unity project root, so the audit reported missing `Assets/`, `Packages/`, and `ProjectSettings/` despite a 4.7 GB export. The workflow has been corrected to inspect, restore scene settings, audit, and package the nested `FFNOVA_UNITY_EXPORT/ExportedProject/` directory. The original scene-order repair had not applied in that earlier run because it also looked at the outer directory. A new export/validation run is active: 44788758405.


## 12. Il2CppDumper DummyDll substitution is not an improvement

A controlled AssetRipper build with the two Il2CppDumper game assemblies injected after Cpp2IL initialization completed its build and full export. It produced exactly the same diagnostic counts as the unmodified Level2 pipeline: 44 invalid Script IDs, 13 MonoBehaviour layout mismatches, and 44 structure warnings; no C# decompilation errors appeared in that run. Keep the standard AssetRipper export as the baseline and do not spend further time on this two-assembly substitution unless new evidence appears.


## 13. Fresh AssetRipper export and verified scene identity restoration

**Final restoration workflow:** https://github.com/seoryn-nova/Free-Fire-Nova-Space/actions/runs/44809966355  
**Final Unity project artifact:** [free-fire-1.62.2-recovered-unity-project-final](https://github.com/seoryn-nova/Free-Fire-Nova-Space/actions/runs/44809966355/artifacts/14664344886)  
**Focused verification report artifact:** [free-fire-1.62.2-final-scene-metadata-reports](https://github.com/seoryn-nova/Free-Fire-Nova-Space/actions/runs/44809966355/artifacts/14666885230)  
**Artifact size:** 1,508,087,964 bytes (compressed); approximately 4.7 GB extracted.

The corrected workflow downloaded the full AssetRipper export into an isolated workspace and completed all of the following gates:

- All 2,521 mapped original scene paths and .meta sidecars exist in the fresh export.
- All 2,521 scene entries are enabled and ordered by the checked-in scene_order_mapping.csv.
- Source levelN metadata and fresh original-name export scenes were matched by build index, with path and GUID checks on both projects.
- The restoration tool scanned 81,931 project text files, remapped 2,520 scene GUIDs (one scene was already canonical), and rewrote 7,555 serialized GUID occurrences across 5,041 files.
- All 2,521 original scene .meta sidecars were restored.
- Five stale EditorBuildSettings GUID fields were normalized by their already-validated build index and scene path. The workflow updates those fields only; it does not globally rewrite a GUID that could belong to an unrelated asset.
- The final build-settings validation passed: 2,521 scenes, 2,521 unique GUIDs, every scene file and sidecar present, and every build-settings GUID matching its scene .meta.

The mapping recorded 10 scene-byte hash differences caused by AssetRipper YAML reserialization. The workflow allowed these only after independently validating scene count, build index, original/export path pairing, and both metadata GUID sources. These differences were reported; no scene path or order was inferred from hash similarity.

### Remaining scene-script coverage

The final scene audit reports:

| Measure | Result |
|---|---:|
| Scenes scanned | 2,521 |
| m_Script references | 26,772 |
| References resolved to a project .cs.meta | 26,733 |
| Known AssetRipper placeholder GUIDs | **0** |
| Other unresolved script GUID references | **39** |
| Unreadable scenes | 0 |
| Duplicate script GUID diagnostics | 0 |

The 39 unresolved references are limited to three GUIDs: DrawCircle (34), COW.SceneHelper (4), and DrawRectangle (1). These identities exist in the earlier checked-in project, but the corresponding references are not currently indexed by the fresh export's C# .meta set. A focused inspection workflow is checking whether the export contains those scripts under a different path/GUID and capturing their serialized component blocks. Do not mass-replace these references or add empty script stubs until the type identity and serialized fields are confirmed.

The AssetRipper export diagnostics also retain 44 invalid Script ID warnings and 13 MonoBehaviour layout errors: COW.Graphics.SceneGraphics (8), COW.FrontEndClickEffect (4), and COW.InGameClickEffect (1). Four decompiler error entries concern Spine/Unity/MeshGeneratorBuffers.cs and COW/GamePlay/hrVfLa-.cs. The scene GUID repair does not correct these class-layout/decompilation issues.

### Build status — do not overstate

The repository now has a **scene-identity-restored Unity export**, not a completed playable build. No Unity Editor compilation, Android Gradle build, APK installation, or device smoke test has yet succeeded. Script method bodies from IL2CPP remain dummy/incomplete in the recovered C# output. The next release gate is to resolve the 39 script identities and the serialized-layout/decompilation failures, then run Unity 2018.4.11f1 compilation and an isolated Android smoke build using UNITY_LOCAL_BUILD_TEST.md.

All changes remain on analysis/player-combat-2026-11-20; main was not modified.


## 14. Latest verified script-identity restoration

**Verification workflow:** https://github.com/seoryn-nova/Free-Fire-Nova-Space/actions/runs/44812774462  
**Machine-readable restore report:** artifact `free-fire-1.62.2-script-shell-restore-report` (ID `14668317276`)  
**Input project artifact:** `free-fire-1.62.2-recovered-unity-project-final` (ID `14664344886`)

The guarded restore job downloaded the final export into a temporary workspace, copied only the three exact source-matched empty script shells and their corresponding `.meta` files, and completed successfully. It verified these whole-project reference counts:

| Script identity | References | Serialized files |
|---|---:|---|
| `DrawCircle` | 35 | 34 scene references across 9 scenes + 1 prefab reference |
| `COW.SceneHelper` | 4 | 2 scenes |
| `DrawRectangle` | 1 | 1 scene |

The extra `DrawCircle` reference is in `Assets/Resources/ingame/levelobject/training/Training_Zeppelin.prefab`. This explains why the scene-only audit reports 39 unresolved references (34 + 4 + 1), whereas the broader serialized-asset restore tool counts 40.

The post-copy report confirms all 40 allow-listed references resolve to the copied script identities. The unit-test job and the final-export verification job both passed. The copied C# files are empty AssetRipper shells: **they preserve Unity script identity only and do not restore gameplay behavior**.

### Current remaining blockers

- The final scene audit has **zero** known AssetRipper placeholder GUID references, 0 unreadable scenes, and 0 duplicate script GUID diagnostics.
- The export log still records 44 invalid Script ID warnings and 13 serialized MonoBehaviour layout mismatches: `COW.Graphics.SceneGraphics` (8), `COW.FrontEndClickEffect` (4), and `COW.InGameClickEffect` (1). These are distinct from the 40 allow-listed shell references and remain unresolved.
- Original IL2CPP gameplay method bodies are not present as reconstructed C# code.
- No Unity Editor compile, Android Gradle build, APK installation, or device test has yet been verified.

**Next release gate:** open the final export with Unity `2018.4.11f1`, record the first compile/import errors and `Editor.log`, then repair only failures backed by exact compiler or serialized-layout evidence. Do not reorder the 2,521 scenes or globally rewrite GUIDs.

## 15. Integration branch continuation — 27 November 2026

**Current integration branch:** `integration/spine-runtime-3.7-20261127`  
**Target remains:** Free Fire 1.62.2 · Unity 2018.4.11f1 · Android ARMv7  
**Base relationship at this update:** the integration branch is built directly on the latest `main` commit and contains the Spine/movement recovery series. Do not switch to the stale `New-project-files` branch for validation.

### Source recovery now present

- Spine 3.7 C# runtime and Unity component source has been restored from the pinned EsotericSoftware commit `9639bcc81722d7178fd9d1cdc1a3d55a4c91f989`.
- The combined `Spine/Unity/SpineMesh.cs` source declares `MeshGeneratorBuffers`, `MeshGenerator`, `MeshRendererBuffers`, and `SkeletonRendererInstruction`.
- `Spine/SkeletonExtensions.cs` contains `BoneMatrix`, `IsWeighted`, `InheritsRotation`, `InheritsScale`, `PoseSkeleton`, and `SetKeyedItemsToSetupPose`. These declarations are present and must not be recreated as duplicate types.
- `SpineAttributes.cs` contains the Spine Inspector attribute classes used by the restored runtime.
- Native ARMv7 analysis has been converted into partial C# sources for `TssSdtDataTypeFactory`, `TssSdtLongSlot`, `TssSdtSmallFloat`, `SkyboardData`, and `eoFJwfC`. `Player.cs` is still a partial shell, and `PlayerAttributes.GetPrimarySpeedByType` deliberately implements only the verified primary selector branches. It is not the complete original movement method.
- The native storage contract is now documented in `TSS_SDT_STORAGE_RECOVERY_20261127.md`. The remaining storage uncertainty is the exact edge-case behavior of the float-to-Int64 conversion helper and full application initialization ordering.

### Regression-test additions

The integration branch now contains:

- A standalone .NET 8 harness that links and executes the production TssSdt C# files directly from the Unity project tree.
- Python reference-model tests and IL2CPP metadata-validator tests.
- A static Spine source-contract audit and unit tests at `tools/audit_spine_runtime_source.py` and `tools/test_audit_spine_runtime_source.py`.
- GitHub Actions workflow `.github/workflows/ffnova-recovery-model-tests.yml` to run those checks.

**CI status must not be overstated:** the observed pull-request workflow attempts (runs 46063944851 and 46063962416) ended with job failure before any step was recorded. The job-step list was empty and a job log was unavailable. These outcomes do not establish that the C# or Python tests failed; they mean the test job has not produced an executable result. A green run is still required.

### Outstanding release gates

1. Obtain a real Unity 2018.4.11f1 import/compile and preserve the first Console errors plus `Editor.log`.
2. Resolve the last recorded AssetRipper serialized-layout/decompilation diagnostics against the fresh project. The 20 November export report recorded 13 MonoBehaviour layout mismatches and 4 decompilation errors; later Spine source restoration has not yet been followed by a fresh AssetRipper/Unity compile audit.
3. Complete the original `Player` / `AttackableEntity` APIs, the unresolved `eoFJwfC` CSV column map, and the movement shared modifier tail.
4. Reconstruct the complete weapon and server-authoritative damage paths.
5. Only after successful import/compile, build an isolated Android APK and test it on a device.
6. Implement and validate the private online backend, starting with real Clash Squad sessions.

No Unity Editor compile, Android APK build, install, device smoke test, or playable online match has been verified by this branch update.

## 16. Generic singleton and click-effect layout recovery — 27 November 2026

A new IL2CPP dump review identified another concrete source-reconstruction target. The Unity export had flattened the generic base and both click-effect components into AssetRipper dummy classes.

### Recovered declarations

- `MonoSingleton<T>` is TypeDef 14021, an abstract generic `MonoBehaviour` base with static instance accessors and virtual `Awake`, `Init`, and `OnDestroy` hooks.
- `FrontEndClickEffect` is TypeDef 10512. Its recovered base is `MonoSingleton<FrontEndClickEffect>`; its public Animator field is at instance offset `+0x0C`.
- `InGameClickEffect` is TypeDef 10522. Its recovered base is `MonoSingleton<InGameClickEffect>`; its public Animator field is at `+0x0C`, followed by the private registration flag at `+0x10`.
- `UICamera.OnCustomInput` is TypeDef 2727, a parameterless delegate. The `UICamera.onCustomInput` static field is present in the metadata.

The matching Unity source declarations were restored. Existing MonoScript GUIDs for `MonoSingleton.cs`, `FrontEndClickEffect.cs`, and `InGameClickEffect.cs` were preserved. A source-contract audit was added to the recovery workflow.

### Limits and next validation

The IL2CPP declaration dump renders the generic singleton's static `m_Instance` / `instance` types as `float`, which is inconsistent with the concrete self-type instantiations. The source currently models this as `T` based on the generic singleton contract; the native static accessors still require direct behavior-level verification.

The click-effect visual methods (`Init`, `Show`, `Hide`, and the custom-input callbacks) were only present as method stubs in the available C# dump. They are explicitly left as compatibility placeholders; the source changes do **not** claim working click animations. The `UICamera` file is also only partially restored for the custom-input delegate contract, not as a complete NGUI camera implementation.

The previous 13 serialized-layout diagnostics have not yet been re-run against a fresh AssetRipper export or Unity import after these source changes. Therefore no reduction in the diagnostic count is claimed.

## 17. SceneGraphics field-layout recovery — 27 November 2026

The IL2CPP declaration artifact identifies `COW.Graphics.SceneGraphics` as a 115-field component extending `MonoSingleton<SceneGraphics>`. The Unity project previously contained only an AssetRipper empty class.

The integration branch now restores:

- All 115 recovered instance-field declarations with decoded offsets from `+0x00C` through `+0x1FC`.
- The public serialized field names and component references used for terrain, water, fog, lighting, maps, preview assets, trees, and grass.
- The two property backing fields and their property accessors.
- The public method signatures exposed by the IL2CPP declaration dump.
- Minimal support declarations for the missing metadata types needed by those signatures.

A static audit at `tools/audit_scene_graphics_field_layout.py` checks the 115 offset annotations, unique names/offsets, representative field offsets, required APIs/support types, and the pre-existing `SceneGraphics.cs.meta` GUID. The audit is wired into the recovery-model GitHub Actions workflow.

**Behavior limit:** the SceneGraphics methods are compatibility stubs because the available C# declaration artifact contains no original method bodies. This restores the field/API contract only; terrain rendering, fog transitions, dynamic mesh management, texture downloads, and scene graphics behavior are not yet implemented. A fresh AssetRipper export audit and Unity 2018.4.11f1 compile are still required before claiming that any of the 13 prior serialized-layout diagnostics have been resolved.

## 18. Remaining MonoSingleton-derived declarations — 27 November 2026

A full search of the matching ILSpy declaration artifact showed five concrete types deriving from `MonoSingleton<T>`:

- `COW.Graphics.SceneGraphics`
- `MaterialLODManager`
- `COW.DrawLineManager`
- `COW.FrontEndClickEffect`
- `COW.InGameClickEffect`

The integration branch now declares all five against the recovered generic singleton base.

### MaterialLODManager

The AssetRipper shell has been replaced with the recovered field/API declaration:

- Nested `TextureLODInfoManager` and `MaterialLODInfoManager` data types.
- The five parent fields at `+0x0C`, `+0x10`, `+0x14`, `+0x18`, and `+0x1C`.
- The original public material/texture apply and unload method signatures.
- Existing `MaterialLODManager.cs.meta` GUID preserved.

Resource loading, material creation, and reference-count behavior are not implemented because the available declaration dump contains no method bodies.

### DrawLineManager

A source file was added from the recovered IL2CPP declaration:

- Original field names and offsets from `+0x0C` through `+0x88`.
- Public map-editor state, line collection and undo-stack fields.
- The public `Init`, `Undo`, `SetColor`, and `Clear` methods plus internal drawing method signatures.
- `MapEditorType` values `None=0`, `Draw=1`, `Arrow=2`, `Line=3`, and `Circle=4` added to the support types.

**MonoScript identity caveat:** no pre-existing `DrawLineManager.cs.meta` was present at the expected Unity source path. A new GUID was assigned to the newly added source file so Unity can import it. This is not claimed to be the original game's GUID, and no scene or prefab reference was rewritten to use it. The original script identity must be recovered from the MonoScript catalog before attaching it to serialized components.

### Validation additions

- `tools/audit_singleton_derived_types.py`
- `tools/test_audit_singleton_derived_types.py`

The audit checks the generic singleton contract, all five derived type declarations, the restored MaterialLODManager and DrawLineManager field/API contracts, the MapEditorType enum, and known stable Unity GUIDs. The workflow now runs these checks and watches the newly added DrawLineManager `.meta` sidecar.

### Runtime limits

All reconstructed MaterialLODManager and DrawLineManager methods remain placeholders. The actual material LOD pipeline, reference-counting behavior, map-editor mouse/input processing, line geometry, undo stack and rendering are not yet implemented. A fresh Unity import/compile and runtime tests are still required.

## 19. SceneGraphics helper-component declaration recovery — 27 November 2026

The following SceneGraphics dependencies were still AssetRipper shells and have now had their IL2CPP-backed declarations restored:

- `TextureOverride`: nested override mode enum/data type, four component fields, and the material/registration API signatures.
- `CameraReflection`: original `SizeEnum` scale values, `ReflectDistrict`, district count, and four serialized fields.
- `DynamicGenerator`: seven generator-type values plus type/collider/exclusion fields.
- `DynamicGeneratorGroup`: the two prefab lists and distribution list.
- `DynamicMeshVisibleHelper`: the `ShowWithType` field and public predicate signature.
- The nested `RbVxQ_007CA` data declarations used by SceneGraphics and DynamicGeneratorGroup, including `DistributionData`, `DynamicPrefabInfo`, mesh-visible registration data, and its renderer/material collection structure.

All pre-existing Unity `.meta` GUIDs for these five helper components were preserved. This restores data/API declarations. Native texture replacement and the match-type visibility predicate have since been implemented in source; reflection rendering, prefab generation, collider streaming, and the complete dynamic-mesh visibility pipeline remain incomplete.

A new audit pair was added:

- `tools/audit_scene_graphics_component_dependencies.py`
- `tools/test_audit_scene_graphics_component_dependencies.py`

The GitHub Actions workflow runs this audit alongside the SceneGraphics and singleton audits. A passing static audit will confirm the source declaration/field contract; it will not establish visual/runtime behavior.

### Exact SceneGraphics declaration manifest

The SceneGraphics source audit now computes a SHA-256 digest over the ordered 115 records:

`visibility | field type | field name | decoded offset`

The expected digest was generated from the matching 1.62.2 ILSpy declaration artifact and is:

`c48cefd109730acc82ab201dc5ca6b2bacc2e5b02a76c1ead873af8569df3ba0`

The current integration-branch source was independently parsed and produced the same digest, in addition to the 115 unique field names and offsets. This is stronger than checking only field count or a handful of offsets, but it remains a static source comparison rather than a Unity serialization/import test.

## 20. TreeSystem / GrassSystem vegetation declaration recovery — 27 November 2026

The Unity export previously contained AssetRipper dummy shells for both vegetation managers. Their matching 1.62.2 ILSpy declarations have now been restored into the existing Unity source paths.

### TreeSystem

- Restored all 162 offset-annotated field records, including the 10 nested data/helper classes.
- Restored the public vegetation lists, billboard prefab references, map dimensions/origin, tree-bias controls, tree-root reference, and associated GrassSystem reference.
- Preserved the existing `TreeSystem.cs.meta` GUID.

### GrassSystem

- Restored all 86 offset-annotated field records, including its two native value structs and comparer type.
- Restored grass prefab/resource names, mask dimensions, cell counts, sprite-scale array, and TreeSystem owner reference.
- Preserved the existing `GrassSystem.cs.meta` GUID.

### Supporting serialized vegetation types

- Added serializable `GrassInst`, `GrassCell`, `GrassSubCell`, and `VegColorRatio` declarations with recovered field offsets.
- Restored `GrassInstListObject` and `GrassCellObject` as `ScriptableObject` types, matching the IL2CPP type declarations rather than the previous AssetRipper MonoBehaviour shells.
- Restored the two `VegColorComponent` fields used by TreeSystem.

### Exact source-manifest validation

The original IL2CPP declaration artifact was parsed into ordered records of visibility, field type, field name, and decoded native offset. The current branch source was independently parsed and matched both source manifests exactly:

- TreeSystem: 162 field records; SHA-256 `f38fdfe0442f43778517d5917142cb784d8afdcc601bde89354998a5c1d23856`.
- GrassSystem: 86 field records; SHA-256 `ffaf952e250e3f2c3fbc7c2bd8ebbe5272b65bfefc825bc419e0fa4db47855b8`.

The audit pair is `tools/audit_vegetation_system_field_layout.py` and `tools/test_audit_vegetation_system_field_layout.py`; both are wired into the recovery-model GitHub Actions workflow, which also watches the original MonoScript sidecars.

### Runtime limit

These files restore the source declarations, native field types/offsets, and public method signatures. The TreeSystem and GrassSystem method bodies remain IL2CPP metadata stubs: tree distribution, mesh generation, wind/LOD simulation, grass cell construction, camera-distance culling, mesh updates, and runtime resource loading are not implemented by this recovery pass. No claim is made that the restored components currently render vegetation or pass a Unity compile.

## 21. First ARMv7-backed vegetation accessors — 27 November 2026

The decoded Free Fire 1.62.2 ARMv7 library was used to replace four metadata stubs with their directly observed field accessors:

- `TreeSystem.IYHQokN`: getter at RVA `0x17B6A94` loads `this + 0x70`; setter at `0x17B6A9C` stores to the same offset. The source now maps to `sFoUm_0080_005D`.
- `GrassSystem.u_005DYARaf`: getter/setter at RVAs `0x13B71E4 / 0x13B71EC` load/store `this + 0x2C`, matching `KpyXJOd`.
- `GrassSystem.g_007B_007EoxD_0060`: getter/setter at RVAs `0x13B71F4 / 0x13B71FC` load/store `this + 0xC4`, matching `jwFmeg_007E`.

These changes are direct LDR/STR field accessors, not guessed higher-level behavior. The vegetation source audit now checks that the properties remain wired to those specific backing fields.

## 22. TextureOverride native behavior recovered — 27 November 2026

Two methods previously left as stubs now have C# implementations derived from native ARMv7 disassembly:

### NeedRegistToSceneGraphics — RVA 0x17B5948

- Returns false if the override-mode list is null or empty.
- Iterates the list otherwise.
- Returns true if any entry's enum field at offset `+0x08` equals `3` (`Type_RegionActivity`).
- Returns false if no matching entry exists.

The original loop is a list count/index scan and compares the entry's first enum field with immediate value 3.

### GetMaterial — RVA 0x17B5A5C

- Checks the cached `MeshRenderer` field at offset `+0x18`.
- If Unity object equality reports it null, obtains `GetComponent<MeshRenderer>()` and caches it.
- Returns null if no renderer is available; otherwise returns `Renderer.sharedMaterial`.

The component-dependency audit now checks for these two recovered behaviors so they cannot silently regress to stubs.

### Remaining SceneGraphics behavior not yet restored

`TextureOverride.ApplyOverrideTextures` and `DynamicMeshVisibleHelper.NeedShowWithType` have since been reconstructed from ARMv7. The latter obtains the current match through `GameFacade.CurrentMatch()`, reads `JQ_007Dcw_005DN` from the match object (native offset `+0x138`), then compares it against `ShowWithType` after `ToLower()`. The complete match object and the mesh/vegetation generation pipelines remain incomplete.
## 23. Native TreeSystem lookups and SceneGraphics helper behavior — 27 November 2026

Two additional methods have been reconstructed from focused ARMv7 disassembly.

### TreeSystem.GetTreeMaterial — RVA 0x17BE748

The native code:
1. Reads the List<WQ_005Efvaa> group list from TreeSystem +0x60.
2. Uses e_007Frosuy +0x10 as the outer group-list index.
3. Reads WQ_005Efvaa.G_0080NEAfE at nested object offset +0x10 (the material list).
4. Uses e_007Frosuy +0x0C as the material-list index.
5. Returns that Material.

### TreeSystem.GetTreeMaterialPropBlock — RVA 0x17BE824

This follows the same outer and inner indexes, but reads WQ_005Efvaa.kNvuNjC at nested object offset +0x14 (the material-property-block list), then returns the selected MaterialPropertyBlock.

Both C# methods now use direct list indexing, preserving null/index exceptions instead of silently returning a guessed fallback.

### Helper algorithm confirmed, implementation still blocked

DynamicMeshVisibleHelper.NeedShowWithType at RVA 0x13B6790 was traced further:
- It obtains GameFacade.CurrentMatch().
- The returned match type's v]IEDjy() accessor at RVA 0x9E8BDC is a direct field load from the match object at +0x138.
- The method rejects a null match or empty string.
- It iterates the ShowWithType string array and compares each entry to the current match string after lowercasing both strings.

The backing match object is still an AssetRipper dummy shell, and its type has obfuscated identifiers. The helper therefore remains a stub until the actual match owner type and its accessor are reconstructed; no substitute API has been fabricated.

### Native prefab resource lookup is under analysis

GrassSystem.CombinePrefabResName at RVA 0x13BF58C uppercases the map name and combines it with the resource name and a static string input. GrassSystem.GetPrefabByResName at RVA 0x13BF64C validates the name, resolves a typed ResourceID, and calls ResourceManager.GetResource before checking the returned Unity object type. The static prefix/sentinel string and several shared generic helper targets still need exact symbol resolution, so these two methods remain stubs for now.

## 24. TextureOverride resource-loading helper recovered — 27 November 2026

> Historical scope note: this entry records the helper-only milestone. The mode-selection wrapper was still unresolved at this point; its later recovery is documented in Section 25, so the interim limitation note below is superseded.

The ARMv7 implementation of private `TextureOverride.vz_0060cBCV(string[])` at RVA `0x17B5B34` has now been translated into the Unity C# source. This completes the resource-load-to-material-assignment helper that was previously a stub. Section 25 records the later restoration of its public mode-selection wrapper.

### Native behavior preserved

1. Requires the cached `MeshRenderer` and its `sharedMaterial`; returns null when either Unity object is null.
2. Requires both `textureNames` and `texturePaths` arrays and checks that their lengths match; otherwise returns null.
3. Retrieves the component material through `GetMaterial()`.
4. Iterates exactly `texturePaths.Length` entries from the selected input array.
5. Skips null or empty paths.
6. Calls `UnityEngine.Resources.Load(path)` for each non-empty path.
7. Applies the native `isinst Texture`-style type test. Missing resources and resources that are not `Texture` become null, and that null is passed to `Material.SetTexture` (clearing the property); it does not use a throwing explicit cast.
8. Calls `material.SetTexture(textureNames[i], texture)` and returns the selected material.

The implementation is intentionally narrow: it does not add a guessed fallback, does not use AssetBundles or a different resource manager, and does not silently ignore a missing texture object.

### Why the public wrapper remains incomplete

The public `ApplyOverrideTextures()` at RVA `0x17B3408` prepares a working texture-path array and selects overrides by `OverrideMode`. This section records the intermediate analysis only; Section 25 documents the subsequently implemented wrapper. Disassembly shows three mode predicates: Snow (`type == 0`) checks bit `0x02` in a byte at offset `+0xBC` of a nested object reached through a singleton field at `+0x5C`; RTShadow (`type == 1`) compares a nested setting at `+0x2C` with value `2`; RegionActivity (`type == 3`) calls `GameFacade.CurrentMatch()`, reads the match type through `JQ_007Dcw_005DN` (RVA `0x9E8BDC`), rejects null/empty strings, lowercases both that value and `OverrideMode.sub_type`, and compares them. `Type_HD` (`type == 2`) is skipped by this method's switch path and leaves the working path list unchanged. The singleton owner classes behind the Snow and RTShadow fields are not yet resolved to verified source types; that mapping is required before implementing the wrapper.

At this intermediate milestone the public wrapper was still unimplemented. That limitation was superseded by Section 25; the complete scene texture-override pipeline still awaits Unity import and visual runtime validation.

### Regression guard

The SceneGraphics component audit now checks the helper signature, renderer/material guards, matching source-array lengths, null/empty path handling, `Resources.Load`, the non-throwing `Texture` type test, and indexed `Material.SetTexture` assignment. These are source-contract tests only; Unity compilation and visual runtime verification remain outstanding.

## 25. TextureOverride mode selection and path merge recovered — 27 November 2026

The complete `ApplyOverrideTextures()` decision path at native RVA `0x17B3408` has now been mapped to its source-level control flow.

### Mode predicates

- **Snow (`Type_Snow = 0`)**: applies when `GameFacade.LevelVisualStyle & 0x02u` is non-zero. The original `EMatchmaking.LevelVisualStyle` enum values are Normal=0, Night=1, Snow=2; `GameFacade.LevelVisualStyle` is the static uint at offset `+0xBC`.
- **RTShadow (`Type_RTShadow = 1`)**: applies only when `SceneGraphicsQuality.shadowType == RTShadow`. The original enum values are None=0, DummyShadow=1, RTShadow=2; the static field is at offset `+0x2C`.
- **RegionActivity (`Type_RegionActivity = 3`)**: obtains the current match type from the match object property `JQ_007Dcw_005DN`, rejects a null/empty match type, lowercases it and `OverrideMode.sub_type`, then compares the strings.
- **HD (`Type_HD = 2`)**: follows the native switch default path and does not modify the working path array in this method.

### Path merge semantics

The native method allocates a fresh string array with the same length as `texturePaths`. It only merges mode overrides into indices 4 through the last element. For each matching mode entry, a non-empty `textureOverridePaths[i]` replaces that output slot; later matching entries can replace earlier values. A second pass fills any remaining empty output slots in that same range from the original `texturePaths[i]`. The selected array is then passed to the previously restored `vz_0060cBCV` helper.

Indices 0–3 remain null in the working array by design of the observed native loop bounds; they are not copied from the base array by this method.

### Recovered owner/type support

- `GameFacade` is no longer represented as an AssetRipper MonoBehaviour shell; the focused source now restores its static `CurrentGame` and `LevelVisualStyle` fields and exposes a guarded current-match-type accessor.
- `SceneGraphicsQuality.shadowType` is restored at its native static field offset.
- The `BNSo_007CW_007E` enum has its exact 0/1/2 values in the SceneGraphics support source.
- `GameFacade.CurrentMatch()` now follows the native two-stage type gate (`COWGameBase`, then `MatchGame`) and calls `MatchGame.GetMatch()`. `GetCurrentMatchTypeName()` reads the match object's `JQ_007Dcw_005DN` property directly. The complete TypeDef 4316 match-object state model is still a partial shim.

### Validation boundary

The SceneGraphics source audit checks the mode predicates, path merge loops, GameFacade/SceneGraphicsQuality declarations, enum values, and preserved MonoScript GUIDs. This remains static source validation. Unity import, runtime material assignment, and visual map testing are still outstanding.

## 26. DynamicMeshVisibleHelper match-type predicate recovered — 27 November 2026

The native method `DynamicMeshVisibleHelper.NeedShowWithType()` at RVA `0x13B6790` is now implemented using the shared current-match-type bridge.

### Recovered decision flow

1. Resolve the current match through `GameFacade.CurrentMatch()`, which checks `CurrentGame` as `COWGameBase` and `MatchGame`, then returns `m_Match`.
2. Return false when there is no current match or when its match-type string is null/empty.
3. Lowercase the current match type.
4. Iterate `ShowWithType` and lowercase each entry.
5. Return true on the first string equality match; otherwise false.

String lowercasing uses the default current-culture `ToLower()` behavior, matching the native String.ToLower calls. No case-insensitive comparer or invariant-culture shortcut has been substituted.

The array and individual entries are accessed directly. Null `ShowWithType` or null array entries retain the native null-failure behavior rather than being silently treated as an empty list. The current-match source bridge was subsequently corrected in Section 28 to resolve `CurrentGame` through the actual `MatchGame.m_Match` field.

### Validation boundary

The SceneGraphics component audit now checks the current-match bridge, null/empty current-match guard, lowercasing, array iteration, and equality predicate. This is source-level evidence only; the full match class and a running in-game current-match object have not yet been reconstructed or exercised in Unity.

## 27. GameFacade current-game assignment restored — 27 November 2026

The native `GameFacade.SetCurrentGame(BaseGame)` method at RVA `0x11CC1E8` was disassembled. After the normal IL2CPP class-initialization guard, its only application operation is a direct write of the argument to the `CurrentGame` static field at offset `+0x00`.

The Unity source now exposes the recovered static field and implements the same direct assignment. `CurrentMatch()` reads this static field, performs the recovered `COWGameBase` and `MatchGame` assignability checks, then returns `MatchGame.GetMatch()` (the direct `m_Match` field read).

The SceneGraphics source audit and unit tests now guard the setter signature and direct field assignment. This does not restore the rest of GameFacade's many networking, UI, or game-state methods.

## 28. Native CurrentMatch object path and base hierarchy restored — 27 November 2026

A review of the native ARMv7 methods and matching IL2CPP declarations resolved the earlier incorrect assumption that `CurrentGame` itself was the match object.

### Native call chain

- `GameFacade.CurrentMatch()` (`0x11CCBB0`) reads the static `GameFacade.CurrentGame` field.
- The native method performs two runtime type checks against the game object: first the COW game base, then the match-game subtype.
- It tail-branches to `MatchGame.GetMatch()` (`0x102A7B0`).
- `MatchGame.GetMatch()` is exactly two ARMv7 instructions: `LDR r0, [r0, #0x38]` followed by `BX lr`. The field at `MatchGame +0x38` is `m_Match`.
- `_0060Z_0082tmgF.JQ_007Dcw_005DN` (`0x9E8BDC`) directly loads the match-type string at match-object offset `+0x138`.

### Source hierarchy corrected

The previous AssetRipper shells incorrectly made all three classes Unity MonoBehaviours. Their matching declarations are:

- `GCommon.BaseGame`: abstract managed class, not a `MonoBehaviour`.
- `COW.COWGameBase`: abstract class deriving from `BaseGame`.
- `COW.MatchGame`: abstract class deriving from `COWGameBase`, with `m_Match` at `+0x38`.

Those class declarations and the relevant field/API contracts have now been restored in the Unity source. Existing sidecar GUIDs were retained for all three files. `GameFacade.CurrentMatch()` now uses the recovered class hierarchy rather than reflection against `CurrentGame`.

### Remaining scope

The recovered `BaseGame`, `COWGameBase`, and `MatchGame` method bodies are still mostly compatibility stubs. The `_0060Z_0082tmgF` support class currently carries only the match-type-name bridge needed by the graphics predicates; it does **not** reconstruct the complete match object's state or networking model. `COWGameBase.IsMatchGame()` is also a conservative type predicate pending exact reconstruction of its native state checks.

This is a source-level hierarchy and call-chain recovery. It has not yet been compiled or tested inside Unity, and it does not make match gameplay or server-authoritative networking operational.

## 29. GameEngine current-game and loading-state accessors recovered — 27 November 2026

The AssetRipper `GCommon.GameEngine` shell has been replaced with the original IL2CPP field layout and the directly verifiable accessors.

### Field layout

The source now declares the original static singleton fields and instance members from `m_CurrentGame` (`+0x0C`) through `m_LoadingPendingGameProgress` (`+0x3C`), including the engine timer, pending game type/context, loading progress flags, and timer-action collections. The original MonoScript GUID `04cf974047d2ffa0201ea851bbc84a43` is preserved.

### Direct ARMv7 behavior restored

- `GetCurrentGame()` (`0x1F62C6C`) returns `m_CurrentGame` with a direct load from `+0x0C`.
- `SetLoadingSceneResourceID(ResourceID)` (`0x1F62C74`) writes its argument to `m_LoadingSceneResourceID` at `+0x14`.
- `LoadingPreloadedResourceProgress` (`0x1F62B7C`) reads `+0x20`.
- `LoadingPendingGameProgress` (`0x1F62B84`) reads `+0x3C`.
- `EngineTimer` (`0x1F62B8C`) reads `+0x10`.
- `PendingGameType` (`0x1F62B94`) reads `+0x18`.

### Deliberately not guessed

`Awake()` (`0x1F62B9C`) performs singleton registration, global/static checks, initializes the engine timer, and constructs timer-action dictionaries. Its full dependency chain is not yet restored, so the source keeps the method explicitly incomplete rather than pretending a singleton-only assignment is the original initialization. The loading coroutines, scheduling methods, and `LoadAndRun` orchestration also remain stubs.

The SceneGraphics/source audit now checks the complete GameEngine field-offset manifest, direct getters/setter, and preserved Unity GUID. This is not a Unity compile or a working game-loader implementation.

## 30. TimeService field accessors and BaseGame constant behavior recovered — 27 November 2026

The original `GCommon.TimeService` is a plain managed value/service class, not a `MonoBehaviour`. Its seven fields (`m_GameTime` through `m_FixedDeltaTime`) and their instance offsets `+0x08` through `+0x20` are now restored; the existing MonoScript GUID is preserved.

Six TimeService getters now match their ARMv7 bodies exactly: direct loads from `+0x08`, `+0x0C`, `+0x20`, `+0x10`, `+0x14`, and `+0x18`. `GameEngine.GetEngineTime()` now returns `m_EngineTimer.GameTime`; when the timer has not been initialized, the direct property access preserves the native null-reference failure path rather than returning a placeholder zero.

Several BaseGame methods were also corrected to native constant/accessor behavior: `NeedPreloadBeforeLoadScene()` and `SkipFixedUpdate()` return true; `GetGameType()` and `GetSubGameType()` return -1; `IsGamePaused()` returns false; and `NeedAimAssist()` returns true. `HasInited` and `HasLoadingFailed` were already implemented as direct reads of bytes at `+0x30` and `+0x31`.

The TimeService constructor and mutating time-update methods remain incomplete because the constructor delegates to a shared initializer and `UpdateTime()` contains additional timing logic. Field/getter audits do not claim a running time service or working match loop.

## 31. TimeService reset, fixed-step and frame-time update recovered — 27 November 2026

Focused ARMv7 disassembly of `TimeService` native RVAs `0x1E6FD54`–`0x1E6FE08` resolved all four mutating methods.

- `Reset()` clears `GameTime`, `LastGameTime`, `DeltaTime`, `DeltaTickCount`, and `TickCount`. It deliberately leaves the fixed-delta flag and configured fixed delta intact.
- `UseFixedDeltaTime(float)` stores the supplied value at `+0x20` and sets the mode flag at `+0x1C`.
- `UpdateTime()` increments `TickCount`, wrapping `uint.MaxValue` to `1`. In fixed mode it accumulates `FixedDeltaTime` into `DeltaTime` and increments `DeltaTickCount`; otherwise it assigns Unity's `Time.deltaTime` and sets `DeltaTickCount` to `1`. It then copies the previous `GameTime` into `LastGameTime` and advances `GameTime` by Unity's current `Time.deltaTime`.
- `ClearDeltaTime()` clears only `DeltaTime` and `DeltaTickCount`.

The constructor (`0x1E6FD1C`) branches to a helper whose body is a direct return, so no initialization code is required. The new source implements the update methods rather than leaving them as stubs. These semantics are now guarded by source-contract tests; an in-Unity timing test is still required to verify behaviour under Unity's player loop.

## 32. Match-type string backing field mapped — 27 November 2026

The native getter `_0060Z_0082tmgF.JQ_007Dcw_005DN` at RVA `0x9E8BDC` is a direct load from object offset `+0x138`. The partial match-type support class now declares `m_MatchTypeName` at that annotated offset, and the public obfuscated getter returns this field directly.

The matching IL2CPP metadata lists 105 fields for TypeDef 4316, but the available declaration dump masks many field offsets. This recovery intentionally adds only the field whose offset is proven by native code; it does not fabricate the remaining 104 field offsets or the complete match/networking state model. The audit and test require the `+0x138` field annotation and direct getter.

## 33. MatchGame AssetBundle state accessors restored — 27 November 2026

Three MatchGame methods were translated from focused ARMv7 disassembly:

- `IsOnlineGame()` at RVA `0x102A7B8` returns constant false in the MatchGame base implementation.
- `NotUsingAB()` at RVA `0x102A7C0` returns the logical inverse of the `mUseAB` byte at instance offset `+0x5C`.
- `SetSceneABInfo(AssetBundle, bool, string, string)` at RVA `0x102A7D4` writes its arguments directly to `mUseAB (+0x5C)`, `m_streamSceneAB (+0x6C)`, `mSceneABPath (+0x60)`, and `mStreamSceneAbPath (+0x64)`.

The source audit and unit tests now check these exact state transitions. These methods restore the base match-game AssetBundle state contract; they do not implement scene loading, network matchmaking, or the match lifecycle itself.

## 34. Match preload-resource retention predicate recovered — 27 November 2026

Native `MatchGame.ShouldClearPreloadAssets(Type)` at RVA `0x102DB88` was decoded:

1. A null `nextGameType` returns true.
2. Otherwise, the native code obtains the current game's runtime `Type` using `GetType()`.
3. It invokes `nextGameType.IsAssignableFrom(currentGameType)` through virtual dispatch and returns the inverse.

The C# implementation now preserves that type-assignability decision. The base `BaseGame.ShouldClearPreloadAssets` method at RVA `0x1F49A98` is separately verified to return constant true.

This predicate controls asset-preload retention between game types; its runtime effects still require an actual game-engine transition test after Unity import.

## 35. Timer, TimerAction and UniqueIDGenerator restored from ARMv7 — 27 November 2026

The scheduling primitives used by `GameEngine.DelayCall` have been recovered at their native method RVAs.

### Timer

`Timer.m_ExpiredTime` is at `+0x08`. `Reset()` stores `-1.0f`; `SetExpiredTime()` performs a direct field store; `IsExpired(gameTime)` returns `(expiry <= gameTime) && (expiry >= 0)`; `Copy()` copies only the expiry field. These are direct translations of RVAs `0x1E6FE20`, `0x1E6FE30`, `0x1E6FE38`, and `0x1E6FE68`.

### TimerAction

`TimerAction` now derives from `Timer` and implements the original `IObjectPoolCallback` interface. Its fields are mapped to `m_Action +0x0C`, `m_IsRepeated +0x10`, `m_Duration +0x14`, and `m_IsInPool +0x18`. The source restores:
- `SetActionAt`: absolute expiry, callback, repeat flag, and interval `expiredTime - gameTime`.
- `MoveFront`: sets expiry to zero.
- `Update`: when expired and valid, adds the callback to the engine's deferred-action dictionary; repeated actions advance expiry by the original interval; one-shot actions clear the callback and return true for pool collection.
- `OnAllocated()` (`0x1E6FFC8`) clears the `m_IsInPool` flag when the item leaves the pool; `OnCollected()` (`0x1E6FFD4`) resets expiry/callback/repeat/duration and sets the pool flag true. `IsInPool()` (`0x1E6FFFC`) reads that flag.

### UniqueIDGenerator and pool contract

`UniqueIDGenerator` uses `m_NextID +0x08`. `GetUniqueID()` increments the uint and wraps `uint.MaxValue` to zero before the next increment, so zero is never returned by this method. `IObjectPoolCallback` has been corrected from an AssetRipper MonoBehaviour shell to its original interface type. The `ObjectPool<T>` generic class and its `Queue<T>` field/constructor are declared so the GameEngine type contract can compile.

**Important limitation:** `ObjectPool<T>.AllocObject()` and its active-object bookkeeping are not yet restored; its native generic implementation validates and registers the pool object through additional runtime metadata. Consequently `GameEngine.DelayCall()` remains incomplete and is not claimed to schedule working callbacks yet. The native TimerAction lifecycle is now implemented independently and covered by static source audits.
 
## 36. GameEngine fixed-frame forwarding recovered — 27 November 2026

The ARMv7 body of `GameEngine.FixedRunOneFrame()` at RVA `0x1F639AC` is a direct guard-and-forwarder:

1. Load `m_CurrentGame` from GameEngine instance offset `+0x0C`.
2. Return immediately if it is null.
3. Otherwise call `BaseGame.FixedRunOneFrame()` on that object.

The Unity source now implements exactly that branch. This does not claim that the downstream BaseGame fixed-frame dispatcher is complete: its initial entity/ticker registration path remains under native analysis, so the full fixed simulation loop is still not runnable yet.

### TimerAction pool callback ordering correction

A second inspection of the actual native instructions corrected the initial callback mapping: `OnAllocated` is the one-byte false store at RVA `0x1E6FFC8`; `OnCollected` is the reset sequence at RVA `0x1E6FFD4`. The source audit now checks the operations inside their respective methods rather than merely checking that both boolean assignments exist.

## 37. ObjectPoolCallbackBase native state transitions restored — 27 November 2026

The AssetRipper shell for `GCommon.ObjectPoolCallbackBase` has now been replaced with the original interface-backed class contract.

- The state byte `m_IsInPool` is at instance offset `+0x08`.
- The constructor at RVA `0x1ED8B90` sets the flag true, then chains to `Object::.ctor`.
- `OnAllocated()` at RVA `0x1ED8BA0` clears the flag.
- `OnCollected()` at RVA `0x1ED8BAC` sets the flag.
- `IsInPool()` at RVA `0x1ED8BB8` directly reads the flag.

The file preserves the interface callback API and has a new source-side Unity GUID because no pre-existing source path or matching sidecar existed in the Unity project. No scene or prefab references were changed. The audit and test require all four state transitions in the correct methods.

This base type is independent of `TimerAction`, which directly implements `IObjectPoolCallback`. It enables other pool-managed resource types to derive from a concrete callback base without inventing behaviour.

## 38. ObjectPool<T> queue internals partially restored — 27 November 2026

Three generic pool internals now have source-level implementations backed by ARMv7 call paths:

- `CollectObjectInternal(T)` at native body `0x1D01550` forwards to `Queue<T>.Enqueue(obj)`.
- `AllocObjectInternal()` at `0x1D0158C` returns null when the queue is empty; otherwise it dequeues one item and checks `IObjectPoolCallback.IsInPool()`. An inconsistent item returns null after the native error-reporting branch; the static error message text is not reconstructed, so the compatibility source does not fabricate it.
- `Clear()` at `0x1D01724` forwards to `Queue<T>.Clear()`.

These implementations are not enough to make public `AllocObject()` or `CollectObject()` complete. The outer methods perform additional generic type/interface checks and active-object bookkeeping, including a helper call on the reused-object path. Those paths remain stubs until their global registration semantics and error paths are resolved.

### ObjectPool.CollectObject path restored

The outer `CollectObject(T)` body at native RVA `0x1D0138C` is now implemented:
- Null objects return immediately.
- An object already reporting `IsInPool() == true` is rejected (the original code logs an error using a static message string that is not yet resolved).
- Otherwise `OnCollected()` runs and virtual `CollectObjectInternal(obj)` is invoked, which enqueues the item.

This restores the normal collection state transition. The exceptional duplicate-collect diagnostic text is intentionally omitted rather than fabricated. Public `AllocObject()` remains incomplete because its native body performs additional generic type and active-instance bookkeeping beyond the queue helper.

## 39. GameEngine initialization and delay/cancel timer API restored — 27 November 2026

Native GameEngine initialization and timer scheduling are now connected to the recovered TimerAction/UniqueIDGenerator/Queue code.

### Static initialization and Awake

- The static constructor at RVA `0x1F644A4` creates the shared `ObjectPool<TimerAction>` and stores it in the GameEngine static field at +0x04.
- `Awake()` at RVA `0x1F62B9C` stores `this` into the static `instance` field, creates `TimeService` (+0x10), `UniqueIDGenerator` (+0x2C), `Dictionary<uint, TimerAction>` (+0x30), `List<uint>` (+0x34), and `Dictionary<uint, Action>` (+0x38).

### DelayCall

The method at RVA `0x1F62C7C` now:
1. Allocates a TimerAction from the shared pool.
2. Reads current GameTime and calculates absolute expiry as current GameTime + delayTime.
3. Calls `SetActionAt(gameTime, expiryTime, action, isRepeated)`.
4. Gets a fresh ID from UniqueIDGenerator.
5. Adds the ID/TimerAction pair to `m_TimerActions` and returns the ID.

### CancelDelayCall

The method at RVA `0x1F62E34` tries to find the ID. If absent, it returns. If present, it collects the TimerAction back into the global pool, then removes the ID from the dictionary.

### Remaining validation boundary

The generic pool now has the native queue internals, callback state transitions, a basic recycle-or-new allocation path, and collection path. The ARMv7 AllocObject body also contains an additional post-allocation validation branch for recycled objects; its final generic helper condition/logging has not been fully resolved. The C# implementation preserves the verified normal allocation path but does not claim byte-for-byte equivalence of that exceptional diagnostic/validation branch. GameEngine.RunOneFrame and its full deferred-callback dispatch remain outstanding.

## 36. TextureOverride Start play-mode gate recovered — 27 November 2026

The native `TextureOverride.Start()` method at RVA `0x17B5920` calls `UnityEngine.Application.get_isPlaying()` and returns immediately when the result is false. When the application is playing, it calls `ApplyOverrideTextures()`.

The C# source now preserves that exact gate. This prevents edit-mode execution from mutating the shared material while ensuring the runtime startup path applies the configured texture overrides.

The SceneGraphics component audit and unit tests require the `Application.isPlaying` gate and the call to `ApplyOverrideTextures()`. This is a direct source translation from ARMv7; Unity Editor/play-mode visual testing is still outstanding.

## 37. TextureOverride Awake comparer and mode ordering recovered — 27 November 2026

Native `TextureOverride.Awake()` at RVA `0x17B56C8` initializes the cached `MeshRenderer`, creates the generated mode comparer, fills its `Dictionary<LsiXV_007EX,int>`, and sorts `overrideModeList` when its Count is at least one.

### Native mode priorities

| Override mode | Enum value | Sort priority |
|---|---:|---:|
| HD | 2 | 0 |
| RTShadow | 1 | 1 |
| Snow | 0 | 2 |
| RegionActivity | 3 | 3 |

The native comparator at RVA `0x17B5E74` uses `OverrideMode.type.CompareTo` semantics: when the two enum values are equal, it returns `first.sub_type.CompareTo(second.sub_type)`. When the enum values differ, it looks up both priorities and compares the integer values; if either dictionary lookup fails, that item receives priority 4. The C# source uses explicit failed-lookup branches because `Dictionary.TryGetValue` assigns `default(TValue)` to its out parameter on failure. `List<OverrideMode>.Sort(Comparison<OverrideMode>)` therefore orders lower-priority-number entries first.

This ordering is significant because `ApplyOverrideTextures()` iterates the sorted list and later matching modes overwrite earlier texture-path slots. RegionActivity consequently sorts after HD/RTShadow/Snow; type-specific duplicate entries are secondarily ordered by `sub_type`.

The C# source now restores the comparer class, the four exact priority values, renderer caching in Awake, and the native List.Sort call. The audit and tests guard the comparator and priority table. This is a direct control-flow reconstruction from ARMv7; actual Unity Awake/Sort execution and visual texture verification remain outstanding.

## 38. TextureOverride constructor list initialization recovered — 27 November 2026

The native `TextureOverride` constructor at RVA `0x17B563C` allocates a fresh `List<OverrideMode>` using the generic List constructor (`0x34FC7EC`) and stores the resulting reference into the instance field at offset `+0x14` (`overrideModeList`). It then forwards to the Unity `MonoBehaviour` base constructor.

The C# constructor now initializes `overrideModeList` to a new empty list. This guarantees the expected normal lifecycle input to `Awake()`, which reads the list Count directly and sorts it when it contains at least one entry. The audit/test pair now requires this constructor behavior.

## 39. SceneGraphics texture-override registry and region dispatch recovered — 27 November 2026

The native `SceneGraphics` constructor initializes the texture override dictionary at `+0x1C4` and the dynamic-prefab registration set at `+0x1C8`. The corresponding Unity C# constructor now initializes both collections.

### Texture override registration

`RegistTextureOverride(key, value)` checks `Dictionary<string, TextureOverride>.ContainsKey(key)`. If the key already exists, it returns without replacing the registered component; otherwise it adds the key/value pair. Null keys and invalid dictionary state retain the underlying Dictionary failure behavior.

### Applying registered overrides

`ApplyTextureOverrideType()` checks the dictionary Count and returns when it is empty. It then iterates the dictionary entries, uses Unity object null semantics for each `TextureOverride`, and calls `ApplyOverrideTextures()` for every non-null component. The native enumerator is disposed at method exit; C# `foreach` preserves that lifecycle and mutation-during-enumeration behavior.

### Region-change dispatch

`OnRegionActiveTypeChanged()` invokes the three native calls in order: `RefreshDynamicPrefabMeshVisible()`, `ApplyTextureOverrideType()`, and `ApplyBillboardCDNUrl()`. Only the texture registry/apply methods and the dispatch order are reconstructed here; the dynamic visibility refresh and billboard CDN pipeline remain separate recovery targets.

### Dynamic-prefab registration

`RegistDynamicPrefabMesh(mesh)` resets `mesh.QnXUicc` to false, then inserts the object into the `HashSet` at `+0x1C8` only when it is not already present. The SceneGraphics source audit now guards the two collection fields, initialization, registration semantics, override application loop, and region-change order. Unity import/runtime verification remains outstanding.

## 40. SceneGraphics dynamic-prefab visibility refresh loop recovered — 27 November 2026

Native `SceneGraphics.RefreshDynamicPrefabMeshVisible()` at RVA `0x17B2CE8` iterates the registered `HashSet<RbVxQ_007CA._0080eVf_007EbK>` at instance offset `+0x1C8`. For each entry it reads the `DynamicMeshVisibleHelper` reference at nested offset `+0x0C`, applies Unity object null semantics, calls `NeedShowWithType()` for non-null helpers, and stores the returned Boolean into `QnXUicc` at nested offset `+0x08`.

The Unity source now restores this HashSet traversal and visibility-flag assignment. It preserves the native behavior of leaving the existing flag unchanged when the helper reference is null.

### Explicit unresolved native side effect

Before the helper null-check, the native method contains an additional conditional call to RVA `0x775150`: it reads a global-state byte at offset `+0xBF`, tests mask `0x02`, checks a pointer at `+0x70`, and calls the target only when the bit is set and the pointer is null. The target currently lies in a region that disassembles as opaque/invalid ARM instructions, and its owning managed state type has not been resolved. The C# implementation documents but does not fabricate this side effect.

The SceneGraphics component audit/tests now cover the HashSet loop, helper retrieval/null guard, `NeedShowWithType()` call, and `QnXUicc` assignment. The method is therefore partially recovered; exact native equivalence remains blocked by the unresolved `0x775150` branch and Unity runtime validation.