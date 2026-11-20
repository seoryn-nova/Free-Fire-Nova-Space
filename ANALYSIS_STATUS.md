# Free Fire 1.62.2 — IL2CPP Analysis Status

Last verified: 2026-11-20 (UTC)  
Target: Free Fire 1.62.2, Unity IL2CPP, ARMv7 / ELF32

## Verified recovery inputs

The recovery workflow validates the input hashes before processing:

| Input / output | Size | SHA-256 |
|---|---:|---|
| Decoded `libil2cpp.so` | 68,578,004 bytes | `4d4dac5bc9c447721a0f3b27b0de3c55c885dc46b997d6f3bf0d893eefb2d665` |
| Sanitized `global-metadata.dat` | 15,392,528 bytes | `072b7ce38b12a6d6f5afd6ccca0cc7740c565ee3cf3172db9fdb9c34571bfd69` |

Validated registration addresses:

- CodeRegistration: `0x03F76348`
- MetadataRegistration: `0x03F76380`

The metadata validator decodes the page-XOR protected generic tables using a 4,096-byte page size and mask `0x1F1F1F1F`. The decoded GenericMethodTable has 89,944 records and zero invalid method, method-pointer, or invoker indexes. The decoded MethodSpec table has 91,178 records and zero invalid method-definition, class, or generic-instantiation indexes.

## Recovered declarations and symbol index

Il2CppDumper v6.7.46 completed with no manual registration prompts and produced 38 DummyDll assemblies.

The recovered `dump.cs` is 26,884,538 bytes and contains 14,485 TypeDef markers. The searchable index contains:

- 14,485 type records
- 86,752 method records
- 83,651 methods with native RVAs
- 3,101 methods without RVAs
- 71,165 field records
- 83,651 Ghidra symbol labels
- 37 assembly images

For the main `Assembly-CSharp.dll`, the index contains 11,492 types, 65,896 methods, and 64,603 method RVAs.

These are recovered declarations, signatures, offsets, and addresses. DummyDll and `dump.cs` do not contain the original native method implementations.

## Focused ARMv7 native disassembly

The Cpp2IL focus filter retained the selected startup, match, player, network, and server-configuration methods. The completed run generated:

- 7 type-level disassembly files
- 52 selected methods
- 52 methods with native ARMv7 disassembly
- 7,356 native ARM instructions
- 52 methods without lifted ISIL

### Important Cpp2IL limitation

The pinned Cpp2IL release `2022.1.0-pre-release.21` has an `ArmV7InstructionSet.GetIsilFromMethod()` implementation that returns an empty instruction list. The CLI can still emit raw ARMv7 disassembly, but this release does not lift ARMv7 instructions into ISIL. This is an upstream architecture-support limitation, not a failed metadata decode or a failed project filter.

Pinned source: https://github.com/SamboyCoding/Cpp2IL/blob/2022.1.0-pre-release.21/Cpp2IL.Core/InstructionSets/ArmV7InstructionSet.cs

The CI manifest records the limitation explicitly; do not treat an `ISIL:` section marker as generated ISIL code.

### Player method entry points

| Method | RVA / VA shown by Cpp2IL | Native instructions |
|---|---:|---:|
| `OnOnDestroy` | `0x8131CC` | 190 |
| `OnAwake` | `0x815E60` | 8 |
| `TakeDamage(woZmHkA...)` | `0x845C44` | 109 |
| `TakeDamage(Int32...)` | `0x845DF8` | 1,616 |
| `StartPendingRevive` | `0x868888` | 355 |
| `StopPendingRevive` | `0x868E14` | 588 |
| `ReviveInitState` | `0x869744` | 205 |
| `ReviveClearDamageZone` | `0x869A78` | 29 |
| `get_CurHP` | `0x847738` | 30 |
| `set_CurHP` | `0x81D27C` | 30 |
| `get_MaxHP` | `0x8477B0` | 30 |
| `get_CurrentDeathCount` | `0x879134` | 30 |
| `GetDeathCount` | `0x86DE28` | 30 |
| `OnPlayerTotalDamageChanged` | `0x880E7C` | 184 |

The focused index is exported as `armv7-method-index.csv` with type, signature, source file, start/end address, instruction count, native-disassembly availability, and ISIL status.

