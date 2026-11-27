# Free Fire 1.62.2 — Scene Streaming Type Layout Recovery

**Target:** Unity 2018.4.11f1 · IL2CPP · ARMv7  
**Working branch:** `analysis/player-combat-2026-11-20`  
**Source of declarations:** matching Il2CppDumper/ILSpy artifact from workflow run `44750197789`.

## Purpose

This document records the serialized field declarations restored in the Unity AssetRipper project. The restoration is intentionally limited to type/field compatibility. It does not claim to recover the original scene-streaming algorithms or to make placeholder scene components functional.

## Original MonoScript identities

The recovered APK `globalgamemanagers.assets` MonoScript catalog records these original type identities:

| Type | MonoScript PathID | Existing script GUID in Unity project |
|---|---:|---|
| `SceneCollection` | 1477 | `f5b22932261ad7179f1ea4d0c0490cd4` |
| `SceneCollectionExt` | 964 | `4725a087c2a9b938fbc2e61298fe439e` |
| `SceneSplitManager` | 330 | `96e5eeaf60060183f7f44342092c0efd` |
| `SceneSplitterSettings` | 1603 | `47e7791c5758a74145413e80af1b4e4b` |
| `WorldStreamer.Streamer` | 3002 | `4faee3ac0b3179a8b2665bf3b953bf97` |

These GUIDs belong to the existing `.cs.meta` files and were not regenerated during the source restoration.

## Recovered declarations

### SceneCollection

Attributes: `Serializable`, `ExecuteInEditMode`.

Fields:
- `string prefixName`
- `string prefixScene`
- `string path`
- `string[] names`
- `bool xSplitIs`, `ySplitIs`, `zSplitIs`
- `int xSize`, `ySize`, `zSize`
- `int xLimitsx`, `xLimitsy`, `yLimitsx`, `yLimitsy`, `zLimitsx`, `zLimitsy`
- `[HideInInspector] bool collapsed`
- `[HideInInspector] int layerNumber`
- `Color color`

### SceneCollectionExt

Attributes: `Serializable`, `ExecuteInEditMode`.

Field: `int[] buildIndex`.

### SceneSplit

Attribute: `Serializable`.

Fields:
- `int posX`, `posY`, `posZ`
- `string sceneName`
- `GameObject sceneGo`
- `bool loaded`
- `float posXLimitMove`, `posYLimitMove`, `posZLimitMove`
- `int xDeloadLimit`, `yDeloadLimit`, `zDeloadLimit`
- `int sceneNameID`
- `int sceneBuildID`

### SceneSplitManager

Fields:
- `string sceneName`
- `Color color`
- `[HideInInspector] Vector3 position`
- `[HideInInspector] Vector3 size`

### SceneSplitterSettings

Fields:
- `string scenesPath`
- `string prefabPath`
- `string recordPath`

### WorldStreamer.Streamer

Recovered global enum `StreamerType`:

- `HackDef = -1`
- `None = 0`
- `Default = 1`

Recovered public inspector/runtime fields include:

- `bool streamerActive`
- `SceneCollection sceneCollection`
- `SceneSplit[] splits`
- `Vector3 loadingRange`
- `bool useLoadingRangeMin`
- `Vector3 loadingRangeMin`
- `Vector3 deloadingRange`
- `float loadingMaxY`
- `float positionCheckTime`
- `float destroyTileDelay`
- `int maxParallelSceneLoading`
- `int sceneLoadWaitFrames`
- `bool isPreviewLayer`
- `bool looping`
- `Transform player`
- `bool spawnedPlayer`
- `string playerTag`
- `bool showLoadingScreen`
- `bool initialized`
- `int tilesToLoad`, `tilesLoaded`
- `Vector3 currentMove`, `currentRange`
- `Dictionary<int[], SceneSplit> scenesArray`
- `List<SceneSplit> loadedScenes`
- `List<string> destoryedSceneList`
- `StreamerType streamerType`

The matching declaration also contains internal obfuscated state/cache fields and static unload configuration, which are preserved in the field shim. Unity does not serialize dictionaries as ordinary Inspector data; retaining the field declaration does not imply its runtime contents are restored.

### IPreviewLayer

The original type is an interface, not a MonoBehaviour class. Its contract is:

- `void OriginLoaded(string previewName)`
- `void OriginUnloaded(string previewName)`

The AssetRipper dummy class was replaced with the recovered interface declaration. The two corresponding methods currently present in the Streamer compatibility shim are empty placeholders. Their original side effects must still be reconstructed before treating preview-layer behavior as implemented.

