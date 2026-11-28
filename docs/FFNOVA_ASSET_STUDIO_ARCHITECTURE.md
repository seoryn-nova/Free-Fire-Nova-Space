# FFNOVA Asset Studio — Evidence Engine

**Target:** Free Fire 1.62.2  
**Studio version:** 0.2.0  
**Design:** multi-language, plugin-oriented, evidence-first system reconstruction

## Objective

Asset Studio joins extracted game assets, Unity serialized references, IL2CPP symbol indexes and existing FFNOVA static-analysis reports. It converts these inputs into a provenance graph, ranks system candidates and emits isolated implementation contracts and recovery plans.

A matching asset name or decompiler signature is not proof of complete behavior. Unknown logic remains unresolved and is not silently replaced with guessed implementations.

## Language boundaries

| Language | Responsibility |
|---|---|
| Python 3 | File ingestion, graph construction, evidence scoring, algorithm packs, reports, CLI and tests |
| C# | Unity Editor bridge using AssetDatabase to export GUID/type/dependency snapshots |
| TypeScript | Plugin contract for workbench/UI-side algorithms and integrations |
| Existing C#/native code | Reconstructed gameplay modules after evidence and behavior tests exist |

The architecture scales through registered algorithm packs and composable pipelines rather than artificial volume from hundreds of thousands of duplicate functions.

## Integrated tools

- AssetRipper: Unity project reconstruction and asset-reference analysis.
- UnityPy: container/object extraction used by the existing FFNOVA extractor.
- Cpp2IL and Il2CppDumper: IL2CPP metadata, type and method evidence.
- Ghidra: native disassembly and call-site verification.
- Existing FFNOVA reports and tests: movement, damage, startup/network, scene streaming and Unity script/reference audits.

External tools keep their own source and licenses. Asset Studio records provenance; it does not silently copy or relicense upstream code.

## Evidence pipeline

1. Ingest reports/object_inventory.jsonl from FFNOVA's extractor.
2. Ingest the Unity snapshot exported by the Editor bridge.
3. Index .meta GUIDs and parse serialized GUID/PPtr references across scenes, prefabs, materials and related YAML assets.
4. Optionally ingest types.csv, fields.csv and methods.csv IL2CPP symbol indexes.
5. Attach existing static-analysis documents as evidence sources.
6. Build graph.json, unresolved-reference reports and system-candidate rankings.
7. Run algorithm packs: orphan detection, evidence-graph PageRank, unresolved-reference health and evidence-diversity scoring.
8. Generate per-system specifications and C# evidence contracts into a separate output folder.
9. Verify every graph edge and generated evidence reference.

## Run on Windows

From the repository root:

    py -3 tools\ffnova_studio.py pipeline --root . --export-root .\FFNOVA_GAME_ASSET_EXPORT --unity-project ".\FF NOVA SPACE" --symbols .\symbol-index --output .\FFNOVA_ASSET_STUDIO_OUTPUT

Run only analysis:

    py -3 tools\ffnova_studio.py analyze --root . --unity-project ".\FF NOVA SPACE" --output .\FFNOVA_ASSET_STUDIO_OUTPUT\analysis

Run tests:

    py -3 -m unittest tools.test_ffnova_asset_studio -v

Unity integration: open the Unity project and select **Tools → FFNOVA Asset Studio → Export Read-only Asset Snapshot**. The snapshot is written under Library/FFNOVAAssetStudio/. It does not alter project assets or scenes.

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

## Algorithm and confidence policy

Each candidate records matched terms, source nodes, evidence classes, a heuristic support score and unresolved questions. The score is a prioritization aid, not a probability. Distinct evidence types increase support; one file-name match does not prove a working system.

Generated C# files are evidence contracts only. BehaviorVerified remains false until behavior is independently reconstructed and validated. The generator does not emit fabricated damage, movement, authentication or packet-protocol implementations.

## Practical performance

The core uses streaming JSONL/CSV ingestion and skips Unity Library, temporary build output, package caches and raw payload directories. Manifest discovery checks known report/snapshot locations rather than crawling the complete APK/OBB trees. This keeps memory and disk work bounded for modest development PCs.

## Safety and integrity

- APK/OBB and the reconstructed Unity project are read-only inputs.
- Generated files are isolated under the chosen output folder.
- Duplicate or unresolved GUIDs are reported, not mass-rewritten.
- External integrations retain upstream provenance.
- No key brute forcing, third-party account access, anti-cheat evasion or production-server impersonation is part of this workbench.
- Passing graph validation is not a Unity compile, Android build, device test or online-match test.

## Next extension points

1. Add a schema adapter for each new extractor/report format.
2. Import verified native call graphs and method-body ranges with ELF/address provenance.
3. Add binary-similarity, method-dependency-impact, object-cluster and test-gap algorithm packs.
4. Add a desktop workbench that consumes the same versioned graph schema.
5. Add per-system replay/fixture tests before generating executable gameplay behavior.