## Ghidra handoff

1. Extract `Il2CppDumper-Native-Analysis-FF1622.zip` from the recovery artifact.
2. Import `libil2cpp-decoded.so` into Ghidra as an ELF32 ARM little-endian program.
3. Run `tools/GhidraImportIl2CppSymbols.py` from Ghidra's Script Manager.
4. Select `symbol-index/ghidra_symbols.csv` from the same recovery artifact.

The current Ghidra importer creates labels only. It does not create functions, rewrite code, or change the binary. Use the focused ARMv7 disassembly archive and CSV to prioritize function analysis after symbol import.

## Latest verified CI outputs

- Recovery and indexing run: https://github.com/seoryn-nova/Free-Fire-Nova-Space/actions/runs/44750107222
- Recovery artifact: https://github.com/seoryn-nova/Free-Fire-Nova-Space/actions/runs/44750107222/artifacts/14635650153
- ILSpy C# decompilation run: https://github.com/seoryn-nova/Free-Fire-Nova-Space/actions/runs/44750197789
- ILSpy C# artifact: https://github.com/seoryn-nova/Free-Fire-Nova-Space/actions/runs/44750197789/artifacts/14635360672

The ILSpy artifact contains a C# project generated from the Il2CppDumper DummyDll reference assemblies. It is useful for inspecting type and member declarations, not for recovering original native method bodies.


## Player combat and revive analysis

Initial static-analysis findings for the recovered Player combat, health, revive, and total-damage replication paths are documented in [PLAYER_COMBAT_ANALYSIS.md](PLAYER_COMBAT_ANALYSIS.md). The report records observed call sites and address-level behavior, and separates confirmed facts from unresolved helper semantics. No game logic or binary was modified.


The second analysis pass also traced conditional damage modifiers in `woZmHkA.AfNenhd`: hit-category lookup, limb damage increase, headshot damage decrease, front-facing damage reduction, Free Symbols Mode weapon-type adjustment, and an additional damage-reduction helper. See section 7–8 in `PLAYER_COMBAT_ANALYSIS.md`; several helper/data semantics remain explicitly unresolved.


Further tracing resolved two damage helpers: `0x2917944` is a floating-point max operation, making the damage-reduction factor `max(0, 1-rate)`; the FS-mode weapon-type lookup veneer at `0x138A9F4` resolves to generic dictionary lookup code at `0x328ED0C`, consistent with `Dictionary<uint,float>.TryGetValue`. The caller applies `1 + matchedRate` when a key is found.


A deeper pass identified the `PlayerAttributes` scale-map architecture: `Damage=1` and `DamageReduce=3` are distinct maps stored in `Dictionary<int,dlaSAEu>`. Each map stores named factors in `Dictionary<string,float>` and recomputes an aggregate multiplier by multiplying all entries; values are clamped to a minimum of zero. Also corrected the interpretation of `GetDamageReductionRate()`: it aliases the `InVehicleDamageReductionRate` field at offset `+0x60`, and is used on a guarded Player path. See sections 9–10 in `PLAYER_COMBAT_ANALYSIS.md`.


The health/death replication map is now documented in `PLAYER_COMBAT_ANALYSIS.md` sections 11–12: Player replication has 86 slots; IDs 0/1 are `ushort` CurHP/MaxHP initialized from `GameModeSetting.PlayerMaxHP` (fallback 200), and ID 29 is a zero-initialized `byte` used for current death count. The dedicated `OnPlayerDeadCountChanged` callback updates spectator and match UI and dispatches event `0x39E`. `OnSyncReplicationData(BinaryReader)` feeds the PRI data pool and triggers `OnPRIInitialized` on first-receive state. The server-authority direction remains unresolved and is explicitly marked as such.


A call-graph pass now connects `MatchGameClient.HandleRecvPacket` (UDP receive queue and message dispatch) to `COW.GamePlay.}vtmOXQ.TuETvr](BinaryReader)`, then `MatchGame.GetRepEntity(id)` and `ReplicationEntity.OnSyncReplicationData`, which updates the entity PRI pool. `MatchGame.OnSyncReplicationData` separately forwards global match replication into `m_GRIDataPool`. The report explicitly leaves server authority/acceptance unproven and explains why `COWReplicationEntity.IsLocalEntity() = !GameFacade.IsOnlineGame()` is not an authority check.


