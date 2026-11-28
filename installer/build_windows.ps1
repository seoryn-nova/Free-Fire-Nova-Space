$ErrorActionPreference = "Stop"
$ProgressPreference = "SilentlyContinue"
Set-Location (Resolve-Path (Join-Path $PSScriptRoot ".."))

python -m pip install --upgrade pip
python -m pip install -r requirements-asset-studio-build.txt

python -m compileall -q tools
python -m unittest -v tools.test_ffnova_asset_extractor tools.test_ffnova_asset_studio tools.test_ffnova_deep_extraction tools.test_ffnova_asset_comparison tools.test_ffnova_desktop_app
python tools\ffnova_asset_studio\desktop_app.py --self-test

if (Test-Path "build\dist") { Remove-Item "build\dist" -Recurse -Force }
if (Test-Path "build\work") { Remove-Item "build\work" -Recurse -Force }
if (Test-Path "artifacts") { Remove-Item "artifacts" -Recurse -Force }

$pyiArgs = @(
  "--noconfirm",
  "--clean",
  "--onedir",
  "--windowed",
  "--name", "FFNOVAAssetStudio",
  "--paths", ".",
  "--distpath", "build\dist",
  "--workpath", "build\work",
  "--add-data", "tools\ffnova_asset_studio\assets;tools\ffnova_asset_studio\assets",
  "--collect-all", "PySide6",
  "--collect-all", "shiboken6",
  "--collect-all", "UnityPy",
  "--collect-all", "lz4",
  "--collect-all", "zstandard",
  "--hidden-import", "UnityPy.helpers.TypeTreeGenerator",
  "--hidden-import", "tools.ffnova_asset_studio.deep_extraction",
  "--hidden-import", "tools.ffnova_asset_studio.asset_comparison",
  "tools\ffnova_asset_studio\desktop_app.py"
)
pyinstaller @pyiArgs
if ($LASTEXITCODE -ne 0) { throw "PyInstaller build failed." }

$exe = Resolve-Path "build\dist\FFNOVAAssetStudio\FFNOVAAssetStudio.exe"
& $exe --self-test
if ($LASTEXITCODE -ne 0) { throw "Frozen desktop self-test failed." }

$bundleBytes = (Get-ChildItem "build\dist\FFNOVAAssetStudio" -Recurse -File | Measure-Object -Property Length -Sum).Sum
$bundleMiB = [math]::Round($bundleBytes / 1MB, 2)
Write-Host "Self-contained application payload: $bundleMiB MiB"
if ($bundleBytes -lt 100MB) {
  throw "The real dependency bundle is below the requested 100 MiB. No filler files will be added."
}

$programFilesX86 = [Environment]::GetFolderPath([Environment+SpecialFolder]::ProgramFilesX86)
$inno = Join-Path $programFilesX86 "Inno Setup 6\ISCC.exe"
if (-not (Test-Path $inno)) {
  choco install innosetup -y --no-progress
}
if (-not (Test-Path $inno)) { throw "Inno Setup compiler (ISCC.exe) is not installed." }

& $inno "installer\FFNOVAAssetStudio.iss"
if ($LASTEXITCODE -ne 0) { throw "Inno Setup compilation failed." }

$setup = Get-ChildItem "artifacts\FFNOVA-Asset-Studio-Setup-*-x64.exe" | Select-Object -First 1
if (-not $setup) { throw "Setup executable was not generated." }
$setupMiB = [math]::Round($setup.Length / 1MB, 2)
if ($setup.Length -lt 100MB) {
  throw "The final setup executable is below 100 MiB. The package must contain the real runtime, not padding."
}

$hash = (Get-FileHash $setup.FullName -Algorithm SHA256).Hash
@"
Product: FFNOVA Asset Studio
Target: Free Fire 1.62.2
Version: 0.4.0
Architecture: x64
Payload size MiB: $bundleMiB
Installer size MiB: $setupMiB
SHA256: $hash
"@ | Set-Content "artifacts\BUILD-MANIFEST.txt" -Encoding UTF8

Write-Host "Installer: $($setup.FullName)"
Write-Host "Installer size: $setupMiB MiB"
Write-Host "SHA256: $hash"
