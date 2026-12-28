# Free Fire 1.62.2 — Asset Extraction and Linkage Baseline

**Target:** Free Fire 1.62.2 · Android · Unity 2018.4.11f1  
**Role owner:** ChatGPT — asset inventory, GUID/MonoScript mapping, scene/prefab integration  
**Date:** 2026-11-28

## 1. Evidence currently available

### AssetRipper Unity export inventory — 18 November snapshot

The saved `FF1622_Assets_Report.txt` records the following scan of `C:\\FFNOVA\\FF NOVA SPACE\\Assets`:

| Measure | Recorded value |
|---|---:|
| Total files | 41,296 |
| Total size | 1.057 GB |
| Unity scenes | 2,521 |
| Prefabs | 63 |
| `.asset` files | 5,983 |
| Materials | 602 |
| PNG textures | 2,405 |
| Animation clips | 12 |
| Animator controllers | 5 |
| Shaders | 79 |
| C# files | 5,414 |
| `.meta` files | 21,981 |
| AssetBundle files inside this Assets folder | 0 |

The scan reported zero enumeration errors. It is an inventory snapshot, not a proof that every exported asset is valid or correctly connected.

### Second project-size snapshot — 22 November baseline

A different saved baseline records approximately 96,088 files and 4.41 GB, with different folder counts (including 12,632 files under Scenes). It refers to a separate project-root/snapshot and must **not** be merged numerically with the 18 November report. The current project root and file set must be measured again to reconcile these counts.

## 2. Original APK MonoScript catalog

The saved `FF1622_MonoScript_Catalog.csv` was derived from the original version 1.62.2 `globalgamemanagers.assets`:

- Unity 2018.4.11f1, SerializedFile format 17, Android platform 13.
- 5,486 MonoScript records.
- 5,486 unique PathIDs (no duplicate PathID rows).
- 5,037 entries from `Assembly-CSharp.dll`.
- 226 entries from `Assembly-CSharp-firstpass.dll`.
- Remaining 223 entries are Unity UI, TMP, Networking, Timeline, Google Audio, TestRunner and other supporting assemblies.
- 2,907 records have an all-zero `properties_hash`; this hash is therefore not a usable universal identity key.

**Important:** MonoScript PathIDs are not Unity .meta GUIDs and are not the PathIDs of individual MonoBehaviour components in a scene. The correct serialized link is resolved through each SerializedFile's `scriptTypes` table and its external-file reference tuple `(local_file_index, local_path_id)`.

## 3. Confirmed Scene Streaming MonoScript identities

The saved `FF1622_Streaming_MonoScript_Map_AR.md` confirms these MonoScript identities in the original APK's `globalgamemanagers.assets`:

| Type | MonoScript PathID | TypeDefIndex | Properties hash |
|---|---:|---:|---|
| `SceneCollection` | 1477 | 13674 | `ca4b9647cc39949ca1642dffab413202` |
| `SceneCollectionExt` | 964 | 13675 | `3e97c82d03fb760843c1b5ae4708a2dc` |
| `SceneSplitManager` | 330 | 13677 | `a9029f3fb1ca07268b25aeea51a25b7e` |
| `SceneSplitterSettings` | 1603 | 13678 | `718eae036c9fc9fa036d79bf60a9fbcc` |
| `WorldStreamer.Streamer` | 3002 | 13690 | `2d8d6532b6695351a436d6b295736e3c` |

A real cross-file check linked `sharedassets0.assets`'s `scriptTypes` entry `(local_file_index=1, local_path_id=1664)` through its external reference to `globalgamemanagers.assets`; MonoScript PathID 1664 resolves to `UIAtlas` in `Assembly-CSharp-firstpass.dll`.

These checks verify the script-definition lookup method. They do **not** recover the actual SceneCollection/SceneSplit component instances or their field values.

## 4. What remains unavailable or unverified

The saved streaming note explicitly states that `FF1622_APK_Data_ready.zip` contained APK Data such as `globalgamemanagers.assets` and `sharedassets0.assets`, but did not include the large OBB scene/cell SerializedFiles. Historical AssetRipper logs referenced `sharedassets1404.assets` and hashed OBB resource files, but those logs alone do not contain their binary payloads.

The following therefore remain separate gates:
1. Obtain the exact 1.62.2 OBB SerializedFiles and their associated `.resource` files.
2. Combine APK Data and OBB Data under one parent before a fresh AssetRipper import, preserving the original directory layout.
3. Resolve actual SceneCollection, SceneSplit arrays, sceneBuildID and sceneNameID from the OBB objects.
4. Map MonoBehaviour `scriptTypes` references through external-file indices and PathIDs, then compare serialized field payloads with the original metadata.
5. Compare exported GUID references against the Unity project's `.meta` GUID index.
6. Verify scene/prefab/material/texture/mesh/animation dependencies after Unity import.

