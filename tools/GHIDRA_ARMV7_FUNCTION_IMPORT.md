# Ghidra ARMv7 function-entry import — Free Fire 1.62.2

This helper converts the repository's focused Cpp2IL method index into Ghidra function entry points. It is an analysis aid for the original ARMv7 `libil2cpp.so`; it does not reconstruct C# method bodies or patch the native library.

## Inputs

- `libil2cpp-decoded.so` from the IL2CPP recovery workflow artifact.
- `armv7-method-index.csv` from the Cpp2IL ARMv7 disassembly artifact.
- `tools/armv7_function_import.py` and `tools/GhidraCreateArmv7Functions.py` from this repository branch.

## Procedure

1. Extract the recovery artifact and open `libil2cpp-decoded.so` in Ghidra as ELF32 ARM little-endian.
2. Confirm that Ghidra's program language is an ARM 32-bit language and that the ELF segments are mapped at their original virtual addresses.
3. Add the repository `tools` directory to Ghidra's script directory list (or place both Python scripts in an existing Ghidra script directory), then refresh the Script Manager.
4. Run `GhidraCreateArmv7Functions.py` and select `armv7-method-index.csv`.
5. Review the completion counters in the Ghidra console. The current verified Cpp2IL output contains 52 selected methods with raw native ARMv7 disassembly; the script imports only rows whose `native_disassembly_available` field is true.
6. Run Ghidra's ARM analysis/decompiler over the created functions. Treat every decompilation as a hypothesis to validate against call sites, data references, and the original assembly.

## Safety and interpretation

- The importer creates instructions only where Ghidra has not already disassembled the entry and creates a function at that entry. It does not write or patch program bytes.
- Existing functions are left unchanged. Unmapped addresses and failed disassemblies are reported rather than guessed or rebased.
- The CSV contains Cpp2IL's reported addresses. If many entries are unmapped, stop and verify the ELF image base / memory mapping; do not add an arbitrary offset.
- Function names are generated from the recovered type/signature and include the entry address to keep overload names deterministic.
- A Ghidra decompilation is not automatically the original source. The current pinned Cpp2IL release does not lift ARMv7 to ISIL, so native ARM disassembly remains the primary evidence.
- `FF NOVA SPACE/Assets/Scripts/Assembly-CSharp` contains AssetRipper placeholder scripts, not reconstructed original game logic. This process does not turn those placeholders into working Unity gameplay code.
