# FFNOVA Asset Studio — Desktop Edition

**Version:** 0.4.0  
**Target:** Free Fire Android 1.62.2  
**Platform:** Windows 10/11 x64  
**UI:** PySide6 / Qt Widgets

## Desktop features

The desktop application is a native Windows Qt application, not an HTML page wrapped in a browser. It has five work areas:

1. **Overview** — extraction-engine summary, target build and quick actions.
2. **Extract assets** — multi-select APK/OBB/XAPK/archive files and extracted directories; output folder; raw preservation; signature-only probe; optional AssetRipper localhost integration; optional IL2CPP metadata root.
3. **Compare exports** — select UnityPy, AssetRipper PrimaryContent and AssetRipper Unity Project export roots, then create a streaming SHA-256/SQLite comparison.
4. **Activity log** — live worker-thread progress and error diagnostics.
5. **Settings** — 7-Zip executable override and limits for nested archive depth, file count and expanded GiB.

Extraction and comparison execute on a worker thread so the UI remains responsive. Source APK/OBB paths are not modified. A new, unused output directory is required for every extraction.

## Runtime bundle

The Windows build uses Python 3.11 x64 and bundles:

- PySide6 / Qt Widgets desktop runtime
- UnityPy and its supported Unity object decoders
- TypeTreeGenerator integration dependencies
- LZ4 Frame and Zstandard adapters
- FFNOVA's extraction, raw-preservation and comparison engines

AssetRipper and 7-Zip remain optional external applications. The AssetRipper API is restricted to the configured localhost endpoint; local file paths are never sent to remote services.

## Build the Windows installer

On a Windows x64 machine with Python 3.11 installed:

~~~powershell
python -m pip install -r requirements-asset-studio-build.txt
powershell -ExecutionPolicy Bypass -File installer\build_windows.ps1
~~~

The script:

1. Installs the desktop and extraction runtime.
2. Compiles the Python modules and runs the extractor/audit test suite.
3. Runs the desktop module import self-test.
4. Builds a one-folder Windows application with PyInstaller.
5. Launches the frozen EXE in self-test mode.
6. Measures the real application payload.
7. Builds the 64-bit Setup EXE with Inno Setup.
8. Verifies the final setup size and writes a SHA-256 manifest.

The installer uses uncompressed Inno Setup payload storage. This keeps the installer above 100 MiB when the real application bundle is above that threshold; no filler files are appended. Both the application directory and the final setup are checked against the 100 MiB floor, and the build fails if either is smaller.

The generated output is:

- artifacts/FFNOVA-Asset-Studio-Setup-0.4.0-x64.exe
- artifacts/BUILD-MANIFEST.txt

## GitHub Actions build

The repository workflow .github/workflows/ffnova-asset-studio-windows.yml builds on a Windows 2022 x64 runner and publishes the setup executable as the workflow artifact FFNOVA-Asset-Studio-Windows-x64-Setup.

The workflow must complete successfully before a setup binary can be distributed. Source files and an installer definition are not themselves a compiled Windows installer.

## Important limitations

- The Windows x64 installer is not an Android game emulator.
- AssetRipper and 7-Zip are not redistributed in this installer.
- A signature probe does not decode Unity assets.
- A successful export does not prove every proprietary 1.62.2 payload was decoded.
- The extraction report deliberately keeps AUDIT_REQUIRED until unknown payloads, failed objects, raw fallbacks, configuration bundles and cross-container dependencies have been reviewed.
