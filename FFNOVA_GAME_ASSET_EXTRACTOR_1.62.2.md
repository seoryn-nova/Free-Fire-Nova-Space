# FFNOVA — Game-aware Asset Extractor (Free Fire 1.62.2)

**Branch:** `recovery/ff1622-game-asset-extractor-20261128`  
**Target:** Android / Unity 2018.4.11f1  
**Initial implementation:** 0.1.0  
**Status:** implementation scaffold + synthetic tests; real APK/OBB run still required locally.

## Why this tool exists

The existing APK/OBB utilities inventory, hash and stage the original payloads. They do not themselves decode every Unity object. This tool adds the next layer: identify likely Unity containers, safely join complete `.splitN` sequences in temporary storage, parse each candidate with UnityPy, export supported object types, and keep a per-container/per-object record so failed or skipped items remain visible.

It is game-aware in four ways:

1. It knows the nine exact 1.62.2 `assets/android/gameassetbundles` filenames recorded in the AssetStudio evidence.
2. It preserves the original filename and separately reports the candidate decoded `~HH` escapes. This is a filename diagnostic, **not content decryption**.
3. It recognises APK/OBB Unity signatures and numbered split files, without changing source data.
4. It can optionally pass the user's already-known `libil2cpp.so` and `global-metadata.dat` to UnityPy's TypeTreeGenerator integration to improve MonoBehaviour type-tree availability. `TypeTreeGeneratorAPI` is installed alongside UnityPy so the integration is available on supported Windows/Python builds.

## Safety and encryption boundary

- Source APK/OBB directories are read-only.
- Output must be a separate directory outside all input roots.
- No key brute-force, key guessing, anti-cheat bypass or server-authentication bypass is attempted.
- UnityPy's built-in key hook is limited to its documented Unity-CN AssetBundle mode and requires a known 16-byte key. It is not a generic Garena encryption decoder.
- The supplied key is read only from an environment variable and is never written to reports.
- Unknown/high-entropy files are **not** called encrypted solely because they look random. They are reported by signature; they can be copied verbatim using `--copy-unparsed`.

## Install (Windows PowerShell)

From the repository root:

```powershell
py -3 -m venv .venv-asset-extractor
.\.venv-asset-extractor\Scripts\Activate.ps1
py -3 -m pip install --upgrade pip
py -3 -m pip install -r requirements-asset-extractor.txt
```

The utility can run a signature-only pass without UnityPy:

```powershell
py -3 tools\ffnova_asset_extractor.py --probe-only --output "D:\FFNOVA_AssetProbe"
```

First diagnostic extraction (small sample; this is a partial run and cannot be resumed):

```powershell
py -3 tools\ffnova_asset_extractor.py `
  --apk-root "C:\path\to\com.dts.freefireth" `
  --obb-data "C:\path\to\bin\Data" `
  --il2cpp-root "C:\path\to\FFNOVA_ASSETRIPPER_ANDROID" `
  --limit 10 `
  --output "D:\FFNOVA_1.62.2_Sample"
```

Include any separately extracted `contentcache` / `gameassetbundles` directory (repeat `--extra-root` for separate roots):

```powershell
--extra-root "D:\FF1622\contentcache\Compulsory\android\gameassetbundles"
```

Full extraction (omit `--limit`):

```powershell
py -3 tools\ffnova_asset_extractor.py `
  --apk-root "C:\path\to\com.dts.freefireth" `
  --obb-data "C:\path\to\bin\Data" `
  --extra-root "D:\FF1622\contentcache\Compulsory\android\gameassetbundles" `
  --il2cpp-root "C:\path\to\FFNOVA_ASSETRIPPER_ANDROID" `
  --output "D:\FFNOVA_1.62.2_Extracted"
```

To retain all non-Unity/failed payloads byte-for-byte (can take multiple GB):

```powershell
py -3 tools\ffnova_asset_extractor.py --copy-unparsed --output "D:\FFNOVA_1.62.2_Extracted"
```

For an explicitly supplied Unity-CN AssetBundle key, set it in the current shell before launching the tool. It must be exactly 16 bytes:

```powershell
$env:FFNOVA_ASSETBUNDLE_KEY = "<authorized-16-byte-key>"
py -3 tools\ffnova_asset_extractor.py --output "D:\FFNOVA_1.62.2_Extracted"
Remove-Item Env:FFNOVA_ASSETBUNDLE_KEY
```

Do not place keys in command-line arguments, commits, logs or reports.

## Current export coverage

| Unity object type | Output | Notes |
|---|---|---|
| `Texture2D`, `Sprite` | PNG | Exported through UnityPy image decoder |
| `TextAsset` | `.bytes` | Preserves the original byte sequence returned by UnityPy |
| `AudioClip` | audio sample files | Uses sample export when exposed by UnityPy; otherwise records a typetree/raw fallback |
| `Mesh` | Mesh export when the parser exposes it | Exporter availability is checked at runtime |
| `MonoBehaviour` | JSON typetree where available | Optional IL2CPP TypeTreeGenerator can improve missing typetrees |
| `Material`, `Shader`, animation/rig types | JSON or type-specific export | Every parser/export failure is recorded as a warning |
| Other Unity object types | `.raw` when UnityPy exposes raw object bytes | Avoids silently dropping unhandled object classes |

This is an initial extraction engine, not yet a declaration that every asset type and every custom FF 1.62.2 payload is supported.

## Outputs

- `reports/input_inventory.json` — source paths, sizes, SHA-256, signatures and nine config-bundle statuses.
- `reports/container_results.json` — each candidate container's parse status, object types, export count and warnings.
- `reports/extraction_summary.json` — aggregate counts, UnityPy version, partial-run flag, and explicit limitations.
- `reports/object_inventory.jsonl` — one machine-readable row for every parsed Unity object, including path ID and export status.
- `assets/` — exported UnityPy objects arranged by object type and source.
- `raw_unparsed/` — optional verbatim copies when `--copy-unparsed` is selected.

## Validation gates before calling the extraction complete

1. Run `py -3 -m unittest tools.test_ffnova_asset_extractor -v`.
2. Run the probe-only command against the actual extracted APK/OBB roots.
3. Confirm all nine required config bundle statuses; `MISSING`, `FOUND_NAME_VARIANT` or divergent duplicates remain blockers.
4. Run full extraction locally and inspect `container_results.json` for `UNITYPY_LOAD_FAILED`, `LOADED_NO_OBJECTS`, parser warnings and skipped Unity candidates.
5. Compare object-type totals and exported paths with AssetStudio and the historical AssetRipper logs.
6. Run a full AssetRipper import on the combined Android root. Per-file UnityPy loading cannot guarantee every cross-file external reference is resolved.
7. Import into Unity 2018.4.11f1 and validate representative scenes, prefabs, materials, meshes, textures, audio and animations.

Exit codes: `0` all nine named config bundles exactly found and no recorded parser blocker; `2` operational/path error; `3` one or more required config bundles missing/variant/ambiguous; `4` a UnityPy parse failure; `5` UnityPy missing; `6` incomplete/conflicting split sequence; `7` the requested `--limit` made the run partial.

A zero process exit code alone is not proof of complete extraction. The reports must be reviewed and the local Unity import must pass. Unknown binary files are not automatically called encrypted; a game-specific decryption module can only be added after an actual sample and the corresponding algorithm/key path have been verified. No key is guessed or generated.
