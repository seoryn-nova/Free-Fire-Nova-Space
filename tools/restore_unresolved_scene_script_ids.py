#!/usr/bin/env python3
"""Restore exact source-matched, fieldless script identities in a fresh export.

This only copies three existing source-project C# stubs and their matching
.meta sidecars into a separate AssetRipper export. The relevant scene
components have been inspected and contain only standard MonoBehaviour
serialization fields. No scene YAML, script body, or gameplay behavior is
rewritten or invented by this tool.
"""
from __future__ import annotations

import argparse
import json
import os
import re
import shutil
import sys
from dataclasses import dataclass
from pathlib import Path

SCRIPT_SPECS = (
    {
        "guid": "545ce5f9d7148e8d1b7dbaf6ce8e3e6b",
        "class_name": "DrawCircle",
        "source_path": "Assets/Scripts/Assembly-CSharp/DrawCircle.cs",
        "namespace": None,
    },
    {
        "guid": "4e1c2e531ee3bd710cb2a15b4ae8bc8d",
        "class_name": "SceneHelper",
        "source_path": "Assets/Scripts/Assembly-CSharp/COW/SceneHelper.cs",
        "namespace": "COW",
    },
    {
        "guid": "72b9f00c674b23367b6f7b59a204afa0",
        "class_name": "DrawRectangle",
        "source_path": "Assets/Scripts/Assembly-CSharp/DrawRectangle.cs",
        "namespace": None,
    },
)
GUID_RE = re.compile(r"(?m)^guid:\s*([0-9a-fA-F]{32})\s*$")


@dataclass(frozen=True)
class ScriptPlan:
    guid: str
    class_name: str
    source_cs: Path
    source_meta: Path
    target_cs: Path
    target_meta: Path
    source_cs_bytes: bytes
    source_meta_bytes: bytes


def safe_path(root: Path, relative: str) -> Path:
    path = Path(relative)
    if path.is_absolute() or ".." in path.parts:
        raise ValueError("Unsafe script path: {}".format(relative))
    result = root / path
    if result.resolve().is_relative_to(root.resolve()) is False:
        raise ValueError("Script path escapes project root: {}".format(relative))
    return result


def meta_guid(meta_path: Path) -> str:
    if not meta_path.is_file() or meta_path.is_symlink():
        raise FileNotFoundError("Required source .meta file is missing or unsafe: {}".format(meta_path))
    matches = GUID_RE.findall(meta_path.read_text(encoding="utf-8"))
    if len(matches) != 1:
        raise ValueError("Expected one GUID in {}; found {}.".format(meta_path, len(matches)))
    return matches[0].lower()


def has_class_declaration(text: str, class_name: str) -> bool:
    pattern = re.compile(
        r"\b(?:public|internal|private|protected)?\s*(?:sealed\s+|abstract\s+|static\s+)*class\s+"
        + re.escape(class_name)
        + r"\b"
    )
    return bool(pattern.search(text))


def validate_fieldless_stub(cs_text: str, class_name: str) -> None:
    stripped = re.sub(r"/\*.*?\*/|//[^\n]*", "", cs_text, flags=re.S)
    stripped = re.sub(r"(?m)^\s*using\s+[\w.]+\s*;\s*$", "", stripped)
    stripped = re.sub(r"(?m)^\s*namespace\s+[\w.]+\s*", "", stripped)
    class_header = re.compile(
        r"(?m)^\s*(?:public|internal|private|protected)?\s*class\s+"
        + re.escape(class_name)
        + r"\s*:\s*MonoBehaviour\s*"
    )
    stripped, replacements = class_header.subn("", stripped, count=1)
    if replacements != 1 or re.sub(r"[{}\s]", "", stripped):
        raise ValueError(
            "Source {} is not a fieldless identity stub; refusing to copy behavior or fields."
            .format(class_name)
        )


def validate_source(spec: dict, source_cs: Path, source_meta: Path) -> tuple[bytes, bytes]:
    if not source_cs.is_file() or source_cs.is_symlink():
        raise FileNotFoundError("Required source C# file is missing or unsafe: {}".format(source_cs))
    if meta_guid(source_meta) != spec["guid"]:
        raise ValueError(
            "Source .meta GUID mismatch for {}: expected {}."
            .format(spec["class_name"], spec["guid"])
        )

    cs_bytes = source_cs.read_bytes()
    cs_text = cs_bytes.decode("utf-8-sig")
    if not has_class_declaration(cs_text, spec["class_name"]):
        raise ValueError("Source file does not declare class {}.".format(spec["class_name"]))
    if spec["namespace"]:
        namespace_pattern = re.compile(r"\bnamespace\s+" + re.escape(spec["namespace"]) + r"\b")
        if not namespace_pattern.search(cs_text):
            raise ValueError(
                "Source file for {} does not declare namespace {}."
                .format(spec["class_name"], spec["namespace"])
            )
    if "Dummy class." not in cs_text:
        raise ValueError(
            "Source {} is not the previously inspected AssetRipper stub; refusing to substitute."
            .format(source_cs)
        )
    validate_fieldless_stub(cs_text, spec["class_name"])
    return cs_bytes, source_meta.read_bytes()


