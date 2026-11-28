# FFNOVA Restoration — Execution Log (2026-11-28)

**Target:** Free Fire 1.62.2 · Unity 2018.4.11f1 · Android / IL2CPP / ARMv7  
**Execution branch:** `work/ffnova-restoration-2026-11-28`  
**Base branch:** `main`  
**Base commit:** `427c5cffad2ca641f2a4624a64f8017cd9ba365a`  
**Rule:** No direct changes to `main`; no speculative GUID or serialized-field rewrites.

## Part A — Environment and branch synchronization

### A1 — Pin main baseline
**Status: Completed after verification.**

- GitHub compare endpoint resolved the current `main` base to `427c5cffad2ca641f2a4624a64f8017cd9ba365a`.
- Project metadata was fetched directly from `main`:
  - `FF NOVA SPACE/ProjectSettings/ProjectVersion.txt`: Unity `2018.4.11f1`.
  - `FF NOVA SPACE/Packages/manifest.json`: Unity built-in modules only; no `com.unity.timeline` declaration.
- `main` remains unchanged by this execution.

### A2 — Create isolated work branch
**Status: Completed after verification.**

- Created `work/ffnova-restoration-2026-11-28` directly from base commit `427c5cffad2ca641f2a4624a64f8017cd9ba365a`.
- No force-push, reset, or merge into `main`.

### A3 — Review and extract PR #35 asset audit tooling
**Status: Completed for source review and port; test execution pending.**

Compared `main` to `refs/pull/35/head`:
- PR head: 24 commits ahead and 4 behind; merge base `5b9ec0443e236c1208e45cdaea4376f7370b829a`.
- The PR adds 9 files. These were ported individually onto the fresh work branch rather than merging its history:
  - `.github/workflows/unity-asset-link-audit-tests.yml`
  - `.github/workflows/unity-asset-link-audit.yml`
  - `COLLABORATION_WORK_SPLIT_20261128.md`
  - `FF1622_ASSET_LINKAGE_BASELINE_20261128.md`
  - `FF1622_OBB_ASSETSTUDIO_LOG_COMPARISON_20261128.md`
  - `tools/audit_ff1622_obb_inputs.py`
  - `tools/audit_unity_asset_links.py`
  - `tools/test_audit_ff1622_obb_inputs.py`
  - `tools/test_audit_unity_asset_links.py`
- Source blob IDs were preserved exactly from PR #35. No game scenes, assets, .meta files, or project GUIDs were changed.
- Updated both workflow push filters to target this execution branch; pull-request-to-main and manual dispatch triggers remain.
- The audit tools are read-only. The APK/OBB utility inventories real extracted directories, parses AssetStudio and AssetRipper logs, inspects Unity container headers, and can optionally compute SHA-256. The Unity auditor indexes .meta GUIDs and scans serialized text references.

**Not yet verified:** Python test execution, full Unity project audit, and workflow runner result.

### A4 — Review PR #30 Spine restoration without bulk merge
**Status: Partially completed; no Spine source was ported in this part.**

Compared `main` to `refs/pull/30/head`:
- PR head is 239 commits ahead and 28 behind; merge base `2c76595c0942808a62bf13f9e67d08945316f06e`.
- PR #30 currently exposes 147 changed paths in the file list. This is substantially divergent and is not safe to merge as a whole.
- Direct source checks confirmed:
  - `Spine/Animation.cs`: main 2,706 bytes; PR #30 67,452 bytes.
  - `Spine/Unity/SkeletonRenderer.cs`: main 2,719 bytes; PR #30 25,246 bytes.
  - `SkeletonRenderer.cs.meta`: same blob SHA in main and PR #30 (`03c81c4ad460f449e64e798514fbf805aa4e274a`).
  - `BoneFollower.cs`: main 2,715 bytes; PR #30 6,988 bytes.
  - `BoneFollower.cs.meta`: same blob SHA in main and PR #30 (`74966f50284c3968578ece6084d6d830200ce3e9`).
- These are candidate source restorations, not approval to copy all 147 paths. The remaining changed files, corresponding .meta sidecars, runtime dependencies, and version consistency still require per-file review. Unity import/compile remains the required validation.

### A5 — Change and evidence log
**Status: Completed for this execution batch.**

This file records the branch, base SHA, source PR, imported files, evidence and remaining validation gates. Each subsequent batch must add changed paths, source blob hashes, test command/output, verified scope, unverified scope and next step.

## Current blockers / next actions

1. Run the two added Python test modules and the full `tools/test_*.py` suite in GitHub Actions.
2. Run `audit_unity_asset_links.py` against the committed `FF NOVA SPACE` tree and publish JSON/CSV artifacts.
3. Run `audit_ff1622_obb_inputs.py` against the actual extracted APK and OBB Data roots with the historical AssetStudio/AssetRipper logs. Those local extracted directories are not available to GitHub hosted runners in this repository; do not substitute filename-only Git trees for byte-level checks.
4. Inspect the 9 missing `assets/android/gameassetbundles` payloads. Their bytes are not present in the currently inventoried Git tree; do not fabricate them.
5. Complete per-file PR #30 dependency and .meta review before porting any Spine batch.
6. Continue into stage B after the test/audit evidence is available. Do not modify placeholder scene GUIDs until original MonoScript/scriptTypes/PathID and serialized field evidence is available.

## Claims explicitly not made

- No APK/OBB byte-level audit has run in this environment.
- No actual APK+OBB staging directory has been created.
- No fresh AssetRipper import/export has run.
- No new full-project GUID audit report has been generated yet.
- No Unity 2018.4.11f1 import/compile, Android build, device test, online login, or match test is claimed.
