#@category Free Fire 1.62.2
# Import Il2CppDumper method symbols as labels into the current ELF program.
# Labels and metadata only; this script does not disassemble or patch bytes.
#
# GUI use: run without arguments and choose ghidra_symbols.csv.
# Headless use: -postScript GhidraImportIl2CppSymbols.py <csv-path> [report-json-path]

import json
import os
import sys

try:
    script_dir = getScriptDirectory().getAbsolutePath()
    if script_dir not in sys.path:
        sys.path.insert(0, script_dir)
except Exception:
    # Ghidra normally adds script directories to Jython's module search path.
    pass

from il2cpp_symbol_index import iter_il2cpp_symbols


def _input_paths():
    script_args = list(getScriptArgs())
    if script_args:
        csv_path = script_args[0]
        report_path = script_args[1] if len(script_args) > 1 else None
        if not os.path.isfile(csv_path):
            raise IOError("Ghidra symbol CSV does not exist: %s" % csv_path)
        if report_path and os.path.isdir(report_path):
            raise IOError("Report output path is a directory: %s" % report_path)
        return csv_path, report_path

    selected = askFile("Select ghidra_symbols.csv", "Open")
    if selected is None:
        return None, None
    return selected.getAbsolutePath(), None


if currentProgram is None:
    raise Exception("Open/import the decoded Free Fire libil2cpp.so ELF program first.")

language_id = str(currentProgram.getLanguageID()).upper()
if "ARM" not in language_id:
    raise Exception("Expected an ARM program; current language is: %s" % language_id)

csv_path, report_path = _input_paths()
if csv_path is None:
    println("Cancelled; no labels were imported.")
else:
    memory = currentProgram.getMemory()
    symbol_table = currentProgram.getSymbolTable()
    counts = {
        "eligible_unique_symbols": 0,
        "created": 0,
        "already_present": 0,
        "unmapped": 0,
        "non_executable": 0,
        "failed": 0,
    }

    for record in iter_il2cpp_symbols(csv_path):
        monitor.checkCancelled()
        counts["eligible_unique_symbols"] += 1
        address = toAddr(record["address"])
        symbol_name = record["symbol"]

        if not memory.contains(address):
            counts["unmapped"] += 1
            continue

        block = memory.getBlock(address)
        if block is None or not block.isExecute():
            counts["non_executable"] += 1
            continue

        try:
            current_symbols = symbol_table.getSymbols(address)
            if any(symbol.getName() == symbol_name for symbol in current_symbols):
                counts["already_present"] += 1
                continue
            createLabel(address, symbol_name, False)
            counts["created"] += 1
        except Exception as exc:
            counts["failed"] += 1
            println("Could not label %s at %s: %s" %
                    (symbol_name, record["address_hex"], exc))

    total_accounted = (
        counts["created"] + counts["already_present"] + counts["unmapped"] +
        counts["non_executable"] + counts["failed"]
    )
    report = {
        "target": "Free Fire 1.62.2",
        "program_name": currentProgram.getName(),
        "language_id": language_id,
        "symbol_index": os.path.basename(csv_path),
        "eligible_unique_symbols": counts["eligible_unique_symbols"],
        "counts": counts,
        "total_accounted": total_accounted,
        "accounting_complete": total_accounted == counts["eligible_unique_symbols"],
        "program_bytes_modified": False,
    }

    if report_path:
        output = open(report_path, "w")
        try:
            json.dump(report, output, indent=2, sort_keys=True)
            output.write("\n")
        finally:
            output.close()
        println("Machine-readable report: %s" % report_path)

    println("Free Fire 1.62.2 IL2CPP label import complete.")
    println("Unique method symbols: %d" % counts["eligible_unique_symbols"])
    println("Labels created: %d" % counts["created"])
    println("Already present: %d" % counts["already_present"])
    println("Addresses outside loaded memory: %d" % counts["unmapped"])
    println("Addresses in non-executable blocks: %d" % counts["non_executable"])
    println("Failed: %d" % counts["failed"])
    println("Accounting complete: %s" % report["accounting_complete"])
    println("Program bytes were not modified.")
