# Unity scene order mapping

This mapping reconnects the original Unity build-scene order to the AssetRipper-exported scene filenames.

## Verified inputs

- Unity editor version: \`2018.4.11f1\`
- Original ordered scene list: \`Unity_Project_Check.txt\` (Library source) and \`FF NOVA SPACE/ProjectSettings/EditorBuildSettings.asset\` (repository).
- Both ordered lists contain **2,521 scene entries** and match exactly, including order and path text.
- All **2,521 scenes are enabled**, so their zero-based list positions are their Unity Build Index values.
- Exported scene files in \`FF NOVA SPACE/Assets/Scenes\`: \`Launcher.unity\` plus \`level1.unity\` through \`level2520.unity\` (**2,521 files**, no missing level numbers).
- Every exported scene has an adjacent \`.meta\` file; the repair tool reads its actual GUID rather than generating one.

## Correct index convention

Unity Build Index is **zero-based**. The CSV keeps two distinct columns:

- \`scene_order_ordinal_1based\`: human-readable row number, starting at 1.
- \`unity_build_index_0based\`: actual Unity Build Index, starting at 0.

| Unity Build Index (0-based) | Exported file |
|---:|---|
| 0 | \`Launcher.unity\` |
| 1 | \`level1.unity\` |
| 2 | \`level2.unity\` |
| ... | ... |
| 2520 | \`level2520.unity\` |

The CSV records each original scene path, exported file path, and exported file's Git blob SHA for independent checking.

## Restore the build-scene references

The recovered project currently contains all 2,521 scene files, but its \`EditorBuildSettings.asset\` still uses the original scene paths (for example, \`Assets/Scenes/Game/Loading.unity\`) while AssetRipper exported the files as \`Assets/Scenes/level1.unity\`. In addition, 2,520 scene entries currently have a zero GUID. Unity Build Settings must point to the actual imported scene paths and their matching GUIDs.

From the repository root, run:

\`\`\`powershell
py tools\\restore_scene_build_guids.py
py tools\\restore_scene_build_guids.py --apply
\`\`\`

The first command validates the whole 2,521-row mapping and reports the proposed changes without writing. The repository CI also runs `--metadata-only` against all checked-in scene `.meta` sidecars, so the complete GUID mapping is checked without downloading the large scene payloads. On a push to `main` that changes the repair utility or its workflow, CI applies the validated mapping, verifies a second dry run is clean, and commits only `EditorBuildSettings.asset`. The second command:

1. Replaces each original Build Settings path with its corresponding exported path (for example, \`Assets/Scenes/level1.unity\`).
2. Reads the actual GUID from that scene's adjacent \`.meta\` file.
3. Replaces the zero GUID with that real GUID.
4. Creates \`EditorBuildSettings.asset.bak\` before writing the repaired file atomically.

The normal local mode refuses missing scenes or sidecars, duplicate GUIDs, non-contiguous build indexes, path/order mismatches, disabled scenes, and unexpected non-zero GUID mismatches. `--metadata-only` skips only the scene-payload existence check; it still requires every `.meta` sidecar and validates every GUID. It is idempotent: after a successful repair, a second dry run should report that no changes are required. Do not use \`--force\` unless a non-zero GUID mismatch has been reviewed.

The tool does **not** reconstruct game logic or prove that all scene dependencies are present. It only reconnects the build list to the exported scene files.

## Independent cross-check and limitations

The recovered AlphaIsland SceneSplit manifest assigns Unity Build Indexes 2494–2519 to \`level2494\`–\`level2519\`; those original scene paths match the same positions in \`EditorBuildSettings.asset\`. This independently supports the zero-based suffix convention in the high-index range.

The source build order and enabled-state count are verified exactly. The exported filename set and numbering are also verified completely. The full post-Launcher one-to-one pairing uses AssetRipper's sequential \`levelN\` export convention and is supported by the AlphaIsland cross-check and earlier sample checks; this does **not** claim that every scene file's contents were manually inspected.
