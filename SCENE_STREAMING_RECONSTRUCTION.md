# Free Fire 1.62.2 — Scene Streaming Reconstruction

Status: first-pass reconstructed runtime and recovered serialized map data. Unity target: 2018.4.11f1.

This change adds eight FFNOVA collection prefabs and reconnects the eight original Streamer components in level5 and level7. It replaces the field-only Streamer shell with an independently written additive scene loader/unloader. It is a reconstruction from recovered data, not original Garena source.

Verified source facts:
- 2,480 streamed scene-cell records with unique build indices 40–2519.
- 2,454 SceneCollection / SceneCollectionExt cells cover PVP_Paradise and PVP_NeoParadise.
- 26 PVP_AlphaIsland cells remain in their separate SceneSplitManager payload restoration; this change does not rewrite them.
- Eight original streamer records have resolved collection pointers in the extraction.
- Each collection's scene-name count matches its buildIndex count.
- The existing 2,521 enabled build scenes and their order are unchanged.

Runtime reconstruction:
- Reads names and buildIndex arrays from the paired collection prefab components.
- Parses PS_xN_zN, LS_xN_zN and SS_xN_zN into grid coordinates.
- Maps player world coordinates to the nearest configured grid cell.
- Loads scenes additively inside a rectangular grid radius.
- Applies the recovered maximum-parallel-load count and per-load wait-frame setting.
- Keeps scenes within the deload radius and delays unloading outside it by destroyTileDelay.
- Rechecks the player at positionCheckTime and avoids duplicate load/unload requests.

Assumptions and unresolved behavior:
- Nearest-cell rounding and rectangular radius are a first-pass interpretation of recovered grid metadata and documented tile-radius semantics, not a verified native instruction trace.
- loadingMaxY is preserved but not used as a gating condition until its original predicate is established.
- useLoadingRangeMin is implemented as an inner rectangular exclusion area; all eight recovered components have it false.
- looping is preserved but no world-wrap logic is implemented; all eight source records have it false.
- OriginLoaded and OriginUnloaded remain inert because preview/spawn side effects are not yet recovered.
- No player is spawned here. An assigned Transform or the configured Player tag is used.
- No backend/authentication/network gameplay logic is covered by this subsystem.

Validation:
Run py -3 tools/validate_scene_streaming_recovery.py from the repository root.
Unity import, C# compile, editor scene load, Android build and device runtime still require actual Unity 2018.4.11f1/Android toolchain testing.
