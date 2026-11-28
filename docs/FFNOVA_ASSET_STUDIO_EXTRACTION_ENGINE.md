# FFNOVA Asset Studio — Full Asset Extraction Engine

**Target:** Free Fire Android 1.62.2  
**Studio branch:** ffnovastudio/knowledge-engine-2026-11-28  
**Status:** expanded extraction orchestration; an actual full APK/OBB run and independent completeness audit are still required.

## Scope

FFNOVA Asset Studio is an asset acquisition and extraction tool. Its job is to inventory, expand, decode, export, preserve, compare and audit game files. It is not a gameplay-system generator.

The engine combines:

- Python 3 for archive staging, format inspection, UnityPy extraction, raw preservation, manifest generation and audit algorithms.
- C# for a read-only Unity Editor bridge that streams project asset metadata as JSONL.
- TypeScript for reusable workbench-side extraction audit plugins.
- UnityPy for Unity SerializedFile/AssetBundle parsing.
- AssetRipper for an independent Unity import/export pass through its local web API.
- Optional 7-Zip for 7z and RAR archive containers.

The registry is deliberately extensible. The current addition contributes five Python audit algorithms and five TypeScript audit plugins. This is preferable to creating a large count of duplicated functions that do not improve extraction coverage.

## Input support

The new extract command accepts either an already extracted directory or a file. Repeat --input for APK, OBB, game-cache and separately extracted content roots.

The staging layer identifies archives by header bytes, not only by their filenames. It can expand:

| Format | Engine |
|---|---|
| ZIP / APK / XAPK / ZIP-based OBB | Python zipfile |
| TAR | Python tarfile |
| GZIP | Python gzip |
| BZIP2 | Python bz2 |
| XZ | Python lzma |
| LZ4 Frame | Optional lz4 Python package |
| Zstandard | Optional zstandard Python package |
| 7z / RAR | External 7-Zip executable, if installed |

Archives nested inside supported archives are expanded up to a configurable depth. Defaults are depth 5, 250,000 extracted file entries and 64 GiB of total expanded bytes. These are guardrails, not a claim that every proprietary payload format is supported.

ZIP symlinks and TAR links/special entries are refused. Member paths are checked for POSIX/Windows traversal. Extraction is performed in temporary staging roots; the original input trees are read-only. The staging area is removed when the run ends. Exported results and reports remain in the user-specified output directory.

Install the requirements from requirements-asset-extractor.txt to enable the optional LZ4 Frame and Zstandard stream decoders. For 7z/RAR, install 7-Zip and pass its executable path using --seven-zip when it is not discoverable on PATH.

## Unity export and raw retention

The existing UnityPy engine now handles additional object classes (scene objects, transforms, renderers, particle systems, atlases, animator/runtime controller types, canvases, scripts and AssetBundles) through typetree or type-specific export where available.

For supported image/font/audio/mesh/text objects it attempts a readable export. It also attempts to save the original serialized object bytes into a separate _serialized folder. A readable PNG/JSON preview is therefore not mistaken for a lossless replacement of its original serialized payload.

Every parsed object is recorded in reports/object_inventory.jsonl with source, container, path ID, Unity type, name, status, export paths, error text and a raw-payload-preserved flag.

A parser-supported object type can still fail for an individual game-specific object. Those failures are recorded instead of being silently counted as complete.

## AssetRipper local API integration

AssetRipper is an independent import/export implementation. Its current upstream web application exposes the local command endpoints /Reset, /LoadFolder, /Export/PrimaryContent and /Export/UnityProject. The integration uses those endpoints against localhost only; it rejects remote hosts and HTTPS/alternate base paths before sending local filesystem paths.

Official upstream project and API sources:

- https://github.com/AssetRipper/AssetRipper
- https://github.com/AssetRipper/AssetRipper/blob/master/Source/AssetRipper.GUI.Web/WebApplicationLauncher.cs
- https://github.com/AssetRipper/AssetRipper/blob/master/Source/AssetRipper.GUI.Web/Pages/Commands.cs

Start AssetRipper locally using its supported launcher. Note the actual localhost port shown by the running instance, then pass that exact address to FFNOVA Asset Studio. For example, if AssetRipper is running on port 50815:

~~~powershell
py -3 tools\ffnova_studio.py extract ^
  --input "D:\FF1622\com.dts.freefireth" ^
  --input "D:\FF1622\bin\Data" ^
  --input "D:\FF1622\contentcache\Compulsory\android\gameassetbundles" ^
  --output "E:\FFNOVA_1.62.2_Extract_001" ^
  --assetripper-url "http://127.0.0.1:50815" ^
  --copy-unparsed
~~~

The API pass writes two independent result folders:

