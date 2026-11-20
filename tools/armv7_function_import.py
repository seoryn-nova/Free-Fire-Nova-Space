from __future__ import print_function

import csv
import io
import re
import sys


_REQUIRED_COLUMNS = ("start_address", "native_disassembly_available")


def _open_csv(path):
    """Open the Cpp2IL CSV without breaking UTF-8 BOM handling on Jython 2."""
    if sys.version_info[0] >= 3:
        return io.open(path, "r", encoding="utf-8-sig", newline="")
    return open(path, "rb")


def _truthy(value):
    return (value or "").strip().lower() in ("1", "true", "yes", "y")


def _parse_address(value):
    token = (value or "").strip()
    if not token:
        raise ValueError("missing start_address")
    if token.lower().startswith("0x"):
        address = int(token[2:], 16)
    else:
        try:
            address = int(token, 10)
        except ValueError:
            address = int(token, 16)
    if address <= 0:
        raise ValueError("start_address must be a positive address")
    return address


def _safe_identifier(value):
    text = (value or "").strip()
    text = re.sub(r"[^A-Za-z0-9_]+", "_", text)
    text = re.sub(r"_+", "_", text).strip("_")
    if not text:
        text = "Method"
    if text[0].isdigit():
        text = "M_" + text
    return text


def _suggested_name(type_name, signature, address):
    method_part = (signature or "").strip()
    if "(" in method_part:
        method_part = method_part.split("(", 1)[0]
    if not method_part:
        method_part = "Method"
    identity = _safe_identifier((type_name or "Type") + "_" + method_part)
    # The address suffix makes names deterministic and unique across overloads.
    return "FF1622_{}_{}".format(identity[:100], format(address, "08X"))


def load_method_records(csv_path):
    """Return unique method-entry records with native ARMv7 disassembly.

    The input is the armv7-method-index.csv emitted by the repository's
    Cpp2IL recovery workflow. Rows without native disassembly are ignored.
    Malformed eligible rows fail loudly rather than silently importing a
    potentially incorrect function address.
    """
    records = []
    seen_addresses = set()
    handle = _open_csv(csv_path)
    try:
        reader = csv.DictReader(handle)
        fieldnames = list(reader.fieldnames or [])
        if fieldnames:
            fieldnames[0] = fieldnames[0].lstrip("\\xef\\xbb\\xbf")
            if fieldnames[0].startswith("\\ufeff"):
                fieldnames[0] = fieldnames[0][1:]
        missing = [name for name in _REQUIRED_COLUMNS if name not in fieldnames]
        if missing:
            raise ValueError("CSV missing required column(s): {}".format(", ".join(missing)))
        reader.fieldnames = fieldnames

        for row_number, row in enumerate(reader, start=2):
            if not _truthy(row.get("native_disassembly_available")):
                continue
            try:
                address = _parse_address(row.get("start_address"))
            except (TypeError, ValueError) as exc:
                raise ValueError("Invalid start_address on CSV line {}: {}".format(row_number, exc))
            if address in seen_addresses:
                continue
            seen_addresses.add(address)
            type_name = (row.get("type") or "").strip()
            signature = (row.get("signature") or "").strip()
            records.append({
                "address": address,
                "address_hex": "0x{:X}".format(address),
                "type": type_name,
                "signature": signature,
                "end_address": (row.get("end_address") or "").strip(),
                "suggested_name": _suggested_name(type_name, signature, address),
            })
    finally:
        handle.close()
    return records
