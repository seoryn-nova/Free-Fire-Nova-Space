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

The initial audit found all 2,521 exported scene files, but the Build Settings still referenced the original scene paths and 2,520 entries had zero GUIDs. **This repair has now been applied to `main`** in commit `aa052ec6bc3a6b9ca389e5b67e5be1aa43ec57b9`.

The current `EditorBuildSettings.asset` has been verified to contain:

- 2,521 enabled scene entries in the original build order.
- Exported paths from `Assets/Scenes/Launcher.unity` through `Assets/Scenes/level2520.unity`.
- Zero zero-GUID entries.
- 2,521 unique GUIDs read from the corresponding `.meta` files.

The GitHub Actions run applied the repair, then ran the validator a second time. The second run reported **zero remaining path changes and zero remaining GUID changes**. It committed only `EditorBuildSettings.asset`; no scene payloads, prefabs, scripts, or other assets were modified.

To verify a local checkout after pulling the latest `main`:

```powershell
py tools\restore_scene_build_guids.py
```

The command should report that no changes are required. For a deliberately older or restored copy of the project, `py tools\restore_scene_build_guids.py --apply` performs the validated repair and creates `EditorBuildSettings.asset.bak` first.

The repository CI checks the full CSV-to-`.meta` mapping and runs the unit tests. On pushes to `main` that change the mapping CSV, scene `.meta` sidecars, repair utility, tests, or workflow, it reapplies the validated mapping and commits only `EditorBuildSettings.asset`. The CI uses `--metadata-only` because it checks the sidecars in a sparse checkout; the normal local mode also verifies that every scene payload exists.

The tool does **not** reconstruct game logic or prove that all scene dependencies are present. It only reconnects the build list to the exported scene files.

## Independent cross-check and limitations

The recovered AlphaIsland SceneSplit manifest assigns Unity Build Indexes 2494–2519 to \`level2494\`–\`level2519\`; those original scene paths match the same positions in \`EditorBuildSettings.asset\`. This independently supports the zero-based suffix convention in the high-index range.

The source build order and enabled-state count are verified exactly. The exported filename set and numbering are also verified completely. The full post-Launcher one-to-one pairing uses AssetRipper's sequential \`levelN\` export convention and is supported by the AlphaIsland cross-check and earlier sample checks; this does **not** claim that every scene file's contents were manually inspected.