Revive caller tracing identified the `message.Vp]Ln|a` UDP message as an input to pending-revive scheduling. Its `UnSerialize(BinaryReader)` reads the uint at offset `+0x14`; `COW.GamePlay.`ZtmgF.dtyCvcl(Vp]Ln|a)` passes that value into its manager's state-2 path, which forwards it to `Player.StartPendingRevive(uint)`. The Player method converts GameTime to milliseconds and adds this input to form the stored deadline. The manager's observed state paths include 2→StartPendingRevive, 0→StopPendingRevive(true), and 3→StopPendingRevive(false). Message sender authority remains unproven. See section 14 of `PLAYER_COMBAT_ANALYSIS.md`.


A second revive-message path is documented in section 15 of `PLAYER_COMBAT_ANALYSIS.md`: `message.^esuYr` is a `UDPClientMessageBase` containing two uints and a nested `}cCalCR` message. Its handler `COW.GamePlay.`ZtmgF.vgRt|u^` calls the shared revive manager path and then `Player.ReviveInitState(Vector3, Quaternion, uint)`. Exact nested-field mapping to pose arguments is still unproven.


The replication authority investigation now distinguishes local writes from transport: concrete `ReplicationDataPool.SetData<ushort>` at `0x1E56A58` updates the in-memory slot and invokes registered callbacks through `MethodBase.Invoke`, but contains no direct UDP send. `MatchGameClient.Send` at `0x19B69A4` serializes a `UDPClientMessageBase` and calls `UDPSession.Send` at `0x1E7A9C8`; no direct bridge from Player health slots to this API has been established. Server authority remains unresolved (report section 16).


Movement/weapon analysis has been added in sections 17–18 of `PLAYER_COMBAT_ANALYSIS.md`. The `Player.UpdateKinematics` method is confirmed as a vehicle-aware locomotion state dispatcher (controller values 0–12, separate helper RVAs, chair/catapult/parachute paths); `IsGrounded` is component-backed; `IsMoving` requires controller state 6 plus non-zero movement. `UpdateAiming` checks weapon/autofire state, vehicle-passenger firing restrictions, camera/aim origin, target geometry and friend filtering. `StartFiring` has a guarded local event ID `0x42`; `ReloadWeapon` dispatches event `0x150`; swap routines check local status, cooldown, falling/catapult state and item/weapon resolution.


Build readiness assessment added in `BUILD_READINESS.md`. The ILSpy artifact is a DummyDll-derived reference/stub project and cannot supply original gameplay method bodies. A later repository-wide tree audit corrected the initial root-only assumption: the actual Unity project is already present under `FF NOVA SPACE/` with ProjectSettings, Packages, Assets, and Library. The current export still contains dummy gameplay scripts and placeholder MonoBehaviour script GUIDs; the next critical step is a fresh AssetRipper re-import using the committed APK/OBB staging utility. Admin-panel scope remains deferred and restricted to a private backend owned by the project.


## Unity project and scene-streaming recovery update (2026-11-20)

The Unity project was located at `FF NOVA SPACE/` (Unity `2018.4.11f1`); the earlier root-only inspection was incorrect. The current branch's Build Settings were verified to contain 2,521 enabled scenes, all with unique non-zero GUIDs, from `Launcher.unity` through `level2520.unity`. The repository also contains the extracted OBB/APK Data inputs documented in `AuxiliaryFiles/ASSET_RIPPER_REIMPORT_GUIDE.md`.

Field/type declarations have been restored on this branch for `SceneCollection`, `SceneCollectionExt`, `SceneSplit`, `SceneSplitManager`, `SceneSplitterSettings`, `WorldStreamer.Streamer`, and the original `IPreviewLayer` interface. Existing script `.meta` GUIDs were preserved. The restored `Streamer` preview callbacks remain compatibility placeholders; its load/unload algorithms are not reconstructed.

A more important scene blocker was found: four representative exported scenes (`level1`, `level4`, `level22`, `level36`) use the same AssetRipper placeholder `m_Script` GUID for every parsed MonoBehaviour reference, and the original serialized component fields are absent. None of those references points to the restored script GUIDs. Do not mass-replace the GUID: the original component-to-script mapping and field values must be recovered by a fresh AssetRipper re-import of the already committed APK/OBB inputs.

