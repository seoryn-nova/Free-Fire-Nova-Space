# AssetRipper IL2CPP Initialization — Failure Analysis and Recovery Test

**Date:** 2026-11-20  
**Target:** Free Fire 1.62.2 · Unity 2018.4.11f1 · Android ARMv7 · IL2CPP metadata 24.1  
**Working branch:** analysis/player-combat-2026-11-20

## 1. Confirmed result from the first AssetRipper APK import

Workflow: https://github.com/seoryn-nova/Free-Fire-Nova-Space/actions/runs/44780958608  
Artifact: `assetripper-apk-il2cpp-detection-log` (ID `14651006954`)

The CLI successfully found the Android root and read the APK Data files. The log explicitly reports:

- Android game structure found.
- Files use the IL2CPP scripting backend.
- Unity version identified as 2018.4.11f1.
- Actual metadata version identified as 24.1.
- Code registration found at `0x03F76348`.
- Metadata registration found at `0x03F76380`.

This confirms the APK's Unity/IL2CPP structure is discoverable by AssetRipper.

### Exact initialization failure

Cpp2IL then fails while initializing the binary:

```text
System.ArgumentException:
GetMethodSpec: index 522130956 >= length 91178
```

AssetRipper catches the initialization error and falls back to the Unknown scripting backend. Its asset loading/processing still completes, but the IL2CPP assembly manager is not available. The CLI exits successfully because the tool deliberately permits this fallback; therefore the CLI exit code alone is not a valid IL2CPP success test.

## 2. Existing recovery pair and provenance

The repository already contains a verified recovery artifact produced by workflow run 44750107222:

- Artifact name: `il2cpp-dummy-dlls-free-fire-1.62.2`
- Artifact ID: `14635650153`
- Inner archive: `Il2CppDumper-Native-Analysis-FF1622.zip`
- Tool recorded in the manifest: Il2CppDumper v6.7.46.

The artifact's native-analysis manifest records:

| File | Size | SHA-256 |
|---|---:|---|
| `libil2cpp-decoded.so` | 68,578,004 bytes | `4d4dac5bc9c447721a0f3b27b0de3c55c885dc46b997d6f3bf0d893eefb2d665` |
| `global-metadata-sanitized.dat` | 15,392,528 bytes | `072b7ce38b12a6d6f5afd6ccca0cc7740c565ee3cf3172db9fdb9c34571bfd69` |

The Il2CppDumper manifest records zero manual address prompts and the same code/metadata registration addresses found by AssetRipper. The registration-validation report records the generic-method table page-XOR recovery with zero invalid method, method-pointer, and invoker indexes after decoding. These facts make the recovered pair the appropriate next input to test; they do not yet prove AssetRipper/Cpp2IL will accept it.

## 3. New recovery validation workflow

Workflow: https://github.com/seoryn-nova/Free-Fire-Nova-Space/actions/runs/44785057291

The workflow is designed to:

1. Check out the real APK and OBB source trees plus the current staging helper.
2. Download the existing recovery artifact by its exact workflow run ID and artifact name.
3. Extract the decoded native library and sanitized metadata.
4. Verify both SHA-256 values against the recovery manifest.
5. Build the complete Android input root from APK plus OBB using hardlinks.
6. Unlink only the two corresponding staging hardlinks, then install the recovered pair into the staging root. The APK/OBB source files are not edited.
7. Run the pinned AssetRipper CLI on the complete Android root with Script Content Level 2.
8. Explicitly fail if the old MethodSpec exception remains or if AssetRipper falls back to Unknown.

This stage intentionally validates loading/processing only. It does not export or overwrite the Unity project. A separate export workflow should be created only after the IL2CPP manager initializes successfully.

## 4. Interpretation boundaries

- Confirmed: the original APK files trigger the same out-of-range MethodSpec error inside Cpp2IL.
- Confirmed: the separate recovery artifact contains the decoded binary and sanitized metadata with stable hashes and a successful Il2CppDumper manifest.
- To be tested: whether the recovered pair resolves the Cpp2IL initialization error.
- Not yet done: full AssetRipper Unity-project export, Unity Editor compilation, Android APK build, or device execution.
- No scene GUIDs, original game files, or current Unity project files have been modified by this validation step.

## 5. Success gate for the next phase

Do not start full Unity export until the recovery workflow log contains all of the following:

- IL2CPP backend detected.
- Metadata version 24.1.
- AssetRipper completes reading and processing.
- No `Switching to the 'Unknown' scripting backend` message.
- No `Fatal Exception initializing LibCpp2IL` or out-of-range `GetMethodSpec` exception.

After this gate passes, the next stage is a separate export to a new output directory, followed by the existing scene-script GUID audit and MonoBehaviour/SceneStreaming verification.

 
## 6. Successful recovered-pair validation (2026-11-20)

The second workflow completed successfully: https://github.com/seoryn-nova/Free-Fire-Nova-Space/actions/runs/44785305499

The workflow:
- downloaded recovery artifact 14635650153 successfully;
- verified both recovered file hashes;
- prepared the full Android root from the actual APK and OBB;
- overlaid only the two recovered files into the separate staging root;
- imported the full game data with the pinned AssetRipper CLI;
- passed the explicit IL2CPP initialization assertions.

Key log evidence from artifact 14654286753 (`assetripper-recovered-il2cpp-import-log`):

- Android game structure found at the staged root.
- IL2CPP scripting backend detected.
- Unity 2018.4.11f1 and metadata version 24.1 identified.
- Code registration `0x03F76348` and metadata registration `0x03F76380` found.
- `Initialized Binary in 57ms`.
- `Processed 86752 OK` while mapping pointers to method definitions.
- Cpp2IL application model created in approximately 1.36 seconds.
- Finished reading files and processing loaded assets.
- No Unknown-backend fallback and no GetMethodSpec exception.

