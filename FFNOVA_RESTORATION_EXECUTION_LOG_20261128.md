# FFNOVA Restoration — Execution Log (2026-11-28)

**Target:** Free Fire 1.62.2 · Unity 2018.4.11f1 · Android / IL2CPP / ARMv7  
**Execution branch:** `work/ffnova-restoration-2026-11-28`  
**Base branch:** `main`  
**Base commit:** `427c5cffad2ca641f2a4624a64f8017cd9ba365a`  
**Rule:** No direct changes to `main`; no speculative GUID or serialized-field rewrites.

## Part A — Environment and branch synchronization

### A1 — Pin main baseline
**Status: Completed after verification.**

- GitHub compare endpoint resolved the current `main` base to `427c5cffad2ca641f2a4624a64f8017cd9ba365a`.
- Project metadata was fetched directly from `main`:
  - `FF NOVA SPACE/ProjectSettings/ProjectVersion.txt`: Unity `2018.4.11f1`.
  - `FF NOVA SPACE/Packages/manifest.json`: Unity built-in modules only; no `com.unity.timeline` declaration.
- `main` remains unchanged by this execution.

### A2 — Create isolated work branch
**Status: Completed after verification.**

- Created `work/ffnova-restoration-2026-11-28` directly from base commit `427c5cffad2ca641f2a4624a64f8017cd9ba365a`.
- No force-push, reset, or merge into `main`.

### A3 — Review and extract PR #35 asset audit tooling
**Status: Completed for source review and port; test execution pending.**

Compared `main` to `refs/pull/35/head`:
- PR head: 24 commits ahead and 4 behind; merge base `5b9ec0443e236c1208e45cdaea4376f7370b829a`.
- The PR adds 9 files. These were ported individually onto the fresh work branch rather than merging its history:
  - `.github/workflows/unity-asset-link-audit-tests.yml`
  - `.github/workflows/unity-asset-link-audit.yml`
  - `COLLABORATION_WORK_SPLIT_20261128.md`
  - `FF1622_ASSET_LINKAGE_BASELINE_20261128.md`
  - `FF1622_OBB_ASSETSTUDIO_LOG_COMPARISON_20261128.md`
  - `tools/audit_ff1622_obb_inputs.py`
  - `tools/audit_unity_asset_links.py`
  - `tools/test_audit_ff1622_obb_inputs.py`
  - `tools/test_audit_unity_asset_links.py`
- Source blob IDs were preserved exactly from PR #35. No game scenes, assets, .meta files, or project GUIDs were changed.
- Updated both workflow push filters to target this execution branch; pull-request-to-main and manual dispatch triggers remain.
- The audit tools are read-only. The APK/OBB utility inventories real extracted directories, parses AssetStudio and AssetRipper logs, inspects Unity container headers, and can optionally compute SHA-256. The Unity auditor indexes .meta GUIDs and scans serialized text references.

**Not yet verified:** Python test execution, full Unity project audit, and workflow runner result.

### A4 — Review PR #30 Spine restoration without bulk merge
**Status: Partially completed; no Spine source was ported in this part.**

Compared `main` to `refs/pull/30/head`:
- PR head is 239 commits ahead and 28 behind; merge base `2c76595c0942808a62bf13f9e67d08945316f06e`.
- PR #30 currently exposes 147 changed paths in the file list. This is substantially divergent and is not safe to merge as a whole.
- Direct source checks confirmed:
  - `Spine/Animation.cs`: main 2,706 bytes; PR #30 67,452 bytes.
  - `Spine/Unity/SkeletonRenderer.cs`: main 2,719 bytes; PR #30 25,246 bytes.
  - `SkeletonRenderer.cs.meta`: same blob SHA in main and PR #30 (`03c81c4ad460f449e64e798514fbf805aa4e274a`).
  - `BoneFollower.cs`: main 2,715 bytes; PR #30 6,988 bytes.
  - `BoneFollower.cs.meta`: same blob SHA in main and PR #30 (`74966f50284c3968578ece6084d6d830200ce3e9`).
- These are candidate source restorations, not approval to copy all 147 paths. The remaining changed files, corresponding .meta sidecars, runtime dependencies, and version consistency still require per-file review. Unity import/compile remains the required validation.