See `SCENE_STREAMING_LAYOUT.md` for the exact fields, script GUIDs, sample reference counts, and re-import procedure. `BUILD_READINESS.md` now reflects the corrected project location and the actual blockers. No Unity editor compilation or Android APK build has been executed in this analysis environment.


## Confirmed Unity project tree audit (2026-11-20)

- Unity project root: `FF NOVA SPACE/`; editor version: `2018.4.11f1`.
- `Packages/manifest.json`, `ProjectSettings/`, `Assets/`, and `Library/` are present.
- `EditorBuildSettings.asset` contains 2,521 enabled scene entries, build indexes 0–2520, and 2,521 unique non-zero GUIDs. The companion `AuxiliaryFiles/scene_order_mapping.csv` has 2,521 contiguous rows and 2,521 unique exported scene paths/blob SHAs.
- APK/OBB inputs are present at `bin/Data` and `com.dts.freefireth/assets/bin/Data`; `AuxiliaryFiles/ASSET_RIPPER_REIMPORT_GUIDE.md` and `tools/prepare_assetripper_input.py` define the safe staging procedure.
- The current Unity project is not ready for a playable Android build: representative gameplay scripts are AssetRipper dummy classes, four representative scenes contain placeholder `m_Script` GUIDs on every parsed MonoBehaviour reference, and original serialized component fields are absent.
- The Android player settings do not yet specify a usable application identifier, bundle code, min/target SDK, target architecture, or scripting backend. These must be configured for a separate owner-controlled test build after scene/script restoration.
- No Unity Editor compile or Android APK build has been run in this environment. This status is distinct from the successful IL2CPP recovery/decompilation CI jobs.

See `BUILD_READINESS.md`, `SCENE_STREAMING_LAYOUT.md`, and `AuxiliaryFiles/ASSET_RIPPER_REIMPORT_GUIDE.md`. The correct next operation is to stage the existing APK/OBB Data, re-import into AssetRipper using a separate output directory, and validate restored MonoScript references before merging any re-export into `FF NOVA SPACE/`.


A read-only scene-script reference audit was added: `tools/audit_unity_scene_scripts.py`, with unit tests in `tools/test_audit_unity_scene_scripts.py`. After a fresh AssetRipper re-import, it scans all exported scenes, reports project `.cs.meta` matches, placeholder `m_Script` GUID counts, unknown references, and duplicate script GUID diagnostics. It never edits project files. Run the test and audit commands documented in `BUILD_READINESS.md` before accepting re-exported scene files.


AlphaIsland restoration milestone: the 26 original `SceneSplitManager` MonoBehaviour records in `level2494.unity`–`level2519.unity` were restored using the validated JSON payload manifest. The script GUID was replaced only for those exact matched component PathIDs; original GameObject PathIDs and payload fields were preserved. Independent validation confirmed all 26/26 names, positions, sizes, colors, and script references. See `SCENE_STREAMING_LAYOUT.md` and `BUILD_READINESS.md`. SceneCollection/WorldStreamer data in `level5` and `level7` remains the next restoration target.


The whole-project scene-script audit completed successfully in GitHub Actions run 44778345664. Results: 2,521 scenes scanned; 26,772 total script references; 26,733 placeholder references across 2,502 scenes; 33 references resolving to current project .cs.meta GUIDs; 6 other GUID references; 0 unreadable scenes; 0 duplicate script-meta GUID diagnostics. The workflow's unit tests, full scan, and JSON artifact upload succeeded. Details are in SCENE_SCRIPT_AUDIT_BASELINE.md (artifact 14650602748). This confirms a full AssetRipper re-import is required; scene script GUIDs must not be mass-replaced.


## AssetRipper Android input layout correction (2026-11-20)

A source-level inspection of AssetRipper's AndroidGameStructure showed that Android detection expects the input root to contain both assets/bin/Data and lib; IL2CPP detection then locates libil2cpp.so under lib and metadata under assets/bin/Data/Managed/Metadata/global-metadata.dat. The previous staging helper made a Data-only directory and did not preserve that root structure. The helper has now been corrected to stage the full extracted APK root and overlay OBB Data at assets/bin/Data, preserving native libraries at lib/armeabi-v7a/.

