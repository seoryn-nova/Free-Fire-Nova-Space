#@category Free Fire 1.62.2
# Decompile verified ARMv7 IL2CPP method entries with Ghidra.
# Output is native C-like pseudocode, not the original C# source.
#
# Headless:
# -postScript GhidraDecompileIl2CppFunctions.py <method-index.csv> <output-dir> <report.json>

import codecs
import json
import os
import re
import sys

from ghidra.app.decompiler import DecompInterface
from ghidra.program.model.address import AddressSet

try:
    script_dir = getScriptDirectory().getAbsolutePath()
    if script_dir not in sys.path:
        sys.path.insert(0, script_dir)
except Exception:
    pass

from armv7_function_import import load_method_records


def _safe_filename(value):
    value = re.sub(r"[^A-Za-z0-9_.-]+", "_", value or "")
    value = value.strip("._")
    return value[:120] or "method"


def _write_utf8(path, content):
    handle = codecs.open(path, "w", "utf-8")
    try:
        handle.write(content)
    finally:
        handle.close()


def _write_json(path, value):
    _write_utf8(path, json.dumps(value, indent=2, sort_keys=True, ensure_ascii=True) + "\n")


args = list(getScriptArgs())
if len(args) < 2:
    raise Exception("Expected: <method-index.csv> <output-dir> [report.json]")

csv_path = args[0]
output_dir = args[1]
report_path = args[2] if len(args) > 2 else None

if not os.path.isfile(csv_path):
    raise IOError("Method-index CSV does not exist: %s" % csv_path)
if not os.path.isdir(output_dir):
    os.makedirs(output_dir)

if currentProgram is None:
    raise Exception("No current Ghidra program is open.")

language_id = str(currentProgram.getLanguageID()).upper()
if "ARM" not in language_id:
    raise Exception("Expected ARM/ARMv7 ELF; current language is: %s" % language_id)

methods = load_method_records(csv_path)
function_manager = currentProgram.getFunctionManager()

counts = {
    "eligible_methods": len(methods),
    "functions_found": 0,
    "functions_shared": 0,
    "shared_function_entry": 0,
    "decompiled": 0,
    "suspect_pseudocode": 0,
    "decompile_failed": 0,
    "function_missing": 0,
    "empty_output": 0,
}
events = []

# Keep one decompiler process for the batch. Exact, non-overlapping EHABI
# method bodies are applied before every call and the cache is flushed between
# methods. This avoids spawning thousands of native decompiler processes.
decompiler = DecompInterface()
if not decompiler.openProgram(currentProgram):
    raise Exception("Ghidra DecompInterface could not open the current program.")

