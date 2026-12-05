from __future__ import print_function

import csv
import io
import sys


_REQUIRED_COLUMNS = ("address", "symbol")


def _open_csv(path):
    if sys.version_info[0] >= 3:
        return io.open(path, "r", encoding="utf-8-sig", newline="")
    return open(path, "rb")


def iter_il2cpp_symbols(csv_path):
    """Yield unique IL2CPP symbol/address pairs from ghidra_symbols.csv.

    The source index is generated from Il2CppDumper and uses hexadecimal
    virtual addresses. Duplicate (address, symbol) pairs are ignored. A
    malformed row fails loudly so the Ghidra import cannot silently drift.
    """
    handle = _open_csv(csv_path)
    seen = set()
    try:
        reader = csv.DictReader(handle)
        fieldnames = list(reader.fieldnames or [])
        if fieldnames:
            fieldnames[0] = fieldnames[0].lstrip("\xef\xbb\xbf")
        missing = [name for name in _REQUIRED_COLUMNS if name not in fieldnames]
        if missing:
            raise ValueError("CSV missing required column(s): {}".format(", ".join(missing)))
        reader.fieldnames = fieldnames

        for row_number, row in enumerate(reader, start=2):
            address_text = (row.get("address") or "").strip()
            symbol = (row.get("symbol") or "").strip()
            if not address_text or not symbol:
                raise ValueError("Missing address or symbol on CSV line {}".format(row_number))
            try:
                address = int(address_text, 16)
            except (TypeError, ValueError) as exc:
                raise ValueError("Invalid hexadecimal address on CSV line {}: {}".format(row_number, exc))
            if address <= 0:
                raise ValueError("Address must be positive on CSV line {}".format(row_number))

            key = (address, symbol)
            if key in seen:
                continue
            seen.add(key)
            yield {
                "address": address,
                "address_hex": "0x{:08X}".format(address),
                "symbol": symbol,
            }
    finally:
        handle.close()