- Updated tool: tools/prepare_assetripper_input.py
- Default output: FFNOVA_ASSETRIPPER_ANDROID/
- Staging unit tests: 3 passed in GitHub Actions run 44779189086.
- Full-data preflight: workflow run 44779493588 is validating the actual APK+OBB tree and collision-free merge.
- Updated instructions: AuxiliaryFiles/ASSET_RIPPER_REIMPORT_GUIDE.md.
- AssetRipper reference: https://github.com/AssetRipper/AssetRipper/blob/master/Source/AssetRipper.Import/Platforms/AndroidGameStructure.cs

Do not use the older FFNOVA_ASSETRIPPER_INPUT/Data/ layout for the next import. The new staging path is structurally compatible with AssetRipper's Android detector, but no fresh AssetRipper export or Unity build has yet been executed.



The corrected Android staging utility passed a full-data dry-run against the actual repository in GitHub Actions run 44779493588: APK root 766 files / 144,723,913 bytes; OBB Data 33,181 files / 1,795,730,091 bytes; total 33,947 files / 1,940,454,004 bytes (1.81 GiB); zero path collisions. It verified assets/bin/Data, lib/armeabi-v7a, global-metadata.dat, libil2cpp.so, and libunity.so. No source files or directories were created or modified. Hardlink creation and AssetRipper import remain the next operations.


## AssetRipper IL2CPP initialization diagnosis (2026-11-20)

The first AssetRipper APK import detected Android, IL2CPP, Unity 2018.4.11f1, and metadata 24.1, but Cpp2IL failed with GetMethodSpec: index 522130956 >= length 91178 and AssetRipper fell back to the Unknown backend. A new report records the exact log evidence and recovery-pair provenance: ASSET_RIPPER_IL2CPP_FAILURE_ANALYSIS.md.

A second workflow now tests the already validated libil2cpp-decoded.so and global-metadata-sanitized.dat from recovery artifact 14635650153 against the full APK+OBB Android root. It validates both SHA-256 hashes, overlays the files only into the separate hardlink staging root, and fails if the Unknown-backend fallback or MethodSpec exception remains. Workflow run: 44785305499. The first attempt failed before extraction because its GitHub token expression was escaped incorrectly; that expression has been corrected in the current run. No Unity export or APK build has been performed yet.


## Recovered IL2CPP import succeeded (2026-11-20)

The full Android APK+OBB import passed in GitHub Actions run 44785305499. It used the verified decoded native binary and sanitized metadata from recovery artifact 14635650153, preserved original source files, and initialized the IL2CPP model successfully. Log highlights: Unity 2018.4.11f1, metadata 24.1, code registration 0x03F76348, metadata registration 0x03F76380, Initialized Binary in 57ms, 86,752 method definitions mapped, and asset processing completed. The previous GetMethodSpec exception and Unknown-backend fallback are absent. Log artifact: 14654286753.

A separate isolated Unity export workflow is now running: 44785947853. It exports to FFNOVA_UNITY_EXPORT and validates ProjectSettings, Packages, scene files, and MonoBehaviour script references before uploading a Unity project artifact. Level2 remains a stub/declaration export; a Unity compile, device test, and playable flow have not yet been established.


The successful full-input import log contains 2,521 unique level file names spanning level0–level2520 with no missing numeric index. Six repeated level-name detections are present and will be checked against the original 2,521-row scene-order mapping during post-export validation. This is file-discovery coverage, not yet a claim that all scenes are fully restored.


## First Unity export diagnostics and follow-up

The first complete AssetRipper export finished all 43,791 export items, but its quality gate rejected the result. Log analysis established 44 invalid script-ID warnings involving four types (DrawCircle 37, COW.SceneHelper 4, DrawRectangle 2, NGUIDebugLabel 1), plus 13 MonoBehaviour layout errors (SceneGraphics 8, FrontEndClickEffect 4, InGameClickEffect 1) and 4 C# decompilation failures. Detailed counts and type names are in ASSET_RIPPER_IL2CPP_FAILURE_ANALYSIS.md.

