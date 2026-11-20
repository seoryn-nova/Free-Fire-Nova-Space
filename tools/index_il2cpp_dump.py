#!/usr/bin/env python3
"""Build CSV indexes from an Il2CppDumper dump.cs file.

The index preserves symbol names, TypeDefIndex values, assembly image names,
and method RVA/VA values. It does not reconstruct native method bodies.
"""
from __future__ import annotations

import argparse
import csv
import hashlib
import json
import re
from collections import Counter
from pathlib import Path
from typing import Any

IMAGE_RE = re.compile(r"^// Image\s+(?P<index>\d+):\s+(?P<name>.+?)\s+-\s+(?P<start>\d+)\s*$")
NAMESPACE_RE = re.compile(r"^// Namespace:\s*(?P<namespace>.*)$")
TYPE_RE = re.compile(r"^(?P<declaration>.+?)\s*// TypeDefIndex:\s*(?P<index>\d+)\s*$")
TYPE_NAME_RE = re.compile(r"\b(?:class|struct|enum|interface)\s+(?P<name>[^\s:]+)")
RVA_RE = re.compile(
    r"^\s*// RVA:\s*(?P<rva>-1|0x[0-9A-Fa-f]+)\s+"
    r"Offset:\s*(?P<offset>-1|0x[0-9A-Fa-f]+)"
    r"(?:\s+VA:\s*(?P<va>-1|0x[0-9A-Fa-f]+))?"
    r"(?:\s+Slot:\s*(?P<slot>\d+))?\s*$"
)
FIELD_RE = re.compile(r"^\s*(?P<declaration>.+?);\s*//\s*(?P<offset>0x[0-9A-Fa-f]+)\s*$")


def image_for_type(type_index: int, images: list[dict[str, Any]]) -> dict[str, Any]:
    chosen = images[0] if images else {"index": -1, "name": "Unknown", "start": 0}
    for image in images:
        if image["start"] <= type_index:
            chosen = image
        else:
            break
    return chosen