def find_existing_class_declarations(project_root: Path, class_name: str) -> list[Path]:
    matches = []
    for path in (project_root / "Assets").rglob("*.cs"):
        if path.is_symlink() or not path.is_file():
            continue
        try:
            text = path.read_text(encoding="utf-8-sig")
        except (OSError, UnicodeDecodeError):
            continue
        if has_class_declaration(text, class_name):
            matches.append(path)
    return matches


def build_plan(source_project: Path, export_project: Path) -> list[ScriptPlan]:
    source_project = source_project.expanduser().resolve()
    export_project = export_project.expanduser().resolve()
    if not (source_project / "Assets" / "Scripts").is_dir():
        raise ValueError("Source project must contain Assets/Scripts.")
    if not (export_project / "Assets" / "Scripts").is_dir():
        raise ValueError("Export project must contain Assets/Scripts.")

    plans = []
    for spec in SCRIPT_SPECS:
        source_cs = safe_path(source_project, spec["source_path"])
        source_meta = source_cs.with_name(source_cs.name + ".meta")
        cs_bytes, meta_bytes = validate_source(spec, source_cs, source_meta)

        class_matches = find_existing_class_declarations(export_project, spec["class_name"])
        if class_matches:
            raise ValueError(
                "Class {} already exists in export at {}; refusing duplicate declaration."
                .format(spec["class_name"], ", ".join(str(p) for p in class_matches[:8]))
            )

        target_cs = safe_path(export_project, spec["source_path"])
        target_meta = target_cs.with_name(target_cs.name + ".meta")
        if target_cs.exists() or target_meta.exists():
            raise FileExistsError(
                "Export already contains target for {}; refusing overwrite: {}."
                .format(spec["class_name"], target_cs)
            )

        for existing_meta in (export_project / "Assets").rglob("*.meta"):
            if existing_meta.is_symlink() or not existing_meta.is_file():
                continue
            if meta_guid(existing_meta) == spec["guid"]:
                raise ValueError(
                    "GUID {} is already assigned to {}."
                    .format(spec["guid"], existing_meta)
                )

        plans.append(ScriptPlan(
            guid=spec["guid"],
            class_name=spec["class_name"],
            source_cs=source_cs,
            source_meta=source_meta,
            target_cs=target_cs,
            target_meta=target_meta,
            source_cs_bytes=cs_bytes,
            source_meta_bytes=meta_bytes,
        ))
    return plans


def apply_plan(plans: list[ScriptPlan]) -> list[dict]:
    copied = []
    for plan in plans:
        plan.target_cs.parent.mkdir(parents=True, exist_ok=True)
        if plan.target_cs.exists() or plan.target_meta.exists():
            raise FileExistsError("Target appeared after preflight: {}".format(plan.target_cs))
        plan.target_cs.write_bytes(plan.source_cs_bytes)
        plan.target_meta.write_bytes(plan.source_meta_bytes)
        if meta_guid(plan.target_meta) != plan.guid:
            raise IOError("Copied .meta GUID verification failed for {}.".format(plan.class_name))
        copied.append({
            "class_name": plan.class_name,
            "guid": plan.guid,
            "script_path": str(plan.target_cs),
            "meta_path": str(plan.target_meta),
            "script_bytes": len(plan.source_cs_bytes),
            "meta_bytes": len(plan.source_meta_bytes),
            "behavior_restored": False,
            "purpose": "source-matched fieldless identity stub only",
        })
    return copied


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--source-project-root", type=Path, required=True)
    parser.add_argument("--export-project-root", type=Path, required=True)
    parser.add_argument("--apply", action="store_true")
    parser.add_argument("--report", type=Path)
    args = parser.parse_args()
    try:
        plans = build_plan(args.source_project_root, args.export_project_root)
        print("Preflight passed for {} exact source-matched script identities.".format(len(plans)))
        for plan in plans:
            print("  {} {} -> {}".format(plan.class_name, plan.guid, plan.target_cs))
        if not args.apply:
            print("Dry run only. No files were changed.")
            return 0
        results = apply_plan(plans)
        payload = {
            "copied_count": len(results),
            "behavior_restored": False,
            "scripts": results,
        }
        output = json.dumps(payload, indent=2)
        print(output)
        if args.report:
            args.report.parent.mkdir(parents=True, exist_ok=True)
            args.report.write_text(output + "\n", encoding="utf-8")
        return 0
    except Exception as exc:
        print("ERROR: {}".format(exc), file=sys.stderr)
        return 2


if __name__ == "__main__":
    raise SystemExit(main())
