# Investor Lobby — Launcher Script Identity Audit

Date: 2027-01-01

## Confirmed scene wiring

The source repository contains `FF NOVA SPACE/Assets/Scenes/Launcher.unity` (blob SHA `097c03b5fc1706789a87a27f7253a3d89cec0a0d`). The scene contains an active GameObject named `GameStartup` with two MonoBehaviour components.

One component references MonoScript GUID:

```
ea9162fd0262294515a87b1c6ecd77f2
```

That GUID matches `FF NOVA SPACE/Assets/Scripts/Assembly-CSharp/COW/GameStartup.cs.meta` (blob SHA `4a11da9b865dc4e9fea2f71e8f81fcd856f435b6`). The scene identity linkage is therefore preserved.

## Critical blocker: the matching source is still a placeholder

`FF NOVA SPACE/Assets/Scripts/Assembly-CSharp/COW/GameStartup.cs` (blob SHA `751e6fd9e57ce334a07377b1581f322aa963eda5`) contains AssetRipper's generated `Dummy class.` explanatory placeholder, not the recovered `GameStartup` implementation.

This is not repaired merely by keeping the correct GUID. Unity can resolve the MonoScript asset identity, but the required startup behavior is not implemented in that source file. The scene also references a second MonoBehaviour GUID `b58954ba45c9b66921ac9318255a305a` on the same GameObject; its source mapping is not yet independently verified.

## Recovered code evidence is not yet Unity source integration

A separate original-binary recovery run produced a decompiled `COW.GameStartup` source listing and exact raw IL/ARM evidence. Its latest proven static findings at Run #454 were:

- `StartGame`: clear static audit after the receiver rewrite.
- `StartLauncher`: clear static audit.
- `CreateUI(Transform, string, Type)`: clear static audit.
- `CreateUI<T>(Transform, string)`: still blocked by an unsafe raw pointer read in its InvalidCastException path at the time of that run. A narrowly gated engine rewrite for native method `0x01F10710` has since been added, but needs a fresh original-game run.

The decompiled listing must not be copied over the placeholder as-is: it still contains decompiler-generated unsafe/default artifacts and other methods with unresolved quality gates. Inserting it directly into `Assets` would risk converting a known placeholder into a source file that fails to compile or behaves incorrectly.

## Automated guard

`tools/verify_investor_android_test_settings.py` now checks that the scene and script meta file retain the expected GameStartup GUID and reports the AssetRipper placeholder explicitly as a blocker. The CI workflow sparse-checks out the scene, script and meta file so this check is independent of a full asset checkout.

## Exit criteria before calling the lobby ready

1. Recover and integrate compile-safe implementations for the Launcher MonoBehaviours while preserving the exact original `.meta` GUIDs.
2. Resolve the second Launcher MonoBehaviour GUID.
3. Resolve the remaining critical lobby method blockers, including generic `CreateUI<T>`, `ConfigDataManager`, UI navigation/model notifications, list construction and popup tween configuration.
4. Import the project in Unity 2018.4.11f1, compile all scripts, validate serialized references and prefabs, then launch the actual investor build to the lobby on Android ARMv7.
5. Verify each reachable lobby function; actual match gameplay remains outside this investor milestone.

No Unity import, C# project compile, APK build, install, or device runtime session is claimed by this audit.