- assetripper/AssetRipper_PrimaryContent
- assetripper/AssetRipper_UnityProject

It also writes reports/assetripper_integration.json and records exporter status/file counts in the extraction summary. When both engines produced output, the tool automatically hashes their files in streaming blocks and writes reports/asset_export_comparison.json plus JSONL comparison manifests. The report distinguishes common SHA-256 content, files unique to each export, path matches and same-path/different-content conflicts. AssetRipper may need the complete staged root to resolve external references; multiple input roots are supplied together to the load call.

If AssetRipper is not available, omit --assetripper-url; UnityPy extraction still runs.

## Recommended operating sequence

### 1. Run a fast signature inventory

~~~powershell
py -3 tools\ffnova_studio.py extract ^
  --input "D:\FF1622\com.dts.freefireth" ^
  --input "D:\FF1622\bin\Data" ^
  --output "E:\FFNOVA_Probe" ^
  --probe-only
~~~

A probe-only run inventories payload signatures and archive structure. It does not decode Unity objects and must not be described as extraction completion.

### 2. Run full extraction

Use the same inputs, a new output directory, omit --probe-only, and do not set --limit. Add --copy-unparsed when there is adequate disk space. A non-zero --limit is only for a small diagnostic run and marks the run partial.

### 3. Analyze the resulting inventory

~~~powershell
py -3 tools\ffnova_studio.py analyze ^
  --root "E:\FFNOVA_1.62.2_Extract_001" ^
  --export-root "E:\FFNOVA_1.62.2_Extract_001" ^
  --output "E:\FFNOVA_1.62.2_Extract_001\studio-analysis"
~~~

The Python audit pack reports type coverage, raw payload coverage, per-container hotspots, status distributions and output-path collisions. The TypeScript pack exposes corresponding workbench plugins.

### 4. Compare existing export folders again

A comparison can be run independently after both exports exist:

~~~powershell
py -3 tools\ffnova_studio.py compare ^
  --unitypy-assets "E:\FFNOVA_1.62.2_Extract_001\assets" ^
  --assetripper-primary "E:\FFNOVA_1.62.2_Extract_001\assetripper\AssetRipper_PrimaryContent" ^
  --assetripper-unity-project "E:\FFNOVA_1.62.2_Extract_001\assetripper\AssetRipper_UnityProject\Assets" ^
  --output "E:\FFNOVA_1.62.2_Extract_001\comparison"
~~~

The comparator stores only file metadata in a temporary SQLite index and reads asset bytes in fixed-size chunks. It does not load complete asset payloads into memory. Exact hash matches are evidence that two output files contain the same bytes; unmatched files are not automatically considered extraction failures because the tools may emit different representations or different project scaffolding.

### 5. Review all gap reports

Inspect:

- reports/input_inventory.json
- reports/archive_expansion_report.json
- reports/container_results.json
- reports/object_inventory.jsonl
- reports/extraction_summary.json
- reports/assetripper_integration.json when AssetRipper integration is enabled
- studio-analysis/algorithms.json

Keep unknown signatures, unsupported payload types, failed objects, missing required configuration bundles and incomplete split groups open as work items.

## Completeness rules

The engine intentionally writes:

- complete = false
- completeness_proven = false
- completeness_status = AUDIT_REQUIRED

A successful UnityPy parse, an AssetRipper output folder, or a high export ratio is not by itself proof that every file, sub-object, platform variant, dependency or proprietary game payload was extracted. Marking a 1.62.2 extraction complete requires source-to-output accounting, review of unknown/raw items, duplicate/divergent bundle checks, object-level failure review, cross-container dependency checks and an independent Unity import comparison.

No universal key or cipher is assumed. A game-specific decoder should only be implemented after a real sample, format structure and authorized decryption method have been established. Random-looking bytes do not prove encryption.

## Tests

Run:

~~~powershell
py -3 -m compileall -q tools
py -3 -m unittest -v tools.test_ffnova_asset_studio tools.test_ffnova_deep_extraction
py -3 tools\ffnova_studio.py --help
~~~

The GitHub Actions workflow also runs TypeScript strict type-checking for the plugin pack. A real extraction benchmark using the target APK/OBB is still required; synthetic tests cannot demonstrate full Free Fire asset coverage.

## Extension contract

Add new decoders as isolated adapters with:

1. A format/signature detector.
2. A bounded parser with explicit maximum sizes and offsets.
3. A lossless raw fallback.
4. A stable source/container/object identity.
5. An inventory row with decoder version and status.
6. Golden-sample tests from known game files.
7. A comparison check against an independent parser or the Unity Editor.

New analysis functions must be registered as plugins and must measure extraction quality, provenance or dependency coverage. Do not inflate the algorithm count with redundant wrappers or generated duplicate methods.
