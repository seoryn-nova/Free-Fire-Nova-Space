# Investor Lobby — Launcher Script Identity Audit

Date: 2027-01-01

## Confirmed scene and script identity

The source repository contains `FF NOVA SPACE/Assets/Scenes/Launcher.unity` (blob SHA `097c03b5fc1706789a87a27f7253a3d89cec0a0d`). It has 11 GameObjects and 13 MonoBehaviour components. All 13 script GUID references resolve to source files and matching `.meta` GUIDs; the scene has no missing or duplicate script references.

The `GameStartup` GameObject has two components:
- `COW.GameStartup`, GUID `ea9162fd0262294515a87b1c6ecd77f2`.
- `COW.GamePlay.RemoteConsole`, GUID `b58954ba45c9b66921ac9318255a305a`.

The second component is not unresolved: it maps to `Assets/Scripts/Assembly-CSharp/COW/GamePlay/RemoteConsole.cs`.

## Critical blocker: every Launcher MonoBehaviour source is a placeholder

The independent static audit marked all 13/13 Launcher MonoBehaviour source files as AssetRipper dummy stubs. The 11 unique source types are:

| Component type | Source |
|---|---|
| `UIRoot` | `Assets/Plugins/Assembly-CSharp-firstpass/UIRoot.cs` |
| `UICamera` | `Assets/Plugins/Assembly-CSharp-firstpass/UICamera.cs` |
| `SDKManager` | `Assets/Scripts/Assembly-CSharp/COW/SDKManager.cs` |
| `FrontEndClickEffect` | `Assets/Scripts/Assembly-CSharp/COW/FrontEndClickEffect.cs` |
| `GameStartup` | `Assets/Scripts/Assembly-CSharp/COW/GameStartup.cs` |
| `RemoteConsole` | `Assets/Scripts/Assembly-CSharp/COW/GamePlay/RemoteConsole.cs` |
| `AppsFlyerObject` | `Assets/Scripts/Assembly-CSharp/COW/AppsFlyerObject.cs` |
| `GarenaMSDKMgr` | `Assets/Scripts/Assembly-CSharp/GarenaMSDK/GarenaMSDKMgr.cs` |
| `UISprite` | `Assets/Plugins/Assembly-CSharp-firstpass/UISprite.cs` |
| `GlobalUIEditorHelper` | `Assets/Scripts/Assembly-CSharp/COW/GlobalUIEditorHelper.cs` |
| `UIPanel` | `Assets/Plugins/Assembly-CSharp-firstpass/UIPanel.cs` |

These 11 unique types account for all 13 component references (UISprite and UIPanel are each attached twice). The components are GUID-resolved, but the C# implementations are not present in these files. Preserving their GUIDs alone does not restore runtime behavior.

## Project-wide static audit

The workflow artifact `FFNOVA_STATIC_AUDIT.md` from FFNOVA Static Audit run #106 (2027-01-01) confirms:

- 2,521 scene files and 2,521 enabled Build Settings entries.
- 0 missing scene files, 0 zero scene GUIDs, 0 scene GUID/meta mismatches.
- 186,749 GameObjects; 26,776 MonoBehaviour components.
- 26,725 components across 2,502 scenes reference one unresolved AssetRipper placeholder script GUID: `0000000deadbeef15deadf00d0000000`.
- Only 47 components have resolved non-placeholder script references; none resolve to precompiled assembly references.
- There are 5,420 C# source files, of which 5,404 are marked as AssetRipper dummy scripts.
- 0 duplicate script GUID mappings; 4 scene references have missing GUID fields.
- 71 prefab assets with unique prefab GUIDs; 8 scene references to collection prefabs are identifiable through a `sceneCollection` field. This audit does not establish that the remaining prefabs are unused.

This is a read-only static scan, not an Editor import/compile or runtime validation.

## Recovered binary code is not yet Unity source integration

The original-game recovery run produced source decompilations and raw ARM/IL evidence for the lobby bootstrap dependency chain. Run #454 verified these static audit results:

- `GameStartup.StartGame`: `CLEAR_STATIC_SCREEN`; zero stack-category mismatches and zero unsafe/raw-pointer counts.
- `GameStartup.StartLauncher`: `CLEAR_STATIC_SCREEN`; zero stack-category mismatches and zero unsafe/raw-pointer counts.
- `GameStartup.CreateUI(Transform, string, Type)`: `CLEAR_STATIC_SCREEN`.
- `GameStartup.CreateUI<T>(Transform, string)`: still blocked at Run #454 by one raw pointer read in the InvalidCastException path. A strictly gated engine rewrite for exact original native method `0x01F10710` has since been added in MC2IL PR #63 commit `ab9f14c17fae9716e7561cec05426a8460d1d552`; that new change still requires an exact-original recovery run and fresh engine CI.

The decompiled C# output is not ready to overwrite the AssetRipper dummy scripts. It contains decompiler-generated unsafe/default artifacts and unresolved method quality gates. Directly copying it into Assets would not constitute safe restoration.

## Exit criteria before investor-lobby readiness

1. Recover compile-safe implementations for all 11 unique MonoBehaviour types attached to Launcher, keeping their current `.meta` GUIDs.
2. Restore the broad set of lobby dependencies referenced through the placeholder GUID and decompiled classes; prioritize boot, login-to-lobby, UI root/navigation, settings, profile, inventory/character/pet, loadout/weapon rack, and resource/config loading.
3. Resolve remaining critical method quality gates: generic `CreateUI<T>`, `ConfigDataManager`, UI navigation/model notifications, list construction and popup tween configuration.
4. Build a complete script/MonoScript GUID inventory for the lobby dependency closure; preserve scene, prefab, serialized-field and event references.
5. Import a disposable project copy in Unity 2018.4.11f1; compile C#; inspect missing script warnings, serialization errors, and required package/plugin resolution.
6. Build Android ARMv7 IL2CPP test APK with the isolated package ID; install and launch on a device; verify boot into lobby and all investor-scope lobby navigation/functions. Match start remains outside this milestone.

No Unity import, C# project compile, APK build, install, or lobby runtime session is claimed by this audit.