try:
    for index, method in enumerate(methods, start=1):
        monitor.checkCancelled()
        address = toAddr(method["address"])
        function = function_manager.getFunctionAt(address)
        shared_function = False
        has_exact_range = bool((method.get("end_address") or "").strip())

        # Some metadata RVAs point into a Ghidra-discovered body rather than
        # to an independent function entry (shared/generic/native aliases).
        # Preserve that relationship instead of dropping it as "missing".
        if function is None and not has_exact_range:
            function = function_manager.getFunctionContaining(address)
            if function is not None and function.getEntryPoint() != address:
                shared_function = True
                counts["functions_shared"] += 1

        if function is None:
            counts["function_missing"] += 1
            events.append({
                "address": method["address_hex"],
                "status": "function_missing",
                "method": method["signature"],
                "type": method["type"],
            })
            continue

        if shared_function:
            # The native entry is inside another function's body. Do not
            # label the containing function's pseudocode as this method's
            # implementation; preserve the alias/overlap as its own status.
            counts["shared_function_entry"] += 1
            events.append({
                "address": method["address_hex"],
                "status": "shared_function_entry",
                "method": method["signature"],
                "containing_function": function.getName(),
                "function_entry": str(function.getEntryPoint()),
                "function_body_start": str(function.getBody().getMinAddress()),
                "function_body_end": str(function.getBody().getMaxAddress()),
                "method_entry_offset_in_function": int(address.subtract(function.getEntryPoint())),
            })
            continue

        counts["functions_found"] += 1
        monitor.setMessage("Decompiling %d/%d: %s" % (
            index, len(methods), function.getName()
        ))

        try:
            # Apply the exact Cpp2IL/EHABI function range before decompilation.
            # The full 32-bit final ARM instruction occupies end..end+3.
            # If no end is supplied, retain Ghidra's flow-inferred body.
            # If Cpp2IL supplied an end address, clamp and validate the
            # exact span. Otherwise retain the function body inferred by Ghidra.
            end_text = (method.get("end_address") or "").strip()
            body_is_exact = bool(end_text) and not shared_function
            range_source = method.get("range_source") or (
                "cpp2il_exact_disassembly" if body_is_exact else "ghidra_flow_inferred"
            )
            if body_is_exact:
                end_value = int(end_text[2:], 16) if end_text.lower().startswith("0x") else int(end_text, 16)
                expected_end = end_value + 3
                # GhidraCreateArmv7Functions.py has already applied this exact
                # body before DecompInterface.openProgram(). Only validate it
                # here; mutating Function.setBody after the decompiler opens
                # can leave its program/cache view out of sync.
                expected_body_end = toAddr(expected_end)

            actual_body = function.getBody()
            actual_start = actual_body.getMinAddress()
            actual_end = actual_body.getMaxAddress()
            actual_size = int(actual_body.getNumAddresses())
            if actual_start != address or actual_size <= 0:
                raise ValueError(
                    "function body does not start at indexed entry: expected %s, got %s..%s (%d bytes)" %
                    (method["address_hex"], actual_start, actual_end, actual_size)
                )
            body_range_gap_bytes = 0
            if body_is_exact:
                expected_size = expected_end - method["address"] + 1
                if actual_end != expected_body_end or actual_size > expected_size:
                    raise ValueError(
                        "function body bounds mismatch: expected %s..0x%X (at most %d bytes), got %s..%s (%d bytes)" %
                        (method["address_hex"], expected_end, expected_size,
                         actual_start, actual_end, actual_size)
                    )
                # Earlier function creation may have carved out bytes that
                # belong to a pre-existing overlapping native function.
                # Ghidra supports discontiguous function bodies; reject only
                # a changed bound or an oversized body, not a legitimate
                # interior hole. Record the omitted byte count explicitly.
                body_range_gap_bytes = expected_size - actual_size

            result = decompiler.decompileFunction(function, 45, monitor)
            if result is None or not result.decompileCompleted():
                counts["decompile_failed"] += 1
                error = result.getErrorMessage() if result is not None else "No decompile result"
                events.append({
                    "address": method["address_hex"],
                    "status": "decompile_failed",
                    "function": function.getName(),
                    "method": method["signature"],
                    "error": str(error),
                })
                continue

            decompiled = result.getDecompiledFunction()
            if decompiled is None:
                counts["empty_output"] += 1
                events.append({
                    "address": method["address_hex"],
                    "status": "empty_output",
                    "function": function.getName(),
                })
                continue

            body = str(decompiled.getC())
            if not body.strip():
                counts["empty_output"] += 1
                events.append({
                    "address": method["address_hex"],
                    "status": "empty_output",
                    "function": function.getName(),
                })
                continue

            instruction_count = method.get("native_instruction_count")
            try:
                instruction_count = int(instruction_count) if instruction_count not in (None, "") else None
            except Exception:
                instruction_count = None
            suspicious = (
                instruction_count is not None and instruction_count > 0 and
                len(body) > max(4096, instruction_count * 256)
            )
            if suspicious:
                counts["suspect_pseudocode"] += 1

            filename = "%04d_%s_%s.c" % (
                index,
                method["address_hex"].replace("0x", ""),
                _safe_filename(function.getName()),
            )
            destination = os.path.join(output_dir, filename)
            header = (
                "/*\n"
                " * Free Fire 1.62.2 / ARMv7\n"
                " * Method entry: %s\n"
                " * Type: %s\n"
                " * IL2CPP signature: %s\n"
                " * Ghidra function: %s\n"
                " * Function entry: %s\n"
                " * Range source: %s\n"
                " * NOTE: native decompiler pseudocode; not original C# source.\n"
                "%s"
                "%s"
                " */\n\n"
            ) % (
                method["address_hex"],
                method["type"],
                method["signature"],
                function.getName(),
                str(function.getEntryPoint()),
                "containing_function_shared" if shared_function else range_source,
                " * WARNING: output size is disproportionate to native instruction count; verify before reuse.\n" if suspicious else "",
                " * WARNING: %d bytes inside the indexed range were carved for overlapping functions.\n" % body_range_gap_bytes if body_range_gap_bytes else "",
            )
            _write_utf8(destination, header + body + "\n")
            counts["decompiled"] += 1
            events.append({
                "address": method["address_hex"],
                "status": "decompiled",
                "function": function.getName(),
                "method": method["signature"],
                "output": filename,
                "output_bytes": os.path.getsize(destination),
                "function_body_start": str(function.getBody().getMinAddress()),
                "function_body_end": str(function.getBody().getMaxAddress()),
                "function_body_byte_count": int(function.getBody().getNumAddresses()),
                "function_body_exact": body_is_exact,
                "function_body_range_complete": (not body_is_exact or body_range_gap_bytes == 0),
                "function_body_range_gap_bytes": body_range_gap_bytes,
                "function_body_source": "containing_function_shared" if shared_function else range_source,
                "function_entry": str(function.getEntryPoint()),
                "method_entry_offset_in_function": int(address.subtract(function.getEntryPoint())),
                "native_instruction_count": instruction_count,
                "pseudocode_suspect": suspicious,
            })

        except Exception as exc:
            counts["decompile_failed"] += 1
            events.append({
                "address": method["address_hex"],
                "status": "decompile_failed",
                "function": function.getName(),
                "method": method["signature"],
                "error": str(exc),
            })
        finally:
            # Prevent cached p-code/function data from leaking into the next
            # native entry. The DecompInterface process itself is reused.
            decompiler.flushCache()

finally:
    decompiler.dispose()

total_accounted = (
    counts["decompiled"] + counts["decompile_failed"] +
    counts["function_missing"] + counts["empty_output"] +
    counts["shared_function_entry"]
)
report = {
    "target": "Free Fire 1.62.2",
    "architecture": "ARMv7",
    "program_name": currentProgram.getName(),
    "language_id": language_id,
    "method_index": os.path.basename(csv_path),
    "output_directory": output_dir,
    "counts": counts,
    "total_accounted": total_accounted,
    "accounting_complete": total_accounted == len(methods),
    "output_kind": "Ghidra native C-like pseudocode",
    "original_csharp_recovered": False,
    "program_bytes_modified": False,
    "events": events,
}

if report_path:
    _write_json(report_path, report)

println("Ghidra native decompilation pass complete.")
println("Eligible methods: %d" % counts["eligible_methods"])
println("Functions found: %d" % counts["functions_found"])
println("Decompiled outputs: %d" % counts["decompiled"])
println("Decompilation failures: %d" % counts["decompile_failed"])
println("Missing functions: %d" % counts["function_missing"])
println("Empty outputs: %d" % counts["empty_output"])
println("Original C# source recovered: no")
println("Program bytes modified: no")
