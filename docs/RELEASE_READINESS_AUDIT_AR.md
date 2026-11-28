# FF Nova Space — Release Readiness Audit
**Date:** 2026-11-19  
**Audited branch:** `main`  
**Audit branch:** `work/release-audit-2026-11-19`  
**Unity editor declared by project:** `2018.4.11f1`

## Scope and method
This is a static repository audit performed against the Git tree and selected source files on 2026-11-19. It is not a Unity Editor build, runtime test, or permission/legal review. Findings below distinguish verified facts from items that still require local validation.

## Verified repository facts
- Repository project root is `FF NOVA SPACE/`; the root contains `Assets/`, `Library/`, `Packages/`, and `ProjectSettings/`.
- `ProjectSettings/ProjectVersion.txt` declares Unity `2018.4.11f1`.
- The complete `Assets` Git tree contains 43,962 entries, including 2,521 `.unity` files and 5,414 `.cs` files.
- The tracked `Library/` folder is present in the repository.
- The root of the repository also contains `AuxiliaryFiles/path_id_map.json`.
- No Dedicated Server project or `.csproj` was present in the inspected repository root tree. A separate server archive discussed outside this repository is not integrated here.

## Critical findings

### 1. Scene build list does not match the extracted scene tree
- `ProjectSettings/EditorBuildSettings.asset` contains 2,521 enabled scene entries.
- Exactly 2,520 of the 2,521 build entries point to scene paths that do not exist in the current Assets tree.
- Those same 2,520 entries have the all-zero GUID.
- The only path that resolves to an existing scene file is `Assets/Scenes/Launcher.unity`, and it is the only entry with a non-zero GUID.
- In the current `Assets/Scenes` tree, the only non-numeric scene file is `Launcher.unity`; the remaining 2,520 scene files use names of the form `levelN.unity`.
- Expected paths such as `Assets/Scenes/Game/Loading.unity`, `FrontEnd.unity`, and named PVP mode scenes do not resolve to files in the inspected tree.

**Impact:** the existing Build Settings list cannot be treated as a valid executable scene flow. Do not bulk-rewrite it or invent scene aliases. First identify each numeric scene's real role and dependencies, then create a deliberately small, verified build scene list.

### 2. Important gameplay C# files are AssetRipper dummy stubs
The following files were fetched and inspected:
- `Assets/Scripts/Assembly-CSharp/COW/GamePlay/Player.cs`
- `Assets/Scripts/Assembly-CSharp/COW/GamePlay/Match.cs`
- `Assets/Scripts/Assembly-CSharp/COW/GamePlay/DamageInfo.cs`
- `Assets/Scripts/Assembly-CSharp/COW/GamePlay/Projectile.cs`
- `Assets/Scripts/Assembly-CSharp/COW/GamePlay/LevelDamageZone.cs`

All five contain AssetRipper's generated `Dummy class` explanation and no original gameplay implementation. Their filenames and component types are not evidence that their behavior is implemented.

**Impact:** scripts cannot be assumed to reproduce the original game's runtime behavior. Recovering serializable fields, matching class identities, or writing new gameplay behavior must be handled separately and verified against scene/prefab references.

### 3. Unity project identity/build configuration needs review
- `ProjectSettings/ProjectSettings.asset` reports `productName: Free Fire` and `bundleVersion: 1.62.2`.
- The inspected `applicationIdentifier` field is empty (`{}`).
- Android package identifier, signing, SDK/target API, and release build configuration require explicit verification before producing a distributable build.

### 4. Generated Unity cache is tracked
The repository contains `FF NOVA SPACE/Library/`. This is generated editor cache and should not be newly tracked. Adding ignore rules does not untrack existing files; removal from Git must be a separate, reviewed cleanup with a backup and confirmation.

### 5. No server project is integrated into this repository
The inspected repository root has no dedicated server source tree, solution, or project file. A backend archive previously discussed in the conversation is separate and must be reviewed, imported under a clearly separate server directory, and built independently from the Unity 2018 client.

