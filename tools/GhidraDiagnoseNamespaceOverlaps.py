#@category Free Fire 1.62.2
# Diagnose Ghidra namespace bodies that block creation of exact ARMv7 method functions.
# Diagnostic only: this script does not delete or alter namespace bodies.

import csv
import io
import json
import os
import sys

from ghidra.program.model.address import AddressSet

TARGET_ADDRESSES = set([
    "0x7FE208", "0x7FE3C4", "0x7FE49C", "0x7FE520", "0x7FE658",
    "0x7FEA78", "0x7FED4C", "0x7FF06C", "0x7FF594", "0x7FF8D8",
    "0x7FFAE8", "0x7FFB14", "0x7FFB50", "0x800040", "0x8003E8",
    "0x800A80", "0x800C94", "0x801080", "0x80119C", "0x80140C"
])

def _open_csv(path):
    if sys.version_info[0] >= 3:
        return io.open(path, "r", encoding="utf-8-sig", newline="")
    return open(path, "rb")

def _address_value(value):
    value = (value or "").strip()
    if value.lower().startswith("0x"):
        return int(value[2:], 16)
    return int(value, 16)

def _namespace_info(namespace, namespace_manager, function_manager):
    info = {
        "name": str(namespace.getName()),
        "full_name": str(namespace.getName(True)) if hasattr(namespace, "getName") else str(namespace),
        "class": str(namespace.getClass().getName()),
        "id": int(namespace.getID()),
    }
    try:
        parent = namespace.getParentNamespace()
        info["parent"] = str(parent.getName(True)) if parent is not None else None
    except Exception as exc:
        info["parent_error"] = str(exc)
    try:
        symbol = namespace.getSymbol()
        if symbol is not None:
            info["symbol_type"] = str(symbol.getSymbolType())
            info["symbol_source"] = str(symbol.getSource())
            info["symbol_address"] = str(symbol.getAddress())
            info["symbol_name"] = str(symbol.getName())
            if str(symbol.getSymbolType()) == "FUNCTION":
                fn = function_manager.getFunctionAt(symbol.getAddress())
                if fn is not None:
                    info["function_name"] = str(fn.getName())
                    info["function_entry"] = str(fn.getEntryPoint())
                    info["function_body_start"] = str(fn.getBody().getMinAddress())
                    info["function_body_end"] = str(fn.getBody().getMaxAddress())
    except Exception as exc:
        info["symbol_error"] = str(exc)
    try:
        body = namespace_manager.getAddressSet(namespace)
        if body is not None and body.getNumAddresses() > 0:
            info["body_start"] = str(body.getMinAddress())
            info["body_end"] = str(body.getMaxAddress())
            info["body_bytes"] = int(body.getNumAddresses())
    except Exception as exc:
        info["body_error"] = str(exc)
    return info

if currentProgram is None:
    raise Exception("Open/import the decoded Free Fire libil2cpp.so ELF program first.")

language_id = str(currentProgram.getLanguageID()).upper()
if "ARM" not in language_id:
    raise Exception("Expected ARM program, got " + language_id)

args = list(getScriptArgs())
if len(args) < 2:
    raise Exception("Usage: GhidraDiagnoseNamespaceOverlaps.py <full-method-index.csv> <report.json>")
index_path, report_path = args[0], args[1]
if not os.path.isfile(index_path):
    raise IOError("Method index not found: " + index_path)

namespace_manager = currentProgram.getNamespaceManager()
function_manager = currentProgram.getFunctionManager()
records = []
with _open_csv(index_path) as handle:
    reader = csv.DictReader(handle)
    for row in reader:
        address_text = (row.get("start_address") or "").strip()
        if not address_text:
            continue
        key = "0x%X" % _address_value(address_text)
        if key not in TARGET_ADDRESSES:
            continue
        start = _address_value(address_text)
        end_text = (row.get("end_address") or "").strip()
        if not end_text:
            records.append({
                "address": key,
                "type": row.get("type"),
                "method": row.get("signature"),
                "status": "missing_end_address"
            })
            continue
        end = _address_value(end_text)
        body = AddressSet(toAddr(start), toAddr(end + 3))
        overlap_iter = namespace_manager.getNamespacesOverlapping(body)
        overlaps = []
        while overlap_iter.hasNext():
            namespace = overlap_iter.next()
            overlaps.append(_namespace_info(namespace, namespace_manager, function_manager))
        function_at = function_manager.getFunctionAt(toAddr(start))
        containing = function_manager.getFunctionContaining(toAddr(start))
        records.append({
            "address": key,
            "end_address": "0x%X" % end,
            "body_bytes": int(body.getNumAddresses()),
            "type": row.get("type"),
            "method": row.get("signature"),
            "function_at_entry": str(function_at.getName()) if function_at is not None else None,
            "containing_function": str(containing.getName()) if containing is not None else None,
            "containing_function_entry": str(containing.getEntryPoint()) if containing is not None else None,
            "namespace_overlap_count": len(overlaps),
            "namespace_overlaps": overlaps,
        })

report = {
    "target": "Free Fire 1.62.2",
    "architecture": "ARMv7",
    "diagnostic_only": True,
    "namespace_bodies_modified": False,
    "method_count": len(records),
    "records": records,
}
parent = os.path.dirname(report_path)
if parent and not os.path.isdir(parent):
    os.makedirs(parent)
with open(report_path, "w") as output:
    json.dump(report, output, indent=2, sort_keys=True)
    output.write("\n")

println("Namespace overlap diagnostics complete: %d target methods" % len(records))
println("Namespace bodies modified: no")
for item in records:
    println("%s overlaps=%d containing=%s" % (
        item.get("address"),
        item.get("namespace_overlap_count", 0),
        item.get("containing_function")
    ))