### A5 — Change and evidence log
**Status: Completed for this execution batch.**

This file records the branch, base SHA, source PR, imported files, evidence and remaining validation gates. Each subsequent batch must add changed paths, source blob hashes, test command/output, verified scope, unverified scope and next step.

## Current blockers / next actions

1. Run the two added Python test modules and the full `tools/test_*.py` suite in GitHub Actions.
2. Run `audit_unity_asset_links.py` against the committed `FF NOVA SPACE` tree and publish JSON/CSV artifacts.
3. Run `audit_ff1622_obb_inputs.py` against the actual extracted APK and OBB Data roots with the historical AssetStudio/AssetRipper logs. Those local extracted directories are not available to GitHub hosted runners in this repository; do not substitute filename-only Git trees for byte-level checks.
4. Inspect the 9 missing `assets/android/gameassetbundles` payloads. Their bytes are not present in the currently inventoried Git tree; do not fabricate them.
5. Complete per-file PR #30 dependency and .meta review before porting any Spine batch.
6. Continue into stage B after the test/audit evidence is available. Do not modify placeholder scene GUIDs until original MonoScript/scriptTypes/PathID and serialized field evidence is available.

## Claims explicitly not made

- No APK/OBB byte-level audit has run in this environment.
- No actual APK+OBB staging directory has been created.
- No fresh AssetRipper import/export has run.
- No new full-project GUID audit report has been generated yet.
- No Unity 2018.4.11f1 import/compile, Android build, device test, online login, or match test is claimed.


## Part B — Re-audit of stored APK/OBB and AssetRipper artifacts (28 Nov 2026)

### B2 / B3 / B4 — Git-tree inventory and historical binary evidence
**Status: Partially completed; file-byte SHA-256 and fresh local staging are still blocked.**

Direct recursive Git tree reads (both `truncated=false`) reconfirmed:
- OBB Data tree `bin`: 33,181 files, 1,795,730,091 bytes; 2,520 `sharedassets1.assets`–`sharedassets2520.assets`; 1,026 `.resource/.ress`; 26,906 32-hex-name files.
- APK tree `com.dts.freefireth`: 766 files, 144,723,913 bytes; 21 files / 39,573,698 bytes in `assets/bin/Data`; 13 files under `lib/armeabi-v7a`.
- Overlaying OBB `Data/` under APK `assets/bin/Data/` yields 33,947 total files and 1,940,454,004 bytes across the complete APK root plus OBB Data, with **zero file/path collisions**.
- Critical APK inputs were present:
  - `global-metadata.dat`: 15,392,528 bytes; Git blob SHA-1 `6fb5b7d2c16f4bdc001244767e72a67d2571950f`.
  - `libil2cpp.so`: 68,578,004 bytes; Git blob SHA-1 `31bdb2b13925f13cfe0b09a57a31a73865c2e8c2`.
  - `libunity.so`: 15,027,800 bytes; Git blob SHA-1 `b70384c0e9442a68e8533d09ec29c8400f39ba66`.
- APK split parts exist:
  - `globalgamemanagers.assets.split0`: 1,048,576 bytes; blob `2a546738e9563a71452c7d129f0ff5fbc40c80fe`.
  - `globalgamemanagers.assets.split1`: 544,508 bytes; blob `9ddef97f714dc00256f76d2d87b8b50eb86427b4`.
  - `sharedassets0.assets.split0`: 1,048,576 bytes; blob `4d9d532d58dcd1224508887573be80e54936dc4c`.
  - `sharedassets0.assets.split1`: 26,484 bytes; blob `70995c878b35e77b2948f57573cc1180a9ec8779`.
- All nine config names listed in the plan were checked against the complete APK and OBB Git trees and are absent from both. The `assets/android/gameassetbundles` directory is absent from those trees.

**Hash limitation:** These are Git blob SHA-1 object identifiers, not file SHA-256 digests. No claim of byte-level SHA-256 verification is made yet. The workflow now calculates SHA-256 for the critical APK libraries, metadata and split payloads after it successfully creates the Windows staging root.

### Recovered AssetRipper artifacts — historical evidence
The following existing GitHub Actions artifacts were downloaded and inspected locally:

1. Artifact `14651006954` (run `44780958608`), APK-only detection log:
   - Input path was `source/com.dts.freefireth`, not the later combined APK+OBB Android root.
   - AssetRipper found Android / IL2CPP and Unity 2018.4.11f1; the Cpp2IL binary initialization then failed with `GetMethodSpec: index 522130956 >= length 91178`.
   - It logged 26,907 missing-dependency warnings: 26,906 32-character identifiers plus one `sharedassets38.assets` name. This log is from the APK-only attempt and must not be treated as the result of the later combined-root import.
2. Artifact `14654286753` (run `44785305499`), combined-root import log:
   - Android game structure and IL2CPP were recognized.
   - Unity 2018.4.11f1 and metadata 24.1 were recognized.
   - `Initialized Binary in 57ms`; `Processed 86752 OK`.
   - No `Dependency ... wasn't found` lines or Import Warning/Error lines occur in this log.
   - Import and processing completed, but the workflow explicitly did not export a Unity project.
3. Artifact `14655419310` (run `44788758405`), Unity export diagnostics:
   - AssetRipper exported 43,791 export items and completed the export.
   - Log contains 44 invalid Script ID warnings: DrawCircle 37, COW.SceneHelper 4, DrawRectangle 2, NGUIDebugLabel 1.
   - Log contains 13 MonoBehaviour layout mismatches: SceneGraphics 8, FrontEndClickEffect 4, InGameClickEffect 1.
   - Two decompilation entries failed: `Spine/Unity/MeshGeneratorBuffers.cs` and `COW/GamePlay/hrVfLa-.cs`.
   - The scene audit artifact reports 2,521 scenes; 26,772 `m_Script` references; 26,733 references resolved to C# metadata; zero placeholder GUID refs; 39 unknown references across three GUIDs (DrawCircle 34, COW.SceneHelper 4, DrawRectangle 1); 4,476 script .meta GUIDs; zero duplicate script GUIDs; zero unreadable scenes.
   - The verification file records 4,842 C# files and 4.7 GB exported project data. Its "quality gate: pass" refers to the historical scene-audit gate, not a Unity import/compile or Android build.
   - The scene Build Settings preflight in this artifact separately reports that the source `level1.unity.meta` sidecar was missing, so its metadata-only scene-build repair was not applied.
4. Artifact `14655279557` (run `44789350477`) from the DummyDll override experiment was also inspected. It still reports 44 invalid Script IDs and 13 layout mismatches; the override experiment did not clear those diagnostic groups.

### B6b / B7 — Staging and re-export automation prepared, not yet executed
**Status: Waiting on GitHub Actions runner provisioning.**

- Added a Windows `windows-latest` job to `.github/workflows/assetripper-android-preflight.yml` on the work branch. It uses the existing safe staging utility in hardlink mode, validates the three critical Android/IL2CPP paths, computes SHA-256 values, checks the four split files, and uploads reports.
- The two audit workflows and the staging workflow have been triggered by branch pushes / PR updates. The latest attempts (including runs `46166728050`, `46166728051`, `46166728106`, and `46166728052`) finished with failure before any job step was recorded: `steps=[]`, `logs_url=null`. Re-running selected jobs resulted in the same runner-side outcome.
- Consequently, actual Windows staging, file SHA-256 report generation, fresh AssetRipper import/export, and a new full-project GUID audit remain unverified. No test failure inside the audit scripts has been observed because the runner never started the steps.

### C — Evidence-based repair path for three exported script identities
**Status: Source mapping verified; export application and post-repair audit pending.**

- The three unknown exported scene GUIDs map to existing source files and their original matching `.meta` GUIDs in the repository:
  - `545ce5f9d7148e8d1b7dbaf6ce8e3e6b` → `DrawCircle.cs`.
  - `4e1c2e531ee3bd710cb2a15b4ae8bc8d` → `COW/SceneHelper.cs`.
  - `72b9f00c674b23367b6f7b59a204afa0` → `DrawRectangle.cs`.
