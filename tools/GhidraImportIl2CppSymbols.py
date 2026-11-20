#@category Free Fire 1.62.2
# Add Il2CppDumper method symbols as labels in the currently open ELF program.
# Import libil2cpp-decoded.so into Ghidra first, then run this script and select
# ghidra_symbols.csv from the symbol-index artifact. Labels only; no code is
# disassembled or modified.

import csv
from ghidra.program.model.symbol import SourceType

csv_file = askFile("Select ghidra_symbols.csv", "Open")
created = 0
existing = 0
unmapped = 0
failed = 0

with open(csv_file.getAbsolutePath(), "r") as handle:
    reader = csv.DictReader(handle)
    if reader.fieldnames:
        # The CSV is UTF-8 with BOM for spreadsheet compatibility.
        reader.fieldnames[0] = reader.fieldnames[0].replace("\xef\xbb\xbf", "")
    for row in reader:
        monitor.checkCancelled()
        address_text = row.get("address", "").strip()
        symbol_name = row.get("symbol", "").strip()
        if not address_text or not symbol_name:
            continue
        try:
            address = toAddr(int(address_text, 16))
            if not currentProgram.getMemory().contains(address):
                unmapped += 1
                continue
            symbols = getSymbolTable().getSymbols(address)
            if any(symbol.getName() == symbol_name for symbol in symbols):
                existing += 1
                continue
            createLabel(address, symbol_name, False)
            created += 1
        except Exception as exc:
            failed += 1
            println("Could not label %s at %s: %s" % (symbol_name, address_text, exc))

println("Free Fire 1.62.2 IL2CPP label import complete.")
println("Labels created: %d" % created)
println("Already present: %d" % existing)
println("Addresses outside loaded memory: %d" % unmapped)
println("Failed: %d" % failed)