## Static audit automation
The audit branch now includes:
- `tools/ffnova_audit.py`: read-only, standard-library audit for scene paths/GUIDs, AssetRipper dummy scripts, package manifest validity, Android application ID, and tracked Unity cache files.
- `tests/test_ffnova_audit.py`: regression tests for missing scenes, zero GUIDs, metadata GUID mismatches, malformed package manifests, and the no-write guarantee.
- `.github/workflows/static-audit.yml`: runs the Python tests and generates Markdown/JSON audit artifacts. It uses sparse checkout for `Assets/`, `Packages/`, `ProjectSettings/`, and the audit code; the generated `Library/` folder is not checked out into the CI workspace.

This workflow is a static repository check only. It does not compile the Unity project, build the Android client, or validate runtime behavior.

## Immediate remediation order
1. Preserve `main`; work only on a dedicated feature/audit branch.
2. Produce a scene inventory that maps each `levelN.unity` to object names, root objects, referenced script GUIDs, and dependencies.
3. Build a small verified scene flow beginning with `Launcher`; do not enable nonexistent named paths.
4. Audit all script files for dummy stubs and inventory the MonoBehaviour GUIDs referenced by scenes/prefabs.
5. Reconstruct only the minimum client systems needed for the first playable vertical slice.
6. Integrate the standalone server in a separate project; define and version the client/server API before implementing features.
7. Run the exact Unity editor build locally, then add automated server/unit/integration tests. A static GitHub audit cannot substitute for Unity compilation or device testing.

## Release gate
Do not label the project release-ready until:
- Unity imports and compiles with zero errors.
- The intended startup scene and complete scene transition flow work.
- A packaged client can reach the independent server.
- A full match can start, run, finish, and persist its result.
- Reconnect, invalid requests, disconnects, and server restart paths are tested.
- Android application ID, signing, SDK/API target, permissions, and install/update behavior are verified.
- Critical and blocker defects are zero; remaining defects are triaged and documented.

## Not claimed by this audit
This audit does not claim full protocol compatibility, 95% feature parity, complete recovery of the original source code, legal authorization, or a successful Unity build. Those require separate evidence.


## Scene and script GUID inventory automation
The audit branch now adds `tools/ffnova_scene_inventory.py`, a read-only parser for Unity text-YAML scene files and C# `.meta` GUIDs. It produces:
- A per-scene GameObject and MonoBehaviour component inventory.
- A GUID-to-C# script mapping, preserving ambiguous duplicate GUIDs rather than selecting one arbitrarily.
- Resolved, unresolved, zero-GUID, missing-GUID, and duplicate-GUID component counts.
- Per-GUID usage counts and scene samples, plus a dummy-marker heuristic.
- Markdown and JSON reports as workflow artifacts.

The parser indexes `Assets/**/*.cs.meta` and `Assets/**/*.dll.meta`. DLL references are identified as assemblies, not misreported as source files. References to package/plugin code outside the Assets tree may still appear unresolved and require a separate package index. A resolved GUID is not proof that a script is complete or compiles. The inventory does not edit scene files, GUIDs, scripts, Build Settings, or the Unity cache.

The CI workflow runs dedicated inventory regression tests before generating the reports. A successful run validates the parser against its fixtures and confirms it leaves fixture project files unchanged; it does not replace importing the project in Unity 2018.4.11f1 or running a player build.