- The existing `tools/restore_missing_script_stubs.py` validates the exact source GUIDs and confirms the source files are empty AssetRipper shells before copying the source file and its matching `.meta` to a separate export. It refuses duplicate GUIDs, wrong paths, changed source declarations, partial destination files, and nested source/export roots.
- Existing tests for this guarded utility passed in GitHub Actions run `44817172528` at commit `2ab9ab2ab44c862440ee27c68360bafbdb03fec4`; the verify-final-export job in that run was skipped, so the test pass does not mean the large export was repaired.
- Updated `.github/workflows/restore-missing-script-stubs.yml` on this branch to target the 44788758405 exported-project artifact, apply only the guarded three-shell copy to the temporary download, and then require a second scene audit to report 2,521 scenes, zero placeholders, zero unknown scene script GUIDs, zero unreadable scenes and no duplicate script GUIDs.
- The extra `NGUIDebugLabel` invalid Script ID and the three MonoBehaviour layout groups are deliberately **not** mapped or patched by this tool. They require original scriptTypes / PathID / serialized layout evidence.

### Current gate summary
- A1, A2: completed after direct verification.
- A3: audit source/tests and baseline records ported individually from PR #35; CI execution remains blocked by runners.
- A4: PR #30 reviewed as divergent; no bulk merge and no Spine files ported in this batch.
- A5: execution log updated.
- B1 / B3a / B4a: completed for Git tree path/count evidence.
- B2: partial; critical Git object identities and historical SHA-256 evidence are not interchangeable, and fresh file-byte hashes are pending.
- B3: partial; 9 configs absent from the uploaded APK/OBB trees. Historical APK-only warnings and later combined-root import logs are now distinguished.
- B4b: split files confirmed by path and size only; split payload structure/concatenation and SHA-256 still need a successful Windows job.
- B5: historical combined-root import log has no missing-dependency warnings; a fresh dependency audit is still required after new staging.
- B6b / B7b: workflow prepared; actual runner execution blocked before steps.
- C2 / C3: historical exported scene audit is available; current repository full-project audit has not yet run. Export shell repair workflow prepared but not executed.

**Next:** restore and audit the three known script shells in the temporary historical export; obtain new Windows staging/hash output; repeat AssetRipper import/export using the combined APK+OBB root; then run the full GUID/MonoScript audit on that new export before changing any scene references.


## Part C — Full source-scene audit coverage review (28 Nov 2026)

### C2 / C3 — Historical audit artifact and coverage limitation
**Status: Partially completed; a complete current-main audit is now configured but not yet executed.**

Inspected the successful historical scene-audit artifact `14669134142` from run `44817172546`:
- 2,521 scene files scanned; 26,772 `m_Script` references.
- 26,733 placeholder references, 6 unknown references, zero unreadable scenes.
- The report indexed 5,188 script `.meta` GUIDs and found no duplicate GUIDs.

A workflow-source review found a material coverage limitation: that historical workflow's sparse checkout included `FF NOVA SPACE/Assets/Scenes` and `FF NOVA SPACE/Assets/Scripts`, but excluded `FF NOVA SPACE/Assets/Plugins`. Its reported 5,188 GUID index therefore must not be treated as a complete index of all project scripts; plugin/firstpass script metadata was absent from that job's working tree.

A direct recursive tree audit on current main `427c5cffad2ca641f2a4624a64f8017cd9ba365a` found:
- 5,194 `.cs.meta` files below `Assets/Scripts`.
- 226 additional `.cs.meta` files below `Assets/Plugins`.
- 5,420 total `.cs.meta` files under `Assets`.
- All 226 plugin script sidecars were absent from the previous audit workflow's sparse checkout.

Therefore the historical six unknown script references (all observed in Launcher) cannot be labeled as missing project scripts until the plugin sidecars are included. The new read-only full asset-link audit is designed to scan both `Assets` and embedded `Packages`, including the plugin metadata.

### Scene-tree comparison against the historical audit commit
Compared all scene files and sidecars between current main `427c5cffad2ca641f2a4624a64f8017cd9ba365a` and the historical audit commit `2ab9ab2ab44c862440ee27c68360bafbdb03fec4`:
- 2,521 scene YAML files exist in each tree; none were added or removed.
- 2,519 scene YAML files are byte-identical by Git blob SHA.
- All 2,521 scene `.meta` sidecars are byte-identical.
- Only `level5.unity` and `level7.unity` have different scene blobs.
- Current-main `level5.unity`: 447 `m_Script` references, 443 placeholder GUIDs, 4 references to `4faee3ac0b3179a8b2665bf3b953bf97`.
- Current-main `level7.unity`: 581 `m_Script` references, 577 placeholder GUIDs, 4 references to the same GUID.
- Relative to the historical audit commit, exactly eight placeholder references in those two scenes changed to that GUID. Its owning script metadata must be resolved by the full Assets/Plugins audit; no mapping is inferred or rewritten here.

