#@category Free Fire 1.62.2
# Create Ghidra function entry points from Cpp2IL's ARMv7 method index.
# This script changes Ghidra analysis metadata only; it does not patch bytes.
#
# GUI use: run without arguments and choose armv7-method-index.csv.
# Headless use: -postScript GhidraCreateArmv7Functions.py <csv-path> [report-json-path]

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

from ghidra.program.model.symbol import SourceType
from ghidra.program.model.address import AddressSet
from armv7_function_import import is_default_function_name, load_method_records


def _input_paths():
    script_args = list(getScriptArgs())
    if script_args:
        csv_path = script_args[0]
        report_path = script_args[1] if len(script_args) > 1 else None
        if not os.path.isfile(csv_path):
            raise IOError("Method-index CSV does not exist: %s" % csv_path)
        if report_path and os.path.isdir(report_path):
            raise IOError("Report output path is a directory: %s" % report_path)
        return csv_path, report_path

    selected = askFile("Select armv7-method-index.csv", "Open")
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
    println("Cancelled; no program changes were made.")
else:
    method_records = load_method_records(csv_path)
    memory = currentProgram.getMemory()
    listing = currentProgram.getListing()
    function_manager = currentProgram.getFunctionManager()

    counts = {
        "created": 0,
        "renamed_existing": 0,
        "already_present": 0,
        "inside_existing_function": 0,
        "unmapped": 0,
        "non_executable": 0,
        "disassembly_failed": 0,
        "function_failed": 0,
    }
    events = []

    for method in method_records:
        monitor.checkCancelled()
        address = toAddr(method["address"])
        method_label = "%s %s" % (method["type"], method["signature"])

        if not memory.contains(address):
            counts["unmapped"] += 1
            events.append({"address": method["address_hex"], "status": "unmapped"})
            println("Unmapped method entry %s: %s" % (method["address_hex"], method_label))
            continue

        block = memory.getBlock(address)
        if block is None or not block.isExecute():
            counts["non_executable"] += 1
            block_name = block.getName() if block is not None else "<no block>"
            events.append({
                "address": method["address_hex"],
                "status": "non_executable",
                "memory_block": block_name,
            })
            println("Non-executable method entry %s in %s: %s" %
                    (method["address_hex"], block_name, method_label))
            continue

        existing = function_manager.getFunctionAt(address)
        if existing is not None:
            existing_name = existing.getName()
            if is_default_function_name(existing_name):
                try:
                    existing.setName(method["suggested_name"], SourceType.USER_DEFINED)
                    counts["renamed_existing"] += 1
                    events.append({
                        "address": method["address_hex"],
                        "status": "renamed_existing",
                        "old_name": existing_name,
                        "name": method["suggested_name"],
                    })
                    println("Renamed %s -> %s" % (existing_name, method["suggested_name"]))
                except Exception as exc:
                    counts["function_failed"] += 1
                    events.append({
                        "address": method["address_hex"],
                        "status": "rename_failed",
                        "error": str(exc),
                    })
                    println("Could not rename %s: %s" % (method["address_hex"], exc))
            else:
                # Preserve imported symbols and names assigned by the analyst.
                counts["already_present"] += 1
                events.append({
                    "address": method["address_hex"],
                    "status": "already_present",
                    "name": existing_name,
                })
            continue

        containing = function_manager.getFunctionContaining(address)
        if containing is not None:
            counts["inside_existing_function"] += 1
            events.append({
                "address": method["address_hex"],
                "status": "inside_existing_function",
                "containing_function": containing.getName(),
                "containing_entry": str(containing.getEntryPoint()),
            })
            println("Skipped %s; it is inside existing function %s at %s" %
                    (method["address_hex"], containing.getName(),
                     containing.getEntryPoint()))
            continue

        instruction = listing.getInstructionAt(address)
        if instruction is None:
            try:
                if not disassemble(address):
                    counts["disassembly_failed"] += 1
                    events.append({
                        "address": method["address_hex"],
                        "status": "disassembly_failed",
                    })
                    println("Could not disassemble %s: %s" %
                            (method["address_hex"], method_label))
                    continue
            except Exception as exc:
                counts["disassembly_failed"] += 1
                events.append({
                    "address": method["address_hex"],
                    "status": "disassembly_failed",
                    "error": str(exc),
                })
                println("Disassembly error at %s: %s" % (method["address_hex"], exc))
                continue

        try:
            # Cpp2IL's method index contains exact native method ranges.
            # Use those boundaries rather than letting Ghidra's flow analysis
            # absorb adjacent IL2CPP methods into one oversized function.
            end_text = (method.get("end_address") or "").strip()
            if not end_text:
                raise ValueError("method index has no end_address")
            if end_text.lower().startswith("0x"):
                end_value = int(end_text[2:], 16)
            else:
                end_value = int(end_text, 16)

            start_value = method["address"]
            if end_value < start_value:
                raise ValueError("end_address precedes start_address")

            # Cpp2IL's end_address is the address of the final ARMv7
            # instruction (inclusive at instruction granularity). Ghidra's
            # AddressSet uses byte addresses, so include all four bytes of
            # that final 32-bit ARM instruction.
            body_end_value = end_value + 3
            body = AddressSet(address, toAddr(body_end_value))

            function = function_manager.createFunction(
                method["suggested_name"],
                address,
                body,
                SourceType.USER_DEFINED,
            )
            if function is not None:
                # Enforce the source-derived range again after creation so
                # a flow-derived/default body cannot silently absorb neighbours.
                function.setBody(body)
            if function is None:
                counts["function_failed"] += 1
                events.append({
                    "address": method["address_hex"],
                    "status": "function_creation_failed",
                    "reason": "Ghidra returned no function for the bounded method body",
                    "body_end": "0x%X" % body_end_value,
                })
                println("Ghidra did not create a bounded function at %s" %
                        method["address_hex"])
            else:
                counts["created"] += 1
                events.append({
                    "address": method["address_hex"],
                    "status": "created",
                    "name": function.getName(),
                    "body_start": method["address_hex"],
                    "body_end": "0x%X" % body_end_value,
                    "actual_body_start": str(function.getBody().getMinAddress()),
                    "actual_body_end": str(function.getBody().getMaxAddress()),
                    "actual_body_byte_count": int(function.getBody().getNumAddresses()),
                    "body_matches_method_index": (
                        function.getBody().getMinAddress() == address and
                        function.getBody().getMaxAddress() == toAddr(body_end_value) and
                        int(function.getBody().getNumAddresses()) == body_end_value - start_value + 1
                    ),
                    "body_bounded_from_method_index": True,
                })
        except Exception as exc:
            counts["function_failed"] += 1
            events.append({
                "address": method["address_hex"],
                "status": "function_creation_failed",
                "error": str(exc),
            })
            println("Bounded function creation error at %s: %s" %
                    (method["address_hex"], exc))

    total_accounted = sum(counts.values())
    report = {
        "target": "Free Fire 1.62.2",
        "program_name": currentProgram.getName(),
        "language_id": language_id,
        "method_index": os.path.basename(csv_path),
        "eligible_unique_method_entries": len(method_records),
        "counts": counts,
        "total_accounted": total_accounted,
        "accounting_complete": total_accounted == len(method_records),
        "program_bytes_modified": False,
        "events": events,
    }

    if report_path:
        output = open(report_path, "w")
        try:
            json.dump(report, output, indent=2, sort_keys=True)
            output.write("\n")
        finally:
            output.close()
        println("Machine-readable report: %s" % report_path)

    println("Free Fire 1.62.2 ARMv7 function import complete.")
    println("Eligible unique method entries: %d" % len(method_records))
    println("Functions created: %d" % counts["created"])
    println("Autogenerated functions renamed: %d" % counts["renamed_existing"])
    println("Existing named functions preserved: %d" % counts["already_present"])
    println("Entries inside existing functions skipped: %d" % counts["inside_existing_function"])
    println("Addresses outside loaded memory: %d" % counts["unmapped"])
    println("Addresses in non-executable blocks: %d" % counts["non_executable"])
    println("Disassembly failures: %d" % counts["disassembly_failed"])
    println("Function creation/rename failures: %d" % counts["function_failed"])
    println("Accounting complete: %s" % report["accounting_complete"])
    println("Program bytes were not modified.")