This resolves the initialization blocker. The workflow deliberately did not export files, so it does not yet prove that the generated Unity project compiles or that the game is playable.

## 7. Unity project export now running

A separate workflow has been added and triggered: https://github.com/seoryn-nova/Free-Fire-Nova-Space/actions/runs/44785947853

It repeats the validated input staging, exports to a new directory named `FFNOVA_UNITY_EXPORT`, checks ProjectSettings/Packages/scene output, and runs the scene-script audit. It rejects the export if the known AssetRipper placeholder GUID remains or scenes are unreadable. A downloadable Unity project artifact is uploaded only if these checks pass.

The export uses Script Content Level 2. This restores IL2CPP declarations/serialized types where available, but the method bodies remain stubs; a successful export is not a complete playable game or proof of compile success.


The successful full-input import log also lists **2,521 unique level files**, covering every name from `level0` through `level2520` with no missing numeric index. There are six repeated level-name detections in the log (`level4`, `level5`, `level22`, `level34`, `level36`, and `level1692`); these are retained as duplicate detections for later scene/build-settings reconciliation rather than assumed to be unique scene payloads. The export workflow performs the authoritative scene count and GUID audit.


## 8. First Unity export: exact MonoBehaviour restoration failures

Workflow: https://github.com/seoryn-nova/Free-Fire-Nova-Space/actions/runs/44785947853  
The export itself completed all 43,791 export items and \`Finished post-export\`; the quality gate correctly rejected the project and skipped the validated-project upload.

A count of the complete AssetRipper export log gives:

| Diagnostic | Count |
|---|---:|
| \`Script ID is invalid\` | **44** |
| \`Could not read MonoBehaviour structure\` | **44** |
| \`Unable to read MonoBehaviour Structure\` | **13** |
| \`Error decompiling for\` | **4** |

The invalid script IDs are concentrated in four class names:
- \`DrawCircle\`: 37 occurrences
- \`COW.SceneHelper\`: 4 occurrences
- \`DrawRectangle\`: 2 occurrences
- \`NGUIDebugLabel\`: 1 occurrence

The 13 serialized-layout errors are:
- \`COW.Graphics.SceneGraphics\`: 8 (6 EndOfStreamException, 2 OverflowException)
- \`COW.FrontEndClickEffect\`: 4 (ArgumentOutOfRangeException)
- \`COW.InGameClickEffect\`: 1 (ArgumentOutOfRangeException)

Two C# decompilation source files also fail with \`BadImageFormatException: Invalid type size\`:
- \`Spine/Unity/MeshGeneratorBuffers.cs\`
- \`COW/GamePlay/hrVfLa-.cs\`

### Meaning

AssetRipper source confirms that \`Script ID is invalid\` means its assembly manager cannot find a matching non-abstract type for the exact assembly/namespace/class identity stored in MonoScript. This is not fixed by changing scene GUIDs. The layout errors are separate: AssetRipper found a type, but the calculated serializable field layout did not match the bytes stored in that MonoBehaviour.

### Next controlled experiment

The recovery artifact contains Il2CppDumper DummyDlls, including \`Assembly-CSharp.dll\` and \`Assembly-CSharp-firstpass.dll\`. A narrow patch experiment now replaces only those two Cpp2IL-generated game assemblies after Cpp2IL initialization, while retaining the Cpp2IL-generated Unity/system assemblies. This tests whether Il2CppDumper's recovered class identities and field declarations match the MonoScript records more accurately.

- Patcher: \`tools/patch_assetripper_il2cpp_dummydll_overrides.py\`
- Unit tests: \`tools/test_patch_assetripper_il2cpp_dummydll_overrides.py\`
- Workflow: https://github.com/seoryn-nova/Free-Fire-Nova-Space/actions/runs/44787891735

The experiment will compare its counts against the baseline above. It does not edit the game input files or the existing Unity project.


## 9. ExportedProject root correction

AssetRipper source defines `CoreConfiguration.ProjectRootPath = Path.Join(ExportRootPath, "ExportedProject")`. The second workflow's first audit inspected the outer output directory, causing false missing-Assets/ProjectSettings results and preventing the 2,521-scene map repair. The workflow has been corrected to inspect the actual nested Unity project directory and a new run 44788758405 is performing the corrected export validation. The earlier 44 invalid Script ID and 13 layout mismatch counts remain valid findings from the first export log; corrected second-run counts are still pending.


## 10. Il2CppDumper assembly override experiment result

Workflow: https://github.com/seoryn-nova/Free-Fire-Nova-Space/actions/runs/44789350477. The patched AssetRipper build succeeded and both verified game assemblies were injected, but the experiment did **not** improve MonoBehaviour recovery. Its log contains the same counts as the standard Level2 export: 44 invalid Script IDs, 13 serialized-layout mismatches, and 44 MonoBehaviour structure warnings. The four unresolved identities remain DrawCircle (37), COW.SceneHelper (4), DrawRectangle (2), and NGUIDebugLabel (1). Layout failures remain COW.Graphics.SceneGraphics (8), COW.FrontEndClickEffect (4), and COW.InGameClickEffect (1). There were 0 decompilation errors in the custom run log. This means the Cpp2IL-generated assemblies and the Il2CppDumper DummyDlls expose the same relevant type identity/field-layout limitations for these components; the override is not being adopted as a recovery fix. The custom build and patcher remain useful tested tooling but are not part of the final Unity project.