## Scene export blocker found during validation

The current exported YAML scenes still contain AssetRipper placeholder MonoBehaviour script references.

Four representative scene files were inspected:

| Scene | Parsed `m_Script` references | Placeholder GUID |
|---|---:|---|
| `level1.unity` | 37 | all 37 use `0000000deadbeef15deadf00d0000000` |
| `level4.unity` | 39 | all 39 use the same placeholder |
| `level22.unity` | 48 | all 48 use the same placeholder |
| `level36.unity` | 468 | all 468 use the same placeholder |

None of these sampled `m_Script` references uses the recovered script GUIDs listed above. The corresponding MonoBehaviour records also lack the original component field payloads. Restoring C# declarations alone therefore does not reconnect these scene components.

**Do not mass-replace the placeholder GUID.** Without knowing the original script type for each component and its serialized field values, a blanket replacement would attach incorrect scripts and damage scene integrity.

## Required next step

Use the existing source data and the committed re-import guide:

1. Run `py tools\prepare_assetripper_input.py --dry-run` from the repository root.
2. Prepare the combined APK/OBB Data input with the guide's safe staging mode.
3. Import the parent staging folder in AssetRipper using the correct Unity 2018.4.11f1 / IL2CPP inputs and the recovered matching script/type information.
4. Export into a **new** folder, not over `FF NOVA SPACE/`.
5. Verify the re-exported `m_Script` GUIDs, MonoBehaviour fields, and original `SceneCollection`/ `SceneSplit` references before replacing any project assets.

The existing `EditorBuildSettings.asset` already contains 2,521 enabled scenes with 2,521 unique non-zero GUIDs. Do not modify that build order during this re-import.

## What this recovery does not yet provide

- The original `WorldStreamer.Streamer` coroutines and load/unload algorithms.
- The editor-time scene-splitting operations in `SceneSplitManager`.
- The original preview-layer load/unload callback side effects.
- Proof that all scene dependencies/assets are resolved.
- A successful Unity compile or Android APK build.

These items require further AssetRipper recovery and/or native reverse engineering. The restored files are a field/type compatibility layer only.


## Automated placeholder check after re-import

The read-only scanner `tools/audit_unity_scene_scripts.py` was added to count script references across the complete scene folder and resolve them against the project's `.cs.meta` GUID index. It separates the known AssetRipper placeholder GUID from other unknown references (which can belong to Unity or external plugins).

Run after exporting a fresh AssetRipper output and copying only validated results into a test project:

```powershell
py tools\audit_unity_scene_scripts.py
py -m unittest discover -s tools -p "test_audit_unity_scene_scripts.py" -v
py tools\audit_unity_scene_scripts.py --fail-on-placeholder
```

Do not use this audit as a substitute for inspecting the restored MonoBehaviour field payloads or the original SceneCollection/SceneSplit objects. It only verifies the scene-to-script GUID layer.


## AlphaIsland SceneSplitManager payloads restored

The original 26 AlphaIsland `SceneSplitManager` payloads have now been written back into the corresponding exported scene YAML files on this branch.

- Scene range: `level2494.unity` through `level2519.unity`.
- All 26 original MonoBehaviour object PathIDs and GameObject PathIDs were preserved.
- Each component's placeholder `m_Script` was replaced with the existing `SceneSplitManager.cs.meta` GUID `96e5eeaf60060183f7f44342092c0efd` and local script-reference type `3`.
- The following source payload fields were restored: `sceneName`, `color`, `position`, and `size`.
- The extracted alpha value `255` was normalized to Unity `Color.a = 1.0`.
- The two validation batches checked all 26 scene files: script GUID, GameObject ID, scene name, color alpha, position, and size matched the manifest for **26/26** components.

No other components in those scenes and no Build Settings scene order entries were changed. These AlphaIsland split components now resolve to their restored C# type; they do not by themselves implement the SceneStreamer runtime algorithm.


## Full-project audit result

The read-only workflow now scanned all 2,521 scenes (not only four samples). It found 26,772 script references, of which 26,733 use the AssetRipper placeholder GUID across 2,502 scenes; 33 resolve to the project's current C# .meta GUIDs and 6 use other GUIDs. No scenes were unreadable and no duplicate C# .meta GUIDs were found. The six other GUIDs require engine/plugin classification; they are not automatically failures. Do not replace placeholder GUIDs in bulk. See SCENE_SCRIPT_AUDIT_BASELINE.md and workflow run 44778345664.