AssetRipper source shows invalid Script IDs are failed assembly/namespace/class lookups, not scene GUID mistakes. A controlled experiment now replaces only Assembly-CSharp and Assembly-CSharp-firstpass in the AssetRipper IL2CPP manager with verified Il2CppDumper DummyDlls after Cpp2IL initializes, retaining Cpp2IL's Unity/system assemblies. Workflow 44787891735 measures whether this reduces MonoScript and layout failures.

The improved export workflow 44787168844 also writes an unconditional JSON audit report, attempts the original 2,521-scene mapping on the export via a symlinked test root, and uploads an unvalidated project artifact for diagnostics if the gate fails. No build-ready project or APK has been established yet.


The second Unity export workflow (44787168844) successfully exported assets and reached scene repair/audit, but the audit looked at the outer output folder instead of AssetRipper's nested `ExportedProject/` path. The output was 4.7 GB, but the scanner saw no Assets folder because of this path mismatch; scene build-settings preflight likewise looked in the wrong folder. This was a workflow path bug, not proof that AssetRipper exported zero content. Fixed all subsequent workflow paths to use `FFNOVA_UNITY_EXPORT/ExportedProject/` and launched run 44788758405. The actual script/MonoBehaviour quality is still pending the corrected report.


## Local Unity build handoff

A Windows-side guide has been added at `UNITY_LOCAL_BUILD_TEST.md`. It targets Unity 2018.4.11f1 and covers the validated project artifact, first import, scene build-order check, Android smoke build, and the exact diagnostics to send back if compilation fails. It explicitly distinguishes project/asset export validation from a completed playable game; Level2 still does not restore original IL2CPP gameplay method bodies.


## DummyDll override comparison result

The controlled custom AssetRipper experiment completed in GitHub Actions run 44789350477. It injected both `Assembly-CSharp` and `Assembly-CSharp-firstpass` from the verified Il2CppDumper artifact and ran the full export. The results were unchanged against the standard export baseline: 44 invalid Script IDs, 13 layout mismatches, and 44 MonoBehaviour structure warnings. The unresolved types and layout-failure classes are unchanged. The experiment therefore does not improve recovered component coverage. No original project or APK/OBB source was edited by this experiment. 


## Final Unity scene identity restoration completed (2026-11-20)

GitHub Actions run 44809966355 completed successfully and produced the final recovered Unity project artifact (ID 14664344886; 1,508,087,964 bytes compressed) plus a focused verification report artifact (ID 14666885230). The project is on branch analysis/player-combat-2026-11-20; main remains unchanged.

The repair matched the legacy levelN scene metadata to the fresh AssetRipper export's original scene paths by the 2,521-entry build index. It restored all 2,521 source scene .meta sidecars, remapped 2,520 scene GUID identities and 7,555 serialized GUID references across 5,041 text files, and normalized five EditorBuildSettings GUID fields by validated path/index. The final build-settings and script audit steps both passed: 2,521 scene entries/unique GUIDs; 26,772 m_Script references; 26,733 resolve to project script .meta files; zero known placeholder references; zero unreadable scenes; zero duplicate script GUID diagnostics.

The remaining 39 unresolved script references belong to three GUIDs: DrawCircle (34), COW.SceneHelper (4), and DrawRectangle (1). A focused follow-up workflow (run 44811098386) downloads only the final artifact inside a GitHub runner and inspects these source/export scripts, .meta files, and scene component blocks. Do not mass-rewrite references or add placeholder scripts until the serialized component payloads are checked.

The export log retains 44 invalid Script ID warnings, 13 MonoBehaviour layout errors (SceneGraphics 8, FrontEndClickEffect 4, InGameClickEffect 1), and four decompiler error entries for Spine/Unity/MeshGeneratorBuffers.cs and COW/GamePlay/hrVfLa-.cs. The scene GUID restoration does not repair those layout or decompilation errors.

No Unity Editor compile, Android APK build, APK installation, or device smoke test has yet passed. This is a scene-identity-restored Unity export, not a playable APK. The next gate is to resolve the three remaining script GUID identities and serialized layouts, then compile with Unity 2018.4.11f1 and run an isolated Android smoke build using UNITY_LOCAL_BUILD_TEST.md.


## Guarded restoration of the three remaining scene script identities (2026-11-20)