Do not invent SceneCollection arrays, scene names, build IDs, default field values, or placeholder GUID replacements when their original serialized objects have not been read.

## 5. Previous scene-script audit figures — historical only

An earlier fresh-export audit recorded:
- 2,521 scenes.
- 26,772 `m_Script` references.
- 26,733 references resolved to project `.cs.meta` GUIDs.
- 39 scene references unresolved before a focused restoration of three source-identified script shells.
- The additional 40th reference was in a prefab, not a scene.
- The guarded restore step resolved 40 allow-listed identity references (DrawCircle 35, COW.SceneHelper 4, DrawRectangle 1), but the copied C# shells contained no gameplay logic.
- The earlier export diagnostics separately reported 44 invalid Script IDs, 13 MonoBehaviour layout mismatches, and four decompiler errors.

These numbers describe historical workflow artifacts. They are not claimed as a fresh audit of the latest Unity tree after Spine and subsequent source recovery.

## 6. New full-project GUID linkage auditor

A read-only audit tool has been added:

- `tools/audit_unity_asset_links.py`
- `tools/test_audit_unity_asset_links.py`

It indexes every `.meta` GUID under `Assets` and embedded `Packages`, and scans serialized text files (`.unity`, `.prefab`, `.asset`, `.mat`, `.controller`, `.anim`, and related types) in both roots. It classifies known Unity built-in GUIDs separately from missing project links and reports:
- duplicate or malformed .meta GUIDs;
- references resolved to an `Assets` / `Packages` path, Unity built-in GUIDs, the known AssetRipper placeholder, or an unresolved target;
- `m_Script` references separately from ordinary asset references;
- meta sidecars whose target path is absent;
- source path and line number for each unresolved GUID.

It also parses `ProjectSettings/EditorBuildSettings.asset` and verifies every scene entry against its scene file and `.meta` GUID. It writes an ordered scene table containing build index, enabled flag, path, build GUID, meta GUID, and match status, plus a separate diagnostics CSV.

The tool is read-only. It does not edit GUIDs, scene YAML, prefabs, materials or metadata. It does not parse the binary OBB format and it does not prove runtime validity.

### Local verification

The initial three isolated unit tests passed in the development test environment on 28 November 2026. Two additional fixtures were then added for embedded Package scripts / Unity built-in GUIDs and EditorBuildSettings-to-.meta matching. Those two latest additions have not yet completed a hosted run. GitHub Actions attempts are currently ending before any step is recorded; job step lists are empty and downloadable job logs return not-found. Therefore no passing result is claimed for the expanded test suite or the full-project scan.

Run from the repository root on the Windows project machine:

```powershell
py -3 -m unittest tools.test_audit_unity_asset_links
py -3 tools\audit_unity_asset_links.py --project "C:\\FFNOVA" --output-dir "C:\\FFNOVA_AssetAudit_20261128"
```

Use the project folder that directly contains `Assets`; adjust the sample path if the active Unity export is elsewhere. The output directory is separate from the project to avoid generating audit artifacts inside Assets.

## 7. Next asset-integration sequence

1. Run one consolidated inventory on the current Unity project root and compare it with both historical snapshots.
2. Run the GUID linkage auditor and classify unresolved references into project-local, package/plugin, Unity built-in, and genuinely missing categories.
3. Verify every entry scene and the first streamed map group before processing all 2,521 scenes.
4. Resolve serialized MonoScript identities for the Scene Streaming components from the original APK/OBB files; keep MonoScript PathIDs distinct from GUIDs.
5. Check Prefab → Material → Texture links, Scene → Prefab links, and Mesh/Animation/Spine attachment dependencies without changing existing GUIDs.
6. Apply only evidence-backed repairs in a separate branch; rerun the same audit and compare before/after counts.
7. Only after source and serialized-link audits pass, proceed to Unity 2018.4.11f1 import/compile and Android build verification.

## 8. Non-claims

No fresh binary extraction of the OBB, no new AssetRipper import, no full-project GUID audit, no Unity compile, and no Android APK build were performed as part of writing this baseline. The available evidence is the historical asset inventory, the original APK MonoScript catalog/map, and the current read-only audit implementation/tests.


## 9. Direct repository spot checks — 28 November 2026

The GitHub `main` branch was checked directly (not inferred from the historical audit reports):