## Launcher component crosswalk
A new report, \`docs/LAUNCHER_COMPONENT_CROSSWALK_AR.md\`, maps all 13 MonoBehaviour instances in \`Launcher.unity\` to their matching C# stub GUIDs and the corresponding \`types.cs\` TypeDefIndex. It records true inheritance chains for NGUI types and identifies the AssetRipper inheritance flattening in the stubs.

The crosswalk marks native method ranges as candidates from \`types.cs\`, not verified disassembly. It also records that the unresolved components across the other scenes share one repeated script GUID, without assigning that GUID a guessed managed type.


## Launcher ARM entrypoint validation
A first disassembly pass was run against the matching 32-bit ARM \`libil2cpp.so\` for 13 method-start addresses listed in \`types.cs\`. Each selected address decoded to a plausible ARM function prologue. This validates that the selected starts land on executable ARM code, but does not by itself validate full method bodies, end boundaries, or every decompiler pseudocode listing. See \`docs/LAUNCHER_COMPONENT_CROSSWALK_AR.md\` for the address table and limits.


## Remote console network path
Disassembly confirms that the \`RemoteConsoleBase\` constructor writes \`0x2B02\` (decimal port 11010) to the \`m_LocalPort\` field, and \`GameStartup.StartGame\` calls \`InitRemoteConsoleServer\`; the wrapper proceeds into \`InitUDPClient\`. The exact local bind address and authentication/authorization behavior remain unverified. Treat this as a security-sensitive debug interface; do not expose UDP 11010 or enable it in a new build until its protocol and access controls are audited. Details are recorded in \`docs/LAUNCHER_COMPONENT_CROSSWALK_AR.md\`.


## Scene streaming architecture evidence
The hierarchy inventory found coordinate-named root objects in 2,480 scenes: 1,499 LS_xN_zN, 643 SS_xN_zN, and 338 PS_xN_zN. The matching types.cs dump contains WorldStreamer.Streamer, SceneCollection, SceneSplit, StreamerFacade, and ResourceManager streaming-scene methods. This combined evidence strongly supports a spatial scene-streaming design; it does not define the expansions of LS/PS/SS or the exact runtime load order. See docs/SCENE_STREAMING_ARCHITECTURE_AR.md.


## ARM scene-streaming call-path validation
LLVM disassembly of the matching ARM binary confirms that `SceneNameToPos` checks x/y/z character markers in name tokens and writes coordinate outputs; `CheckPositionTiles` uses SceneCollection split sizes and calls range/visibility helpers; `SceneUnloading` dispatches a streamer event and calls asset unload; ResourceManager resolves a ResourceID before delegating to its scene-path load method. Detailed evidence and unresolved helper boundaries are documented in `docs/SCENE_STREAMING_ARCHITECTURE_AR.md`.

## Streamer roots directly inspected
Direct Git blob inspection of `level5.unity` and `level7.unity` confirms `Streamer_LS`, `Streamer_PS`, `Streamer_SS`, and `Streamer_AS` objects at local position `(76.655, 0.72, 86.73)`. Their attached MonoBehaviours use the unresolved repeated GUID. The three LS/PS/SS components are enabled, while the AS component is disabled despite its GameObject being active. No managed class identity is inferred from these names.
## Expanded prefab GUID scan (CI run #26)
The prefab auditor scanned 11,396 text/serialized assets under Assets and found zero matches for the 63 prefab meta GUIDs: zero modern m_SourcePrefab fields, zero legacy prefab fields, and zero other serialized GUID-field matches. This means no direct GUID reference was found in the inspected text export; it does not prove that prefabs are unused at runtime because the extraction may flatten prefab instances or resources may be loaded by ResourceManager/AssetBundle identifiers.
## Candidate mapping for streamer components
Structural candidate mapping is documented in `docs/SCENE_STREAMING_ARCHITECTURE_AR.md`: Streamer_* roots may carry WorldStreamer.Streamer; SC_* prefabs may carry SceneCollection and SceneCollectionExt; coordinate roots may carry SceneSplitManager. These are candidates only: the MonoBehaviour GUIDs are the AssetRipper fallback GUID, so the exact MonoScript identities and component ordering are unproven.

CI run #28 scanned 11,396 serialized text assets and found zero GUID-field references to the 63 prefab meta GUIDs (including the 8 SC_* templates). This does not prove runtime-unused status because the export may flatten prefab references or runtime loading may use ResourceManager/AssetBundle identifiers.
## APK MonoScript catalog recovery
The uploaded APK Data package contains globalgamemanagers.assets (format 17, Unity 2018.4.11f1, Android, TypeTree disabled). A read-only parser recovered 5,486 MonoScript records and identified exact PathIDs for SceneCollection (1477), SceneCollectionExt (964), SceneSplitManager (330), SceneSplitterSettings (1603), and WorldStreamer.Streamer (3002). Cross-file resolution was validated against sharedassets0.assets → globalgamemanagers.assets → UIAtlas (PathID 1664). This recovers type definitions, not the map's serialized SceneCollection/SceneSplit instances, which still require the original OBB Data files.

## SceneSplit data layout note
`SceneSplit` (TypeDefIndex 13676) is `[Serializable]`, not a MonoBehaviour, so it is not expected in the MonoScript catalogue. Its instances are embedded in the `WorldStreamer.Streamer.splits` array. OBB parsing must resolve the Streamer MonoScript PPtr and then parse the inline array of `SceneSplit` records.