A separate, allow-listed restoration utility was added at `tools/restore_missing_script_stubs.py`. It copies only the original DrawCircle, COW.SceneHelper, and DrawRectangle C# shells and their matching source `.meta` files into a separate recovered-export folder. Before copying, it checks the exact source GUID and verifies that each source file is still only an empty AssetRipper shell. It refuses duplicate GUIDs, conflicting destinations, non-empty source implementations, or source/export directory overlap. Dry-run is the default; the workflow explicitly opts into applying the copy to a temporary downloaded export. It does not modify scene YAML or the checked-out source Unity project, and it does not restore gameplay method bodies.

Seven unit tests now pass in GitHub Actions run 44812786703, covering dry-run behavior, exact GUID/path handling, copy/idempotency, refusal to overwrite, metadata mismatch, non-empty source scripts, and source/export isolation. The separate scene-reference audit also passes in run 44812786560.

The earlier scene-only report counted 39 references: DrawCircle 34, COW.SceneHelper 4, DrawRectangle 1. A broader scan of serialized Unity assets found 40 references: DrawCircle 35, COW.SceneHelper 4, DrawRectangle 1. The additional DrawCircle reference is in `Assets/Resources/ingame/levelobject/training/Training_Zeppelin.prefab`; the other 34 DrawCircle references are in scene YAML.

GitHub Actions run 44812734117 downloaded the final export, copied all three source-verified C# shells and their `.meta` sidecars into its isolated temporary project, and reported the same 35/4/1 counts after the copy. Because the restoration tool only reports a nonzero post-copy count when that GUID is present in the export's script metadata index, the report confirms all three allow-listed GUIDs resolve. The report artifact is 14667952499. That run itself was marked failed only because its workflow still expected the outdated scene-only DrawCircle count of 34. The expected full-export count was corrected to 35; run 44812774462 is re-running the corrected gate against the same final project artifact.

This is a script-binding compatibility repair only. All three copied scripts are intentionally empty AssetRipper shells; original behavior is not recovered. No Unity Editor compile, Android APK build, APK install, device smoke test, or playable game flow has been established by this change.

## Related static-analysis reports

- [Player Combat and Revive Static Analysis](PLAYER_COMBAT_ANALYSIS.md)
- [Startup and Match-Network Static Analysis](GAME_STARTUP_NETWORK_ANALYSIS.md)
- [Ghidra ARMv7 function-entry importer guide](tools/GHIDRA_ARMV7_FUNCTION_IMPORT.md)


## Latest work continuation — combat trace and Unity script identity

The Player native-analysis report now includes section 19, covering additional conditional branches in `woZmHkA.AfNenhd`: skill-damage scaling and `SkillBuff` classification, geometry-gated `BackAttack`, the conditional fist-strengthening scale, Four Symbols headshot/bit-armor rates, and Reborn-final-zone AP reduction. The report preserves unresolved obfuscated helper semantics rather than turning them into speculative C# code.

The final-export script-shell restoration was verified by push workflow run [44812774462](https://github.com/seoryn-nova/Free-Fire-Nova-Space/actions/runs/44812774462). The machine-readable report artifact is [14668317276](https://github.com/seoryn-nova/Free-Fire-Nova-Space/actions/runs/44812774462/artifacts/14668317276). The tool copied only three source-matched empty C# shells and their matching `.meta` files into a temporary copy of the recovered export, resolving 40 serialized references (DrawCircle 35, COW.SceneHelper 4, DrawRectangle 1). One DrawCircle reference is in the Training_Zeppelin prefab; the scene-only audit therefore counts 39.

The old placeholder-heavy audit in `SCENE_SCRIPT_AUDIT_BASELINE.md` is a historical first-export snapshot. The final export has zero AssetRipper placeholder GUIDs. The later script-shell restore handles the 39 scene references and one additional prefab reference, but it does not repair the separate AssetRipper MonoBehaviour layout/decompilation warnings.

A further workflow change now attempts to publish a prepared Unity-export artifact with these three identities already restored. Its current GitHub Actions run was created, but both jobs failed before any step ran (`runner_id=0`, empty step lists); no new prepared-project artifact has been produced yet. The previously verified local restoration instructions in `UNITY_LOCAL_BUILD_TEST.md` remain the usable path.

The Unity Editor compile, Android Gradle/APK build, install, and device smoke test remain outstanding. Use the local guide and keep the 2,521-scene build order unchanged.
