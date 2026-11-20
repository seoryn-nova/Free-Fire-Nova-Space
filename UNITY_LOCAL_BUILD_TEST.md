# Local Unity Open, Compile, and Android Smoke-Test Guide

**Target project:** Free Fire 1.62.2 recovered Unity export  
**Unity Editor:** 2018.4.11f1  
**Artifact workflow:** https://github.com/seoryn-nova/Free-Fire-Nova-Space/actions/runs/44809966355  
**Artifact name:** `free-fire-1.62.2-recovered-unity-project-final`

## 1. Download and extract the right project

1. Open the workflow link above.
2. Under **Artifacts**, download `free-fire-1.62.2-recovered-unity-project-final` (artifact ID `14664344886`).
3. Extract it to a local SSD folder with several GB free, for example `D:\UnityProjects\FF1622-Recovered\`.
4. The extracted project root should directly contain:
   - `Assets\`
   - `Packages\`
   - `ProjectSettings\`

Do not add the outer download folder as an extra Unity project level. Do not extract over the existing `FF NOVA SPACE\` folder in the repository.

## 1A. Restore the remaining script bindings before opening Unity

The repository branch `analysis/player-combat-2026-11-20` contains a guarded tool for the three remaining script identities. Check out that branch so the tool is available, then run these commands from the repository root in PowerShell or Command Prompt, adjusting the export path:

```powershell
py -3 tools\restore_missing_script_stubs.py --source-project "FF NOVA SPACE" --export-project "D:\UnityProjects\FF1622-Recovered" --json
```

Review the dry-run report first. The verified whole-project baseline is **40 references**: DrawCircle 35, COW.SceneHelper 4, and DrawRectangle 1. The scene-only audit shows 39 because one additional DrawCircle reference is in `Assets/Resources/ingame/levelobject/training/Training_Zeppelin.prefab`. The successful GitHub verification run [44812774462](https://github.com/seoryn-nova/Free-Fire-Nova-Space/actions/runs/44812774462) copied the three exact source-matched shells into a temporary export and confirmed that all 40 references resolve. Then apply the same verified copies locally:

```powershell
py -3 tools\restore_missing_script_stubs.py --source-project "FF NOVA SPACE" --export-project "D:\UnityProjects\FF1622-Recovered" --apply --json
```

The tool copies only the three source-verified empty C# shells and their matching `.meta` files. It refuses to overwrite existing files and refuses to use the source project as the export destination. The result resolves the 40 known script references in scenes/prefabs, but the shells contain no original methods or custom fields; they preserve identity only and do **not** restore gameplay behavior or make the game playable.

## 2. Install the matching Editor

In Unity Hub, install **2018.4.11f1**. Include Android Build Support, Android SDK & NDK Tools, and OpenJDK if those modules are available for that Editor version.

Use that exact Editor version for the first import. Do not upgrade the project to a newer Unity version until the first import and baseline compile are recorded.

## 3. First open and import

1. In Unity Hub choose **Add** and select the extracted project root (the folder containing `Assets`, `Packages`, and `ProjectSettings`).
2. Open it with Unity 2018.4.11f1.
3. Let the first asset import finish.
4. Do not edit scripts, scene GUIDs, or package versions during the first baseline pass.
5. Open the Console window and record all compile errors, especially the first 20 errors and the first file/line for each distinct error.

The original scene order was restored from the repository's 2,521-entry scene mapping using real exported `.meta` GUIDs. Verify in **File → Build Settings** that the scene list is populated and the initial ordering begins at build index 0. Do not drag scenes into a different order before this check.

## 4. First build target: Android smoke test

Do not attempt a full gameplay test first. Start with a compile/build smoke test:

1. Open **File → Build Settings** and select **Android**.
2. Click **Switch Platform** if required.
3. Check that the required Android SDK/NDK/JDK paths are valid in **Edit → Preferences → External Tools**.
4. Keep the current Player Settings as exported for the first pass unless Unity identifies a specific missing Android setting.
5. Use a distinct test application identifier if Unity requires one; do not try to overwrite an installed official Free Fire app or use Garena signing credentials.
6. Run **Build** to a new empty folder, for example `D:\UnityBuilds\FF1622-SmokeTest\`.

For the first pass, the acceptance goal is only:
- Unity opens the project without corrupting the export.
- all packages resolve;
- C# compilation completes;
- Android player build completes and produces an APK.

A successful APK build is not yet proof of a playable match, working authentication, online services, or complete game logic.

## 5. What is still incomplete

This export used AssetRipper Script Content Level 2. IL2CPP type declarations and serialized scene/script references were recovered, but the original IL2CPP gameplay method bodies are not restored as original C# source.

The final scene audit found zero AssetRipper placeholder GUIDs and 39 scene references to three source-known script identities. The guarded restore step handles these identities (40 references across all serialized Unity assets, including one prefab reference outside the scene-only audit). This does not fix the separate AssetRipper diagnostics: 44 invalid Script ID warnings and 13 MonoBehaviour serialized-layout mismatch errors remain in the export logs. The recovered C# declarations also do not restore the original IL2CPP method bodies.

The corrected scene audit gate checks scene files, project script GUIDs, placeholder GUIDs, unreadable scenes, and duplicate C# script GUIDs. It does not prove that every component has its original serialized field payload or that the game is playable. Those are separate tests.

## 6. If the first compile/build fails

Send these outputs without changing the project first:

1. A screenshot or copy of the **first 20 distinct Console errors**, including file paths and line numbers.
2. The full Unity `Editor.log`.
3. Whether the failure happened during project import, C# compilation, Gradle/Android packaging, or APK install.
4. The Unity Editor version shown in the title bar.

On Windows, the Editor log is normally under:

```text
%LOCALAPPDATA%\Unity\Editor\Editor.log
```

Keep this first test project unchanged. We will use the exact error output to fix package references, missing generated types, Unity API compatibility, or Android native-plugin ABI issues in a separate working copy.
