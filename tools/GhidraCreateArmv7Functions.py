#@category Free Fire 1.62.2
# Create Ghidra function entry points from Cpp2IL's ARMv7 method index.
# This script changes Ghidra analysis metadata only; it does not patch bytes.

import sys

try:
    script_dir = getScriptDirectory().getAbsolutePath()
    if script_dir not in sys.path:
        sys.path.insert(0, script_dir)
except Exception:
    # Ghidra normally adds script directories to Jython's module search path.
    pass

from armv7_function_import import load_method_records


if currentProgram is None:
    raise Exception("Open the decoded Free Fire libil2cpp.so ELF program first.")

language_id = str(currentProgram.getLanguageID()).upper()
if "ARM" not in language_id:
    raise Exception("Expected an ARM program; current language is: %s" % language_id)

csv_file = askFile("Select armv7-method-index.csv", "Open")
if csv_file is None:
    println("Cancelled; no program changes were made.")
else:
    method_records = load_method_records(csv_file.getAbsolutePath())
    memory = currentProgram.getMemory()
    listing = currentProgram.getListing()
    function_manager = currentProgram.getFunctionManager()

    created = 0
    already_present = 0
    unmapped = 0
    disassembly_failed = 0
    function_failed = 0

    for method in method_records:
        monitor.checkCancelled()
        address = toAddr(method["address"])
        if not memory.contains(address):
            unmapped += 1
            println("Unmapped method entry %s: %s" % (method["address_hex"], method["signature"]))
            continue

        existing = function_manager.getFunctionAt(address)
        if existing is not None:
            already_present += 1
            continue

        instruction = listing.getInstructionAt(address)
        if instruction is None:
            try:
                if not disassemble(address):
                    disassembly_failed += 1
                    println("Could not disassemble %s: %s" % (method["address_hex"], method["signature"]))
                    continue
            except Exception as exc:
                disassembly_failed += 1
                println("Disassembly error at %s: %s" % (method["address_hex"], exc))
                continue

        try:
            function = createFunction(address, method["suggested_name"])
            if function is None:
                function = function_manager.getFunctionAt(address)
            if function is None:
                function_failed += 1
                println("Ghidra did not create a function at %s" % method["address_hex"])
            else:
                created += 1
        except Exception as exc:
            function_failed += 1
            println("Function creation error at %s: %s" % (method["address_hex"], exc))

    println("Free Fire 1.62.2 ARMv7 function import complete.")
    println("Eligible unique method entries: %d" % len(method_records))
    println("Functions created: %d" % created)
    println("Already present: %d" % already_present)
    println("Addresses outside loaded memory: %d" % unmapped)
    println("Disassembly failures: %d" % disassembly_failed)
    println("Function creation failures: %d" % function_failed)
    println("Program bytes were not modified.")
