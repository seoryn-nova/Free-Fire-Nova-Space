# B2 — Byte-level APK/OBB payload audit

This utility adds the missing byte-level evidence layer to the Free Fire 1.62.2
AssetRipper input process. It is read-only: it does not rename, rewrite, patch,
or stage the source files.

## What it records

For every file in the APK root and extracted OBB Data tree, it records:

- source-relative path and projected AssetRipper staging path;
- exact byte count;
- SHA-256 computed as a streaming read;
- a conservative file-signature label and the first 16 bytes in hex.

It also checks the nine config bundle filenames observed in the AssetStudio
logs under assets/android/gameassetbundles:

- assetindexer
- clothesrecipes
- clothesrecipesbytes
- clothesslotoverlays
- gameentry
- itemhotfix
- locabconf
- lochotfix
- resconf

The encoded suffixes are matched exactly. A different suffix is reported as
FOUND_NAME_VARIANT, not accepted as the expected 1.62.2 file.

## Run on the repository inputs (Windows PowerShell)

From the repository root:

\`\`\`powershell
py tools\\audit_android_payloads.py --allow-missing-config-bundles
\`\`\`

The command creates asset_payload_audit.json and
asset_payload_inventory.csv in the repository root. Remove
--allow-missing-config-bundles when you want the nine-bundle check to return
exit code 3 if any required file is absent or ambiguous.

When a separately extracted gameassetbundles directory exists outside the
APK and OBB roots, include it:

\`\`\`powershell
py tools\\audit_android_payloads.py --extra-root "D:\\path\\to\\gameassetbundles"
\`\`\`

Do not pass a nested directory already contained in com.dts.freefireth or
bin\\Data; those roots are recursively scanned and overlapping roots are
rejected to prevent double-counting.

## Exit codes and interpretation

- 0: inventory generated; all required bundles were found exactly, or the
  caller explicitly allowed missing bundles for a diagnostic-only run.
- 2: invalid/missing input, unsafe path overlap, collision, or I/O/hash error.
- 3: inventory generated, but one or more required files are missing, only
  present under a different encoded name, or have divergent duplicate copies.

A SHA-256 digest proves the bytes read by this tool, not that the payload is
semantically correct or accepted by AssetRipper. The signature label is a
header-based hint, not a full format parser. The tool does not replace the
AssetRipper import/export and Unity Editor validation gates.
