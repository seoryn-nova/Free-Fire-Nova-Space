# B2 execution record — FFNOVA 1.62.2

**Date:** 2026-11-28 (UTC)  
**Branch:** restore/b2-payload-audit-20261128  
**Pull request:** #37 — Add byte-level APK/OBB payload audit for FFNOVA 1.62.2  
**Base revision:** main at 427c5cffad2ca641f2a4624a64f8017cd9ba365a

## Result

**Status: implementation complete; real-payload verification pending.**  
This closes the tool-authoring and isolated fixture-test subtask only. It does not close restoration-plan phase B.

Added:

- tools/audit_android_payloads.py — read-only streaming SHA-256 inventory for APK, OBB, and optional independent extracted roots; records file size, header signature hint, and first 16 bytes.
- tools/test_audit_android_payloads.py — focused regression tests.
- AuxiliaryFiles/B2_ASSET_PAYLOAD_AUDIT_GUIDE.md — Windows usage and interpretation guide.
- .github/workflows/asset-payload-audit-tests.yml — pull-request CI test workflow.

The audit resolves the nine previously identified config bundle names by exact encoded basename. It deliberately distinguishes exact files, identical duplicates, divergent duplicates, name variants, and missing files. It does not recreate a missing payload from its name.

## Verification performed

The isolated local fixture suite was run with a lightweight compatibility stub for prepare_assetripper_input.py, not the repository's exact helper implementation:

    python -m unittest discover -s . -p 'test_audit_android_payloads.py' -v

Result: **9 tests passed** against synthetic files.

Python syntax compilation also passed locally:

    python -m py_compile audit_android_payloads.py test_audit_android_payloads.py

A GitHub Actions workflow was added to repeat these checks against the actual tracked helper from the repository. Its first run (46172587420) and retry both ended in failure before any steps were reported; the Jobs API exposed no step summaries and no downloadable logs. Therefore the repository-integrated CI result is **unverified**, not passed.

The fixture tests cover streamed SHA-256, known and unknown signatures, exact encoded filename matching, duplicate handling, variant-name rejection, overlapping input-root rejection, atomic JSON/CSV output, and CLI exit behavior when required bundles are missing.

## Not yet verified

- The real 33,181-file OBB and 766-file APK payloads were not hashed in this execution environment.
- The nine original config bundle payloads were not available in the current mounted workspace.
- No actual hardlink/copy staging was created.
- No new AssetRipper import/export was run.
- No fresh Unity GUID/MonoScript audit, Unity compilation, Android build, device run, or online match test was performed.

For that reason, **B2/B3 and phase B remain open**. Passing isolated fixture tests is not proof that the real APK/OBB or Unity project is valid.

## Run against the real extracted files

From the Windows repository root:

    py tools\audit_android_payloads.py --allow-missing-config-bundles

When the separate Compulsory gameassetbundles directory is available, add it as an extra root:

    py tools\audit_android_payloads.py --extra-root "D:\path\to\Compulsory\android\gameassetbundles"

Use the real path on that machine. Do not pass an extra root that is already nested under either recursively scanned source root.

Save both generated reports with the job artifacts. If any config bundle is absent, locate the original payload from the extracted game data; do not fabricate a substitute or infer a binary from the filename.

## Next gate

1. Run the audit on the real APK/OBB and preserve the JSON/CSV outputs.
2. Resolve all nine bundle names against exact original bytes and record SHA-256 values.
3. Rebuild the AssetRipper Android staging root without changing the source trees.
4. Run a fresh AssetRipper import/export to a new output directory.
5. Re-run the scene-script GUID and MonoBehaviour layout audits on that new export.
6. Only then decide which individual script/layout repairs are justified by source evidence.

No original asset, scene GUID, .meta file, APK, or OBB payload was modified by this B2 tool-authoring change.