def build_index(dump_path: Path, output_dir: Path) -> dict[str, Any]:
    raw = dump_path.read_bytes()
    lines = raw.decode("utf-8", errors="replace").splitlines()

    images: list[dict[str, Any]] = []
    for line in lines:
        match = IMAGE_RE.match(line)
        if match:
            images.append({
                "index": int(match.group("index")),
                "name": match.group("name"),
                "start": int(match.group("start")),
            })
    images.sort(key=lambda item: item["start"])

    types: list[dict[str, Any]] = []
    methods: list[dict[str, Any]] = []
    fields: list[dict[str, Any]] = []
    namespace = ""
    current_type: dict[str, Any] | None = None
    section: str | None = None
    type_method_counts: Counter[int] = Counter()
    type_field_counts: Counter[int] = Counter()

    for line_number, line in enumerate(lines, start=1):
        namespace_match = NAMESPACE_RE.match(line)
        if namespace_match:
            namespace = namespace_match.group("namespace").strip()
            current_type = None
            section = None
            continue

        type_match = TYPE_RE.match(line)
        if type_match:
            type_index = int(type_match.group("index"))
            declaration = type_match.group("declaration").strip()
            image = image_for_type(type_index, images)
            name_match = TYPE_NAME_RE.search(declaration)
            current_type = {
                "type_def_index": type_index,
                "image_index": image["index"],
                "assembly": image["name"],
                "namespace": namespace,
                "type_declaration": declaration,
                "type_name": name_match.group("name") if name_match else declaration,
                "source_line": line_number,
            }
            types.append(current_type)
            section = None
            continue

        if current_type is None:
            continue

        stripped = line.strip()
        if stripped == "// Fields":
            section = "fields"
            continue
        if stripped == "// Methods":
            section = "methods"
            continue
        if stripped.startswith("// Properties") or stripped.startswith("// Events"):
            section = None
            continue

        if section == "fields":
            field_match = FIELD_RE.match(line)
            if field_match:
                field_index = type_field_counts[current_type["type_def_index"]]
                type_field_counts[current_type["type_def_index"]] += 1
                fields.append({
                    "type_def_index": current_type["type_def_index"],
                    "assembly": current_type["assembly"],
                    "namespace": current_type["namespace"],
                    "type_name": current_type["type_name"],
                    "field_index": field_index,
                    "field_offset_raw": field_match.group("offset"),
                    "field_declaration": field_match.group("declaration").strip(),
                    "source_line": line_number,
                })
            continue

        if section == "methods":
            rva_match = RVA_RE.match(line)
            if rva_match:
                method_index = type_method_counts[current_type["type_def_index"]]
                type_method_counts[current_type["type_def_index"]] += 1
                # In Il2CppDumper dump.cs, an RVA record is immediately followed
                # by its declaration/signature, including abstract methods.
                signature = lines[line_number].strip() if line_number < len(lines) else ""
                methods.append({
                    "type_def_index": current_type["type_def_index"],
                    "assembly": current_type["assembly"],
                    "namespace": current_type["namespace"],
                    "type_name": current_type["type_name"],
                    "method_index": method_index,
                    "rva": rva_match.group("rva"),
                    "offset": rva_match.group("offset"),
                    "va": rva_match.group("va") or "",
                    "slot": rva_match.group("slot") or "",
                    "signature": signature,
                    "source_line": line_number,
                })

    output_dir.mkdir(parents=True, exist_ok=True)
    types.sort(key=lambda item: item["type_def_index"])
    methods.sort(key=lambda item: (item["type_def_index"], item["method_index"]))
    fields.sort(key=lambda item: (item["type_def_index"], item["field_index"]))

    def write_csv(name: str, rows: list[dict[str, Any]]) -> None:
        path = output_dir / name
        if not rows:
            path.write_text("", encoding="utf-8")
            return
        with path.open("w", newline="", encoding="utf-8-sig") as handle:
            writer = csv.DictWriter(handle, fieldnames=list(rows[0].keys()))
            writer.writeheader()
            writer.writerows(rows)

    write_csv("types.csv", types)
    write_csv("methods.csv", methods)
    write_csv("fields.csv", fields)

    # Produce stable, unique Ghidra labels for every method with a recovered RVA.
    ghidra_symbols: list[dict[str, Any]] = []
    for item in methods:
        if item["rva"] in ("-1", ""):
            continue
        try:
            address = int(item["rva"], 16)
        except ValueError:
            continue
        signature_prefix = item["signature"].split("(", 1)[0].strip()
        method_token = signature_prefix.split()[-1] if signature_prefix.split() else "Method"
        clean_method = re.sub(r"[^A-Za-z0-9_]", "_", method_token).strip("_") or "Method"
        label = "FF1622_T{:05d}_M{:04d}_{}".format(
            int(item["type_def_index"]), int(item["method_index"]), clean_method[:48]
        )
        ghidra_symbols.append({
            "address": "0x{:08X}".format(address),
            "symbol": label,
            "type_def_index": item["type_def_index"],
            "namespace": item["namespace"],
            "type_name": item["type_name"],
            "assembly": item["assembly"],
            "signature": item["signature"],
        })
    ghidra_symbols.sort(key=lambda item: int(item["address"], 16))
    write_csv("ghidra_symbols.csv", ghidra_symbols)

    assembly_type_counts = Counter(item["assembly"] for item in types)
    assembly_method_counts = Counter(item["assembly"] for item in methods)
    assembly_rva_counts = Counter(
        item["assembly"] for item in methods if item["rva"] not in ("-1", "")
    )
    manifest = {
        "format": "il2cpp-dump-index-v1",
        "input": dump_path.name,
        "input_bytes": len(raw),
        "input_sha256": hashlib.sha256(raw).hexdigest(),
        "image_count": len(images),
        "images": images,
        "type_count": len(types),
        "method_count": len(methods),
        "methods_with_rva_count": sum(item["rva"] not in ("-1", "") for item in methods),
        "methods_without_rva_count": sum(item["rva"] in ("-1", "") for item in methods),
        "field_count": len(fields),
        "ghidra_symbol_count": len(ghidra_symbols),
        "assembly_type_counts": dict(sorted(assembly_type_counts.items())),
        "assembly_method_counts": dict(sorted(assembly_method_counts.items())),
        "assembly_methods_with_rva_counts": dict(sorted(assembly_rva_counts.items())),
        "main_assembly": {
            "name": "Assembly-CSharp.dll",
            "type_count": assembly_type_counts.get("Assembly-CSharp.dll", 0),
            "method_count": assembly_method_counts.get("Assembly-CSharp.dll", 0),
            "methods_with_rva_count": assembly_rva_counts.get("Assembly-CSharp.dll", 0),
        },
        "outputs": ["types.csv", "methods.csv", "fields.csv", "ghidra_symbols.csv"],
        "limitations": [
            "This is a symbol and address index, not recovered method implementation code.",
            "Il2CppDumper DummyDll output and dump.cs declarations do not restore native IL2CPP method bodies.",
            "Field offsets are copied verbatim from dump.cs and may remain protected or obfuscated.",
        ],
    }
    (output_dir / "index-manifest.json").write_text(
        json.dumps(manifest, indent=2, ensure_ascii=False) + "\n",
        encoding="utf-8",
    )
    return manifest


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--dump-cs", type=Path, required=True)
    parser.add_argument("--output-dir", type=Path, required=True)
    args = parser.parse_args()
    if not args.dump_cs.is_file():
        parser.error("dump-cs file does not exist: {}".format(args.dump_cs))
    manifest = build_index(args.dump_cs, args.output_dir)
    print(json.dumps(manifest, indent=2, ensure_ascii=False))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
