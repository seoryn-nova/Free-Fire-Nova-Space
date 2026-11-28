# FFNOVA Asset Studio — Extraction and Audit Engine

**Target:** Free Fire 1.62.2  
**Studio version:** 0.3.0  
**Design:** multi-language, plugin-oriented, evidence-first asset extraction and audit

## Objective

Asset Studio is primarily an asset extraction workbench. Its main path inventories APK/OBB/cache inputs, expands nested archives, identifies Unity containers, exports supported Unity objects, preserves raw serialized payloads, and accounts for every failed, skipped or unknown source item.

The evidence graph and analysis plugins are support systems for extraction quality: they map exported objects, references, GUIDs, container dependencies, output collisions and unresolved items. Gameplay-system reconstruction is not the purpose of this tool.

An object count, successful parser return or matching name is not proof of complete asset coverage. Unknown payloads remain visible and raw-preserved where requested; they are not silently discarded or declared decoded.

## Language boundaries

| Language | Responsibility |
|---|---|
| Python 3 | APK/XAPK/OBB archive staging, file-signature probing, UnityPy parsing, raw preservation, object inventories, reports, audit algorithms and CLI |
| C# | Unity Editor bridge streaming asset GUID/type/importer/subasset/dependency metadata as JSONL |
| TypeScript | Workbench-side extraction coverage, raw-preservation, container-hotspot, path-collision and dependency-audit plugins |
| External tools | AssetRipper independent Unity import/export; optional 7-Zip for 7z/RAR containers |

The architecture scales through registered algorithm packs and composable pipelines rather than artificial volume from hundreds of thousands of duplicate functions.

## Integrated extraction tools

- UnityPy: primary Python parser/exporter for Unity SerializedFiles and AssetBundles.
- AssetRipper: independent Unity import/export pass via its localhost web API; exports primary content and a Unity project.
- 7-Zip: optional archive adapter for 7z/RAR containers.
- Unity Editor AssetDatabase: read-only project metadata snapshot, GUIDs, importers, subasset types, labels and dependencies.
- Existing FFNOVA inventory reports: source signatures, SHA-256 hashes, Unity object IDs, split-container diagnostics and required config bundle statuses.

Cpp2IL, Il2CppDumper and Ghidra may provide auxiliary metadata for objects requiring script/type-tree inspection, but they are not substitutes for actual asset decoding. External tools retain their original licenses and provenance.

## Extraction pipeline

1. Accept extracted directories or APK/XAPK/OBB files as repeatable input paths.
2. Identify ZIP/TAR/GZIP/BZIP2/XZ/optional 7z/RAR containers by binary signature, not extension alone.
3. Expand nested archives into temporary staging directories under depth, member-count and byte budgets; reject traversal and archive links.
4. Probe all source payloads and generate SHA-256 inventory records.
5. Feed Unity candidates to UnityPy, including complete split sequences.
6. Export readable asset representations where supported and attempt separate raw serialized-object retention.
7. Optionally load the combined roots into local AssetRipper and export primary content plus a Unity project for independent comparison.
8. Write object-level, container-level and archive-level manifests; preserve non-exported inputs verbatim when --copy-unparsed is enabled.
9. Run the extraction audit pack: type coverage, raw-payload coverage, status distribution, worst containers and output path collisions.
10. Import the Unity Editor JSONL snapshot and connect project GUIDs/dependencies to exported-object provenance.
11. Stream-hash UnityPy and AssetRipper export directories, reporting shared content, unique files and path conflicts.
12. Keep completeness status AUDIT_REQUIRED until source-to-output accounting and independent Unity import checks are reviewed.

## Run on Windows

From the repository root:

    py -3 tools\ffnova_studio.py pipeline --root . --export-root .\FFNOVA_GAME_ASSET_EXPORT --unity-project ".\FF NOVA SPACE" --symbols .\symbol-index --output .\FFNOVA_ASSET_STUDIO_OUTPUT

Run only analysis:

    py -3 tools\ffnova_studio.py analyze --root . --unity-project ".\FF NOVA SPACE" --output .\FFNOVA_ASSET_STUDIO_OUTPUT\analysis

Run the full test set:

    py -3 -m compileall -q tools
    py -3 -m unittest -v tools.test_ffnova_asset_studio tools.test_ffnova_deep_extraction

Run deep extraction:

    py -3 tools\\ffnova_studio.py extract --input "D:\\FF1622\\com.dts.freefireth" --input "D:\\FF1622\\bin\\Data" --output "E:\\FFNOVA_Extract" --copy-unparsed

Add --assetripper-url "http://127.0.0.1:50815" only when AssetRipper is already running locally. See FFNOVA_ASSET_STUDIO_EXTRACTION_ENGINE.md for complete examples and output definitions.

Unity integration: open the Unity project and select **Tools → FFNOVA Asset Studio → Export Read-only Asset Snapshot**. The bridge streams unity_asset_snapshot.jsonl and a summary under Library/FFNOVAAssetStudio/. It does not modify project assets or scenes.

## Output layout

    FFNOVA_ASSET_STUDIO_OUTPUT/
      analysis/
        graph.json
        system_candidates.json
        algorithms.json
        unresolved_references.json
        summary.json
        verification.json
      generated/
        movement/
          system-spec.json
          README.md
          MovementSystemCandidate.cs
        combat/
        network-match/
        scene-streaming/
        character-animation/
        items-equipment/
        startup-resources/
      generation_report.json

Exact generated directories depend on the evidence found in the supplied inputs.

## Extraction algorithm policy

The current extraction audit pack adds five Python and five TypeScript plugins. They measure exported-object coverage by serialized type, raw-payload retention, export-status distribution, incomplete-container hotspots, output-path collisions and observed reference/dependency fan-out. A separate SQLite-backed hash comparator checks UnityPy and AssetRipper export directories without loading whole asset files into memory.

The scores are counts and ratios derived from manifests; they do not claim that an unknown proprietary payload was decoded. A high ratio is not a completeness certificate. Duplicate functions and artificial algorithm counts are not acceptance criteria. Each new decoder needs real game samples, explicit bounds, a raw fallback, and golden-sample tests.

## Practical performance

The core uses streaming JSONL/CSV ingestion and skips Unity Library, temporary build output, package caches and raw payload directories. Manifest discovery checks known report/snapshot locations rather than crawling the complete APK/OBB trees. This keeps memory and disk work bounded for modest development PCs.

## Safety and integrity

- APK/OBB and the reconstructed Unity project are read-only inputs.
- Generated files are isolated under the chosen output folder.
- Duplicate or unresolved GUIDs are reported, not mass-rewritten.
- External integrations retain upstream provenance.
- No key brute forcing, third-party account access, anti-cheat evasion or production-server impersonation is part of this workbench.
- Passing graph validation is not a Unity import, an Android build, a device test or a proof of complete asset coverage.
- Extraction summaries deliberately retain complete=false and completeness_status=AUDIT_REQUIRED until a separate audit proves source-to-output coverage.

## Next extraction extension points

1. Add format adapters only for payload signatures observed in the real 1.62.2 inventory.
2. Add decoders for proprietary config and container formats using verified samples and golden fixtures.
3. Add sub-object accounting and cross-engine object-level diffing between UnityPy and AssetRipper.
4. Compare extracted assets against the Unity Editor's imported object inventory and dependency closure.
5. Add a desktop workbench for browsing exports, decoder failures, raw fallbacks and coverage gaps.
6. Add bounded parallel decoding only after memory and disk profiles are measured on the actual target APK/OBB.