The direct comparison proves the other 2,519 scenes and all scene sidecars in that historical artifact match current main, but it does not replace a fresh end-to-end audit of all serialized assets.

### Audit pipeline correction on the execution branch
Updated `.github/workflows/unity-scene-script-audit.yml`:
- Sparse checkout now includes every `.meta` file under Assets and Packages plus all serialized text extensions scanned by `audit_unity_asset_links.py`; it no longer omits Plugins.
- The trigger path filters now include those serialized assets and Packages metadata for both push and pull-request runs.
- The audit job reports full GUID totals, unresolved references, unresolved scripts, duplicate/malformed meta counts, and the existing scene script report.
- The GitHub Step Summary writer now uses the actual `GITHUB_STEP_SUMMARY` environment path.

**Not yet verified:** the corrected workflow has not completed a runner job. The previous actions failure mode (jobs finish before any steps, with empty step lists and no logs) remains a blocker. Do not treat the new workflow definition as an audit result.

### Current interpretation
- The 26,733 historical placeholder references are a verified count for the old source audit snapshot, not an assertion that the current project has no other unresolved source links.
- The 39 unresolved AssetRipper-export references from run `44788758405` are a separate finding in the exported project; they must not be conflated with the source project's placeholder GUID count.
- No scene YAML, GUID, `.meta`, or serialized component fields were modified in this audit-coverage correction.


## Part B2 / B5 / B6b — Windows binary staging job hardened (28 Nov 2026)

**Status: Workflow implementation prepared; execution remains blocked by hosted runner startup failures.**

- Reviewed the exact CLI contract of `tools/prepare_assetripper_input.py`: it defaults to repository-root `bin/Data` and `com.dts.freefireth`, accepts `--output-dir` and `--mode hardlink`, and verifies the final Android root. The Windows job paths match those defaults.
- Reviewed the exact CLI contract of `tools/audit_ff1622_obb_inputs.py`: it requires `--apk-data` and `--obb-data`, supports repeated `--assetripper-log` arguments, and computes SHA-256 only when `--sha256` is specified. The Windows workflow invocation matches those argument names.
- Added download of the real historical combined APK+OBB import artifact `assetripper-recovered-il2cpp-import-log` from run `44785305499`; the Windows audit now supplies that log through `--assetripper-log` so the helper can compare logged dependencies with the combined inputs.
- The audit job still emits reports to its artifact and computes SHA-256 for all staged APK/OBB data files; the separate critical-file checksum list verifies the metadata, native libraries and split APK payloads after staging.
- Historical AssetStudio raw logs were not found among the saved workflow artifacts reviewed in this batch. This job therefore does not claim a fresh comparison against both 4,499-path AssetStudio logs; that comparison remains name-only from the recorded historical CSV/report.
- No actual Windows staging folder or SHA-256 report has been created by this workflow yet. Latest runner attempts continue to terminate with `steps: null` before starting any job steps.

**Next:** get one runner attempt to execute the Windows job, validate hardlinks / SHA-256 / dependency counts from its artifacts, then run a fresh AssetRipper import and export only if the staging gate succeeds.


## Part E — PR #30 file-level inventory and separation (28 Nov 2026)

### E1 — Classify changed paths before any Spine port
**Status: Inventory completed; source/dependency review and Unity validation remain open.**

A fresh file-list retrieval for PR #30 returns **147 changed paths** (not the 79 mentioned in the earlier planning snapshot). The list classifies as:

| Class | Paths | Interpretation |
|---|---:|---|
| Spine runtime core | 42 | Core C# runtime types, attachments, skeleton, constraints, JSON/binary and geometry |
| Spine Unity integration | 35 | Renderer, mesh, skeleton/atlas assets, followers, animation state and Unity modules |
| Non-Spine reconstructed game/client code | 40 | Player/PlayerAttributes declarations, COW lifecycle, click effects, SceneGraphics/vegetation helpers, GCommon, TssSdt, CameraReflection, support types |
| Unity `.meta` sidecars | 10 | New GUID sidecars associated with added helper/system scripts; require reference/identity review |
| Analysis and test tooling | 15 | Static audits, Python reference-model tests and .NET 8 TssSdt source smoke harness |
| Documentation | 4 | Build readiness, movement model, Spine restoration, TssSdt recovery |
| Workflow | 1 | Recovery model test workflow |
| **Total** | **147** | |

Source identity:
- Spine reference is pinned to `EsotericSoftware/spine-runtimes` commit `9639bcc81722d7178fd9d1cdc1a3d55a4c91f989`.
- The restoration report says existing Unity `.meta` files were preserved, but newly added Spine support source files such as `AttachmentLoader`, `AttachmentType`, `BlendMode`, `ExposedList`, `IConstraint`, and `IUpdatable` do not yet have Unity-generated `.meta` sidecars.
- Timeline/Playable scripts are deferred because the project manifest does not declare `com.unity.timeline`.
- The report explicitly calls this source restoration, not a Unity build or Android build.

### E1 — Separate game-system changes from Spine
The same PR contains non-Spine system code and tests that must not be silently bundled into a Spine-only port. Examples:
- Player/movement data: `Player.cs`, `PlayerAttributes.cs`, `SceneGraphicsQuality.cs`, `SkyboardData` / `eoFJwfC` data support and `FFNOVA_MovementDataModels.cs`.
- Client framework: `COWGameBase`, `GameFacade`, `MatchGame`, click-effect and draw-line helpers.
- Scene/graphics: `SceneGraphics.cs`, dynamic generators, grass/tree systems, texture override, vegetation support types and `CameraReflection.cs`.
- GCommon lifecycle and timers: `GameEngine`, `TimeService`, `Timer`, `TimerAction`, object-pool and unique-ID utilities.
- Protected-value storage: `TssSdtDataTypeFactory`, `TssSdtLongSlot`, `TssSdtSmallFloat`, plus Python and .NET smoke tests.

The movement recovery report explicitly states that `Player.cs` remains an AssetRipper dummy shell; current movement work verifies selected type/field offsets and part of `PlayerAttributes.GetSpeedByType`, not a complete Player implementation or the full movement formula. The shared held-item modifier tail and some callee behavior remain unresolved.

The SceneGraphics audits are source-contract / field-layout checks. Their own documentation says they do not execute rendering, resolve reflection/dynamic-mesh algorithms, or prove Unity serialized/runtime parity.

The TssSdt report reconstructs the three-slot XOR storage contract from native ARMv7 evidence but leaves float-to-Int64 edge cases uncertain. A separate .NET 8 harness is intended to compile production C# files; the inspected report says a successful hosted run is still required.

### E1 decision
- PR #30 is **not** merged and no files from its 147-path change set were copied into the execution branch in this batch.
- Continue reviewing the 77 Spine runtime files as a candidate isolated source batch, with all existing .meta sidecars preserved and new support sidecars generated/recorded deliberately.
- Review the 40 non-Spine source files separately against native metadata and their own audits/tests; do not treat them as part of Spine restoration.
- Unity 2018.4.11f1 import/compile remains the first real integration gate before any Spine or game-system batch is marked complete.


### Latest execution attempt — runner startup result
Latest action runs for commit `5a231ad70a9c9e5e1649c38d5aee47f56951c0e5`:
- `46168422912` — guarded script-shell restoration: `unit-tests` failed before steps; `verify-final-export` skipped.
- `46168422921` — AssetRipper Android preflight: both `windows-staging` and `preflight` failed before steps.
- `46168422922` — Unity scene script reference audit: failed before steps.
- `46168423207` — Unity Asset Link Audit Tests: failed before steps.
- `46168422928` — FF1622 Unity Asset Link Audit: failed before steps.
- Every listed failed job reports `steps: null` and `logs_url: null`. This is not evidence of failing Python assertions, Windows hardlink creation, or AssetRipper execution; no command was started.
