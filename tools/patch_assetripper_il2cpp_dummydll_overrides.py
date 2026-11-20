#!/usr/bin/env python3
"""Inject Il2CppDumper type-declaration assemblies into AssetRipper's IL2CPP manager.

The patch is deliberately narrow: after Cpp2IL creates its assembly set, it can
replace only Assembly-CSharp and Assembly-CSharp-firstpass with the corresponding
verified Il2CppDumper DummyDll assemblies supplied through
ASSETRIPPER_IL2CPP_DUMMY_DLL_DIR.

No game input files are touched. This is a build-time patch to a separate
AssetRipper source checkout.
"""

from __future__ import annotations

import argparse
from pathlib import Path

ANCHOR = """\t\tforeach (AssemblyDefinition assembly in assemblies)
\t\t{
\t\t\tassembly.InitializeResolvers(this);
\t\t\tm_assemblies.Add(assembly.Name ?? throw new NullReferenceException(), assembly);
\t\t}
"""

MARKER = "// ASSETRIPPER IL2CPP DUMPDLL OVERRIDE BLOCK"

INJECTION = r'''
		// ASSETRIPPER IL2CPP DUMPDLL OVERRIDE BLOCK
		// Cpp2IL supplies the native method index, while Il2CppDumper's verified
		// DummyDlls can preserve the exact managed type names serialized in MonoScripts.
		// Replace only the two game script assemblies; keep Cpp2IL's Unity/system
		// reference assemblies intact.
		string? dummyDllDirectory = System.Environment.GetEnvironmentVariable("ASSETRIPPER_IL2CPP_DUMMY_DLL_DIR");
		if (!string.IsNullOrWhiteSpace(dummyDllDirectory))
		{
			string[] overrideAssemblyNames = ["Assembly-CSharp", "Assembly-CSharp-firstpass"];
			foreach (string overrideAssemblyName in overrideAssemblyNames)
			{
				string overridePath = System.IO.Path.Combine(dummyDllDirectory, overrideAssemblyName + ".dll");
				if (!System.IO.File.Exists(overridePath))
				{
					throw new System.IO.FileNotFoundException(
						$"Required verified Il2CppDumper assembly was not found: {overridePath}",
						overridePath);
				}

				AssemblyDefinition replacement = AssemblyDefinition.FromFile(overridePath);
				Add(replacement);
				Logger.Info(
					LogCategory.Import,
					$"Injected verified Il2CppDumper type declarations for '{overrideAssemblyName}'.");
			}
		}
'''


def patch_source(source_path: Path) -> bool:
    source_path = source_path.expanduser().resolve()
    if not source_path.is_file():
        raise FileNotFoundError("IL2CppManager.cs not found: {}".format(source_path))

    content = source_path.read_text(encoding="utf-8-sig")
    if MARKER in content:
        return False

    count = content.count(ANCHOR)
    if count != 1:
        raise ValueError(
            "Expected exactly one known IL2CppManager assembly-add loop; found {}. "
            "The pinned AssetRipper source may have changed.".format(count)
        )

    updated = content.replace(ANCHOR, ANCHOR + INJECTION, 1)
    source_path.write_text(updated, encoding="utf-8")
    return True


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument(
        "--source",
        type=Path,
        required=True,
        help="Path to AssetRipperCLI/Source/AssetRipper.Import/Structure/Assembly/Managers/IL2CppManager.cs",
    )
    args = parser.parse_args()

    changed = patch_source(args.source)
    print("Patched IL2CppManager.cs." if changed else "Patch already present; no change made.")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
