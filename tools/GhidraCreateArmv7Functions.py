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
    namespace_manager = currentProgram.getNamespaceManager()
    symbol_table = currentProgram.getSymbolTable()

    counts = {
        "created": 0,
        "renamed_existing": 0,
        "already_present": 0,
        "inside_existing_function": 0,
        "split_existing_function": 0,
        "split_failed": 0,
        "unmapped": 0,
        "non_executable": 0,
        "disassembly_failed": 0,
        "function_failed": 0,
        "imported_stub_functions_demoted_to_labels": 0,
        "overlapping_function_bodies_carved": 0,
        "overlap_carve_unresolved": 0,
        "namespace_overlap_unresolved": 0,
    }
    events = []

    def demote_imported_one_byte_function_stubs(body, target_address):
        """Convert imported function symbols that overlap a managed range into preserved labels.

        Cpp2IL imports can leave an IMPORTED Function symbol without a Function
        object. Such orphan function namespaces must not block creation of the
        verified managed function body. Preserve their symbol names as labels.
        Only IMPORTED symbols are eligible; analyst/analysis-created functions
        and non-trivial native function bodies remain protected.
        """
        demoted = []
        unresolved = []
        iterator = namespace_manager.getNamespacesOverlapping(body)
        candidates = []
        while iterator.hasNext():
            namespace = iterator.next()
            try:
                symbol = namespace.getSymbol()
                if symbol is None:
                    unresolved.append({"namespace": str(namespace.getName(True)), "reason": "no_symbol"})
                    continue
                if str(symbol.getSymbolType()) != "Function":
                    unresolved.append({
                        "namespace": str(namespace.getName(True)),
                        "reason": "overlapping_namespace_is_not_function",
                        "symbol_type": str(symbol.getSymbolType()),
                    })
                    continue

                entry = symbol.getAddress()
                name = str(symbol.getName())
                source = str(symbol.getSource())
                if source != "IMPORTED":
                    unresolved.append({
                        "namespace": str(namespace.getName(True)),
                        "reason": "overlapping_function_symbol_is_not_imported",
                        "symbol": name,
                        "entry": str(entry),
                        "source": source,
                    })
                    continue

                function = function_manager.getFunctionAt(entry)
                if function is None:
                    # The imported Function symbol has no corresponding native
                    # Function object. Keep its method name but demote it to a
                    # plain label so the EHABI-bounded body can be created.
                    candidates.append((entry, name, "orphan_imported_function_symbol"))
                    continue

                body_size = int(function.getBody().getNumAddresses())
                if body_size != 1:
                    unresolved.append({
                        "namespace": str(namespace.getName(True)),
                        "reason": "imported_function_body_is_not_one_byte_stub",
                        "symbol": name,
                        "entry": str(entry),
                        "body_bytes": body_size,
                    })
                    continue
                candidates.append((entry, name, "imported_one_byte_function_stub"))
            except Exception as exc:
                unresolved.append({
                    "namespace": str(namespace.getName(True)),
                    "reason": "inspection_failed",
                    "error": str(exc),
                })

        # The same imported symbol may intersect multiple selected ranges.
        seen = set()
        for entry, name, kind in candidates:
            key = str(entry) + ":" + name
            if key in seen:
                continue
            seen.add(key)
            try:
                if kind == "orphan_imported_function_symbol":
                    symbol_iterator = symbol_table.getSymbols(entry)
                    deleted = False
                    while symbol_iterator.hasNext():
                        candidate = symbol_iterator.next()
                        if (str(candidate.getName()) == name and
                                str(candidate.getSymbolType()) == "Function" and
                                str(candidate.getSource()) == "IMPORTED"):
                            candidate.delete()
                            deleted = True
                            break
                    if not deleted:
                        unresolved.append({
                            "symbol": name,
                            "entry": str(entry),
                            "reason": "orphan_imported_function_symbol_disappeared_before_demotion",
                        })
                        continue
                else:
                    function = function_manager.getFunctionAt(entry)
                    if function is None:
                        unresolved.append({
                            "symbol": name,
                            "entry": str(entry),
                            "reason": "imported_stub_function_disappeared_before_demotion",
                        })
                        continue
                    if int(function.getBody().getNumAddresses()) != 1:
                        unresolved.append({
                            "symbol": name,
                            "entry": str(entry),
                            "reason": "imported_stub_body_changed_before_demotion",
                            "body_bytes": int(function.getBody().getNumAddresses()),
                        })
                        continue
                    removed = function_manager.removeFunction(entry)
                    if not removed or function_manager.getFunctionAt(entry) is not None:
                        unresolved.append({
                            "symbol": name,
                            "entry": str(entry),
                            "reason": "function_manager_refused_to_remove_imported_stub",
                        })
                        continue

                # Keep the imported name as a label after removing only the
                # stale Function symbol/object; never discard symbol identity.
                symbol_iterator = symbol_table.getSymbols(entry)
                same_name_exists = False
                while symbol_iterator.hasNext():
                    existing_symbol = symbol_iterator.next()
                    if str(existing_symbol.getName()) == name:
                        same_name_exists = True
                        break
                if not same_name_exists:
                    createLabel(entry, name, False)

                demoted.append({"symbol": name, "entry": str(entry), "kind": kind})
            except Exception as exc:
                unresolved.append({
                    "symbol": name,
                    "entry": str(entry),
                    "reason": "demotion_failed",
                    "kind": kind,
                    "error": str(exc),
                })

        remaining = []
        iterator = namespace_manager.getNamespacesOverlapping(body)
        while iterator.hasNext():
            namespace = iterator.next()
            try:
                remaining.append({
                    "namespace": str(namespace.getName(True)),
                    "symbol_type": str(namespace.getSymbol().getSymbolType()) if namespace.getSymbol() else None,
                })
            except Exception as exc:
                remaining.append({"namespace": str(namespace), "inspection_error": str(exc)})
        return demoted, unresolved, remaining

    def carve_overlapping_function_bodies(body, target_address):
        """Keep pre-existing Ghidra functions intact while removing their bytes from this exact managed body."""
        carved = []
        unresolved = []
        iterator = function_manager.getFunctionsOverlapping(body)
        overlaps = []
        while iterator.hasNext():
            function = iterator.next()
            entry = function.getEntryPoint()
            if entry == target_address:
                continue
            function_body = function.getBody()
            if function_body.intersects(body):
                overlaps.append((function, entry, function_body))

        for function, entry, function_body in overlaps:
            name = function.getName()
            symbol = function.getSymbol()
            source = str(symbol.getSource()) if symbol is not None else "UNKNOWN"
            try:
                if entry.compareTo(target_address) < 0:
                    # Ghidra flow analysis may have extended a preceding function
                    # into a later EHABI-bounded method. Keep its prefix only;
                    # later managed entries will be re-created from their exact ranges.
                    prefix = AddressSet(function_body)
                    old_end = function_body.getMaxAddress()
                    prefix.delete(target_address, old_end)
                    if prefix.getNumAddresses() <= 0 or not prefix.contains(entry):
                        unresolved.append({
                            "function": name, "entry": str(entry), "source": source,
                            "reason": "overlap_trim_would_remove_preceding_entry"
                        })
                        continue
                    function.setBody(prefix)
                    carved.append({
                        "function": name, "entry": str(entry), "source": source,
                        "action": "trimmed_preceding_function_at_managed_entry"
                    })
                elif body.contains(entry):
                    # This is an independently discovered function whose entry
                    # falls inside the current EHABI range. Preserve it as its own
                    # function and carve its complete body out of the managed body.
                    # AddressSet supports disjoint function bodies; the report records
                    # the hole so that this is never mistaken for full C# recovery.
                    body.delete(function_body)
                    carved.append({
                        "function": name, "entry": str(entry), "source": source,
                        "action": "preserved_overlapping_function_and_carved_its_body"
                    })
                else:
                    unresolved.append({
                        "function": name, "entry": str(entry), "source": source,
                        "reason": "overlap_entry_outside_managed_range"
                    })
            except Exception as exc:
                unresolved.append({
                    "function": name, "entry": str(entry), "source": source,
                    "reason": "overlap_carve_failed", "error": str(exc)
                })

        if not body.contains(target_address):
            unresolved.append({
                "entry": str(target_address),
                "reason": "managed_entry_removed_from_body"
            })
        return carved, unresolved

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
            end_text = (method.get("end_address") or "").strip()
            exact_body_applied = False
            body_gap_bytes = 0
            carved_overlaps = []
            demoted_stubs = []

            # Existing Ghidra functions may already exist at the managed RVA,
            # but their flow-inferred body can start before this entry or extend
            # past its EHABI boundary. Reconcile them just like newly created
            # functions; otherwise the decompiler can silently consume another
            # method's bytes while reporting the requested entrypoint.
            if end_text:
                try:
                    end_value = int(end_text[2:], 16) if end_text.lower().startswith("0x") else int(end_text, 16)
                    start_value = method["address"]
                    if end_value < start_value:
                        raise ValueError("end_address precedes start_address")
                    body_end_value = end_value + 3
                    expected_size = body_end_value - start_value + 1
                    exact_body = AddressSet(address, toAddr(body_end_value))

                    carved_overlaps, unresolved_carves = carve_overlapping_function_bodies(
                        exact_body, address
                    )
                    counts["overlapping_function_bodies_carved"] += len(carved_overlaps)
                    counts["overlap_carve_unresolved"] += len(unresolved_carves)
                    if unresolved_carves:
                        counts["function_failed"] += 1
                        events.append({
                            "address": method["address_hex"],
                            "status": "overlap_carve_unresolved",
                            "existing_function": existing_name,
                            "overlapping_functions_carved": carved_overlaps,
                            "unresolved_overlaps": unresolved_carves,
                        })
                        println("Could not safely reconcile existing function at %s." % method["address_hex"])
                        continue

                    demoted_stubs, unresolved_overlaps, remaining_overlaps = (
                        demote_imported_one_byte_function_stubs(exact_body, address)
                    )
                    counts["imported_stub_functions_demoted_to_labels"] += len(demoted_stubs)
                    counts["namespace_overlap_unresolved"] += (
                        len(unresolved_overlaps) + len(remaining_overlaps)
                    )
                    if unresolved_overlaps or remaining_overlaps:
                        counts["function_failed"] += 1
                        events.append({
                            "address": method["address_hex"],
                            "status": "namespace_overlap_unresolved",
                            "existing_function": existing_name,
                            "demoted_imported_stubs": demoted_stubs,
                            "unresolved_overlaps": unresolved_overlaps,
                            "remaining_overlaps": remaining_overlaps,
                        })
                        println("Unresolved namespace overlap for existing function at %s." %
                                method["address_hex"])
                        continue

                    existing.setBody(exact_body)
                    actual_body = existing.getBody()
                    actual_size = int(actual_body.getNumAddresses())
                    if (
                        actual_body.getMinAddress() != address
                        or actual_body.getMaxAddress() != toAddr(body_end_value)
                        or actual_size <= 0
                        or actual_size > expected_size
                        or not actual_body.contains(address)
                    ):
                        raise ValueError(
                            "reconciled body does not match EHABI bounds: expected %s..0x%X "
                            "(at most %d bytes), got %s..%s (%d bytes)" % (
                                method["address_hex"], body_end_value, expected_size,
                                actual_body.getMinAddress(), actual_body.getMaxAddress(), actual_size
                            )
                        )
                    body_gap_bytes = expected_size - actual_size
                    exact_body_applied = True
                except Exception as exc:
                    counts["function_failed"] += 1
                    events.append({
                        "address": method["address_hex"],
                        "status": "existing_function_body_reconcile_failed",
                        "existing_function": existing_name,
                        "error": str(exc),
                    })
                    println("Could not reconcile existing function body at %s: %s" %
                            (method["address_hex"], exc))
                    continue

            if is_default_function_name(existing_name):
                try:
                    existing.setName(method["suggested_name"], SourceType.USER_DEFINED)
                    counts["renamed_existing"] += 1
                    events.append({
                        "address": method["address_hex"],
                        "status": "renamed_existing",
                        "old_name": existing_name,
                        "name": method["suggested_name"],
                        "exact_body_applied": exact_body_applied,
                        "function_body_gap_bytes": body_gap_bytes,
                        "overlapping_functions_carved": carved_overlaps,
                        "demoted_imported_stubs": demoted_stubs,
                    })
                    println("Renamed %s -> %s" % (existing_name, method["suggested_name"]))
                except Exception as exc:
                    counts["function_failed"] += 1
                    events.append({
                        "address": method["address_hex"],
                        "status": "rename_failed",
                        "error": str(exc),
                        "exact_body_applied": exact_body_applied,
                    })
                    println("Could not rename %s: %s" % (method["address_hex"], exc))
            else:
                # Preserve imported symbols and names assigned by the analyst,
                # but never preserve a stale flow-inferred body for an exact row.
                counts["already_present"] += 1
                events.append({
                    "address": method["address_hex"],
                    "status": "already_present",
                    "name": existing_name,
                    "exact_body_applied": exact_body_applied,
                    "function_body_gap_bytes": body_gap_bytes,
                    "overlapping_functions_carved": carved_overlaps,
                    "demoted_imported_stubs": demoted_stubs,
                })
            continue

        containing = function_manager.getFunctionContaining(address)
        if containing is not None and containing.getEntryPoint() != address:
            # Cpp2IL marks this address as a distinct managed method entry.
            # Ghidra's previous flow walk may have absorbed it into an
            # earlier body. Split that body immediately before this entry,
            # then let the normal createFunction path recover this method.
            old_body = containing.getBody()
            old_start = old_body.getMinAddress()
            old_end = old_body.getMaxAddress()
            try:
                if address.compareTo(old_start) <= 0:
                    raise ValueError("cannot split before the containing function entry")
                prefix = AddressSet(old_body)
                prefix.delete(address, old_end)
                if prefix.getNumAddresses() <= 0:
                    raise ValueError("split would leave the preceding function empty")
                containing.setBody(prefix)
                counts["split_existing_function"] += 1
                events.append({
                    "address": method["address_hex"],
                    "status": "split_existing_function",
                    "containing_function": containing.getName(),
                    "containing_entry": str(containing.getEntryPoint()),
                    "previous_body_end": str(old_end),
                    "new_previous_body_end": str(prefix.getMaxAddress()),
                })
            except Exception as exc:
                counts["split_failed"] += 1
                counts["inside_existing_function"] += 1
                events.append({
                    "address": method["address_hex"],
                    "status": "split_failed",
                    "containing_function": containing.getName(),
                    "containing_entry": str(containing.getEntryPoint()),
                    "error": str(exc),
                })
                println("Could not split containing function at %s: %s" %
                        (method["address_hex"], exc))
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
            end_text = (method.get("end_address") or "").strip()
            if end_text:
                # Exact Cpp2IL range: end_address is the start of the final
                # ARM instruction, so include all four bytes in the AddressSet.
                end_value = int(end_text[2:], 16) if end_text.lower().startswith("0x") else int(end_text, 16)
                start_value = method["address"]
                if end_value < start_value:
                    raise ValueError("end_address precedes start_address")
                body_end_value = end_value + 3
                body = AddressSet(address, toAddr(body_end_value))
                carved_overlaps, unresolved_carves = carve_overlapping_function_bodies(
                    body, address
                )
                counts["overlapping_function_bodies_carved"] += len(carved_overlaps)
                counts["overlap_carve_unresolved"] += len(unresolved_carves)
                if unresolved_carves:
                    events.append({
                        "address": method["address_hex"],
                        "status": "overlap_carve_unresolved",
                        "overlapping_functions_carved": carved_overlaps,
                        "unresolved_overlaps": unresolved_carves,
                    })
                    println("Could not safely carve overlapping functions at %s." %
                            method["address_hex"])
                    continue
                if not body.contains(address):
                    counts["function_failed"] += 1
                    events.append({
                        "address": method["address_hex"],
                        "status": "managed_entry_removed_from_body",
                        "overlapping_functions_carved": carved_overlaps,
                    })
                    continue
                demoted_stubs, unresolved_overlaps, remaining_overlaps = (
                    demote_imported_one_byte_function_stubs(body, address)
                )
                counts["imported_stub_functions_demoted_to_labels"] += len(demoted_stubs)
                counts["namespace_overlap_unresolved"] += (
                    len(unresolved_overlaps) + len(remaining_overlaps)
                )
                if unresolved_overlaps or remaining_overlaps:
                    counts["function_failed"] += 1
                    events.append({
                        "address": method["address_hex"],
                        "status": "namespace_overlap_unresolved",
                        "demoted_imported_stubs": demoted_stubs,
                        "unresolved_overlaps": unresolved_overlaps,
                        "remaining_overlaps": remaining_overlaps,
                    })
                    println("Unresolved namespace overlap at %s; refusing unsafe function creation. Details: %s" %
                            (method["address_hex"], json.dumps({
                                "demoted": demoted_stubs,
                                "unresolved": unresolved_overlaps,
                                "remaining": remaining_overlaps,
                            }, sort_keys=True)))
                    continue
                function = function_manager.createFunction(
                    method["suggested_name"], address, body, SourceType.USER_DEFINED
                )
                if function is not None:
                    function.setBody(body)
                exact_body = True
            else:
                # For the expanded catalogue, Cpp2IL supplies an entry point
                # but not a trustworthy end. Let Ghidra discover the body by
                # disassembling control flow, then record its inferred span.
                function = createFunction(address, method["suggested_name"])
                if function is None:
                    function = function_manager.getFunctionAt(address)
                exact_body = False

            if function is None:
                counts["function_failed"] += 1
                events.append({
                    "address": method["address_hex"],
                    "status": "function_creation_failed",
                    "reason": "Ghidra did not create a function at the indexed entry",
                    "range_kind": "exact" if exact_body else "flow_inferred",
                })
                println("Ghidra did not create a function at %s" % method["address_hex"])
            else:
                actual_body = function.getBody()
                counts["created"] += 1
                events.append({
                    "address": method["address_hex"],
                    "status": "created",
                    "name": function.getName(),
                    "actual_body_start": str(actual_body.getMinAddress()),
                    "actual_body_end": str(actual_body.getMaxAddress()),
                    "actual_body_byte_count": int(actual_body.getNumAddresses()),
                    "body_matches_method_index": (
                        actual_body.getMinAddress() == address and
                        (not exact_body or (
                            actual_body.getMaxAddress() == toAddr(body_end_value) and
                            int(actual_body.getNumAddresses()) == body_end_value - start_value + 1
                        ))
                    ) if exact_body else None,
                    "range_kind": method.get("range_source") or (
                        "cpp2il_exact_disassembly" if exact_body else "ghidra_flow_inferred"
                    ),
                    "native_instruction_count": method.get("native_instruction_count") or None,
                    "demoted_imported_stubs": demoted_stubs if end_text else [],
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
    println("Existing function bodies split at Cpp2IL entries: %d" % counts["split_existing_function"])
    println("Function body split failures: %d" % counts["split_failed"])
    println("Entries still inside existing functions skipped: %d" % counts["inside_existing_function"])
    println("Addresses outside loaded memory: %d" % counts["unmapped"])
    println("Addresses in non-executable blocks: %d" % counts["non_executable"])
    println("Disassembly failures: %d" % counts["disassembly_failed"])
    println("Function creation/rename failures: %d" % counts["function_failed"])
    println("Accounting complete: %s" % report["accounting_complete"])
    println("Program bytes were not modified.")
