# Spine 3.7 Runtime Restoration

**Project target:** Free Fire 1.62.2  
**Unity editor:** 2018.4.11f1  
**Reference:** `EsotericSoftware/spine-runtimes` commit `9639bcc81722d7178fd9d1cdc1a3d55a4c91f989`

## Changes in this branch

- Restored the Spine C# runtime source files from the pinned 3.7 reference.
- Restored the Unity runtime assets, animation, renderer, mesh generation, follower, skeleton utility, and wait-instruction components.
- Restored the already-present optional modules for bounding-box following, ghost rendering, ragdolls, render separation, custom materials, utility constraints, slot blend modes, and animation-match modification.
- Kept the existing Unity `.meta` files untouched so previously serialized GUID references remain stable.
- Added the missing C# runtime support types required by the 3.7 source (including `AttachmentLoader`, `AttachmentType`, `BlendMode`, `ExposedList`, `IConstraint`, and `IUpdatable`). These new source files do not yet have Unity-generated `.meta` files; Unity will create them on import.

## Deliberately deferred

The Timeline/Playable scripts remain unchanged. The project's `Packages/manifest.json` does not declare `com.unity.timeline`; restoring those scripts before confirming the package availability could introduce missing-namespace errors. The separate Spine skeleton-flip Timeline scripts are deferred for the same reason.

## Validation status

This is a source restoration, **not a verified Unity build**. The repository connector cannot run the Unity 2018.4 editor or produce an Android APK. The next validation gate is to open the project in Unity 2018.4.11f1, allow script import, and capture the complete Console error list. Fix any compile errors before attempting an Android build.

The restored runtime source is attributed to Esoteric Software and is pinned to the reference commit above. Use it only in accordance with the Spine Runtimes License Agreement distributed with that source.
