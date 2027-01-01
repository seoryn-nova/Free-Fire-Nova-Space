# FFNOVA Investor Lobby — Android Test Profile

This branch prepares an **isolated Android test profile** for the Free Fire 1.62.2 / Unity 2018.4.11f1 investor-lobby milestone.

## Explicitly test-only settings

| Setting | Value | Reason |
|---|---|---|
| Android application ID | `com.seoryn.nova.ffnova.investor.test` | Does not collide with the original package ID |
| Android bundle version code | `1` | Valid positive test-build version |
| Android minimum SDK | API 19 | Conservative Unity 2018.4-era baseline |
| Android target SDK | Auto (`0`) | Leaves target selection to the installed Unity/Android toolchain |
| Android architectures | ARMv7 only (`1`) | Matches the recovered original 32-bit ARM client |
| Android scripting backend | IL2CPP (`1`) | Matches the project’s original IL2CPP architecture |
| Internet permission | Forced | Required for the online lobby connection path |

The original product name, bundle version, scene ordering, all scene GUIDs, signing fields, and existing asset paths are not changed. No production package identity or signing material is copied into this test profile.

## Validation

Run:

```bash
python tools/verify_investor_android_test_settings.py
```

The workflow validates the serialized editor version, test package identity, Android build settings, and all 2,521 scene entries, including unique GUIDs and the Launcher-first scene order.

## Important boundary

This workflow is a **static repository check only**. It does not run Unity 2018.4.11f1, compile C#, resolve AssetRipper MonoScript placeholders, build an APK, install the APK, or boot the lobby. Those require the actual Unity editor/Android toolchain and runtime device testing.

Use a disposable copy of this project for the first editor import/build. Do not overwrite the source project or merge this branch into `main` until the static check passes and a real Unity import/compile has been recorded.
