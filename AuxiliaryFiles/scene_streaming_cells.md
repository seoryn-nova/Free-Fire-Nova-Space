# Unified scene-cell manifest

This index joins the recovered WorldStreamer SceneCollection cells and original AlphaIsland SceneSplitManager cells to Unity's zero-based Build Index and the AssetRipper-exported scene filename.

## Validation

- Total records: **2,480** unique cells.
- SceneCollection records: **2,454** across PVP_Paradise and PVP_NeoParadise.
- SceneSplitManager records: **26** across PVP_AlphaIsland.
- Covered range: **Build Index 40–2519**, contiguous with no duplicate or missing index.
- Each record includes original Build Settings path, AssetRipper scene path, and the exported scene's Git blob SHA.

## Coordinate provenance

- For PVP_Paradise and PVP_NeoParadise, grid coordinates come from the original scene filename (for example `PS_x-1_z2`). World X/Z coordinates are **derived** by multiplying those grid coordinates by the SceneCollection `grid_size`. These are not claimed to be raw per-cell payload fields. Per-cell dimensions are blank because the recovered collection summary provides grid spacing, not a verified Y extent.
- For PVP_AlphaIsland, position and size values come directly from the recovered serialized SceneSplitManager payload. The CSV also preserves the component PathID, GameObject PathID, raw payload SHA-256 and serialized byte count.

## Collection ranges

| Map | Layer | Asset file | Collection PathID | Ext PathID | Cells | Build Index range |
|---|---|---|---:|---:|---:|---|
| PVP_NeoParadise | LS | `sharedassets7.assets` | 595 | 586 | 737 | 1458–2194 |
| PVP_NeoParadise | PS | `sharedassets7.assets` | 596 | 592 | 155 | 1303–1457 |
| PVP_NeoParadise | SS | `sharedassets7.assets` | 594 | 583 | 299 | 2195–2493 |
| PVP_Paradise | LS | `sharedassets5.assets` | 638 | 635 | 752 | 219–970 |
| PVP_Paradise | PS | `sharedassets5.assets` | 639 | 627 | 179 | 40–218 |
| PVP_Paradise | SS | `sharedassets5.assets` | 640 | 614 | 332 | 971–1302 |
| PVP_AlphaIsland | PS | SceneSplitManager payloads | — | — | 4 | 2494–2497 |
| PVP_AlphaIsland | LS | SceneSplitManager payloads | — | — | 10 | 2498–2507 |
| PVP_AlphaIsland | SS | SceneSplitManager payloads | — | — | 12 | 2508–2519 |

## Inputs

- `FF NOVA SPACE/ProjectSettings/EditorBuildSettings.asset`
- `FFNOVA_SCENE_STREAMING_CONFIG.json`
- `FFNOVA_ALPHAISLAND_SCENE_SPLITS.json`
- `FF NOVA SPACE/Assets/Scenes`

This consolidates earlier extraction outputs. It does **not** mean the combined APK + OBB staging folder has already been re-imported in AssetRipper. The next step is to re-import and compare its original serialized objects against this manifest.