### EditorBuildSettings
- `FF NOVA SPACE/ProjectSettings/EditorBuildSettings.asset` is 246,107 bytes.
- It contains 2,521 scene entries.
- All 2,521 are enabled.
- All 2,521 scene GUIDs are unique.
- The first entry is `Assets/Scenes/Launcher.unity`; following entries are `level1.unity`, `level2.unity`, and so on through `level2520.unity`.

Direct `.meta` checks confirmed the EditorBuildSettings GUID for Launcher, level1, level2, and level2520 matches the GUID in the corresponding `.unity.meta` sidecar. This is a four-scene sample, not a full 2,521-scene metadata validation.

### Script references in sampled scenes
| Scene | `m_Script` references | Known AssetRipper placeholder references |
|---|---:|---:|
| `Launcher.unity` | 13 | 0 |
| `level1.unity` | 37 | 37 |
| `level2.unity` | 48 | 48 |
| `level2520.unity` | 0 | 0 |

The `level1.unity` blob SHA is `c62e05582439c0c468372dba67f8a5f0764e1844`; `level2.unity` SHA is `1ce8520c0f7228eb9bb6b1215f4cf858d7c62f95`. The level1 scene blob was identical across `main`, `analysis/player-combat-2026-11-20`, and `integration/spine-runtime-3.7-20261127`. The placeholder references are therefore present in the committed copies, not just a stale report.

**Interpretation:** build-scene path/GUID mapping appears intact in the small sample, but map-scene script identities are not restored in the committed `level1` and `level2` YAML. Do not replace their placeholder references until each original MonoScript identity and serialized field payload is resolved through the original APK/OBB SerializedFiles. The current repo has not yet passed a full scene-link audit.



## 10. OBB import log comparison — 28 November 2026

Two AssetStudio logs were compared by their 4,499 `[Info] Loading` paths each. One log lists 1,621 `sharedassetsN.assets` names plus 2,869 hash-named files; the backup log lists 2,069 sharedassets names plus 2,420 hashes. There are 1,621 common sharedassets IDs and 448 IDs that appear only in the backup log. Because these are filenames only, not file hashes or bytes, the difference is recorded as an unresolved naming/inventory discrepancy—not as proof that either extraction is complete.

A separate AssetRipper import log recorded 5,096 missing `globalgamemanagers.assets` dependencies and 44 missing `sharedassets0.assets` dependencies (5,140 total) even though its processing phase finished. This supports the requirement to place APK Data and OBB Data under one parent and re-import them together before repairing the committed map-scene script links.

Detailed report: `FF1622_OBB_ASSETSTUDIO_LOG_COMPARISON_20261128.md`. The raw input logs are historical; this comparison does not inspect file bytes or replace the need for a fresh combined AssetRipper export.


## 11. Local APK + OBB inventory tool

A separate read-only helper is now included:

- `tools/audit_ff1622_obb_inputs.py`
- `tools/test_audit_ff1622_obb_inputs.py`

Run it on the Windows machine that has the actual extracted APK and OBB Data folders. It does not copy, extract, modify or upload any large data. It writes lightweight CSV/JSON reports with relative file paths, sizes, categories, Unity container header signatures, optional SHA-256, AssetStudio log filename matches, and AssetRipper dependency presence checks.

Example PowerShell command (replace the two Data paths with the actual extracted locations):

```powershell
py -3 -m unittest discover -s tools -p "test_*.py" -v

py -3 tools\audit_ff1622_obb_inputs.py `
  --apk-data "D:\FF1622\APK\assets\bin\Data" `
  --obb-data "D:\FF1622\OBB\assets\bin\Data" `
  --assetstudio-log "D:\FF1622\logs.txt" `
  --assetstudio-log "D:\FF1622\Pasted text(3).txt" `
  --assetripper-log "D:\FF1622\Pasted text(1).txt" `
  --output-dir "D:\FF1622\APK_OBB_Audit"
```

The default mode does not hash file contents (faster on a large OBB). Add `--sha256` only when a full per-file hash inventory is required; this can take substantially longer.

The most useful files to return are:
- `ff1622_apk_obb_inventory_summary.json`
- `ff1622_apk_obb_inventory.csv`
- `ff1622_assetripper_dependency_check.csv`
- `ff1622_assetstudio_log_matches.csv`

These reports are small compared with the OBB and will let us verify whether `globalgamemanagers.assets`, `sharedassets0.assets`, every logged OBB SerializedFile, and their hashed resource companions exist in the combined input.

**Validation status:** the test fixture has been added, but the hosted test runner continues to fail before executing any job step. The full local APK/OBB scan has not yet been run because the raw extracted Data directories are not available in this chat session.
