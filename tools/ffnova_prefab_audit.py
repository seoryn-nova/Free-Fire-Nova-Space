#!/usr/bin/env python3
"""Read-only Unity prefab reference audit (Python 3.8+, standard library only)."""
import argparse
import json
import re
from collections import defaultdict
from pathlib import Path

GUID_RE = re.compile(r"(?m)^guid:\s*([0-9a-fA-F]{32})\s*$")
PREFAB_INSTANCE_RE = re.compile(
    r"(?m)^\s*m_SourcePrefab:\s*\{fileID:\s*100100000,\s*guid:\s*([0-9a-fA-F]{32}),\s*type:\s*\d+\s*\}"
)


def read_text(path):
    try:
        return path.read_text(encoding="utf-8-sig", errors="replace")
    except OSError:
        return ""


def build_prefab_index(assets):
    index = defaultdict(list)
    for meta in sorted(assets.rglob("*.prefab.meta")):
        match = GUID_RE.search(read_text(meta))
        if not match:
            continue
        prefab = Path(str(meta)[:-5])
        if prefab.is_file():
            index[match.group(1).lower()].append(
                prefab.relative_to(assets.parent).as_posix()
            )
    return index


def run_audit(project):
    project = Path(project).resolve()
    assets = project / "Assets"
    if not assets.is_dir() or not (project / "ProjectSettings").is_dir():
        raise ValueError("project_root must contain Assets/ and ProjectSettings/")

    index = build_prefab_index(assets)
    sources = sorted(
        [p for p in assets.rglob("*.unity") if p.is_file()]
        + [p for p in assets.rglob("*.prefab") if p.is_file()]
    )
    references = []
    for source in sources:
        source_path = source.relative_to(project).as_posix()
        source_kind = "scene" if source.suffix.lower() == ".unity" else "prefab"
        content = read_text(source)
        for guid in PREFAB_INSTANCE_RE.findall(content):
            guid = guid.lower()
            matches = index.get(guid, [])
            if not matches:
                status, target = "unresolved", None
            elif len(matches) > 1:
                status, target = "duplicate_guid", None
            else:
                status, target = "resolved", matches[0]
            references.append({
                "source_asset": source_path,
                "source_kind": source_kind,
                "prefab_guid": guid,
                "target_prefab": target,
                "candidate_prefabs": sorted(matches),
                "status": status,
            })

    target_usage = defaultdict(list)
    for reference in references:
        if reference["target_prefab"]:
            target_usage[reference["target_prefab"]].append(reference)

    prefab_paths = sorted(path for paths in index.values() for path in paths)
    duplicate_guids = [
        {"guid": guid, "prefab_paths": sorted(paths)}
        for guid, paths in sorted(index.items()) if len(paths) > 1
    ]
    sc_prefabs = [path for path in prefab_paths if Path(path).name.startswith("SC_")]
    sc_usage = []
    for path in sc_prefabs:
        refs = target_usage.get(path, [])
        sc_usage.append({
            "prefab": path,
            "instance_count": len(refs),
            "referencing_assets": sorted({x["source_asset"] for x in refs}),
        })

    report = {
        "project_root": str(project),
        "prefab_asset_count": len(prefab_paths),
        "unique_prefab_guid_count": len(index),
        "duplicate_prefab_guid_count": len(duplicate_guids),
        "duplicate_prefab_guids": duplicate_guids,
        "source_asset_count": len(sources),
        "prefab_instance_count": len(references),
        "scene_prefab_instance_count": sum(x["source_kind"] == "scene" for x in references),
        "nested_prefab_instance_count": sum(x["source_kind"] == "prefab" for x in references),
        "resolved_prefab_instance_count": sum(x["status"] == "resolved" for x in references),
        "unresolved_prefab_instance_count": sum(x["status"] == "unresolved" for x in references),
        "ambiguous_prefab_instance_count": sum(x["status"] == "duplicate_guid" for x in references),
        "referenced_prefab_count": len(target_usage),
        "unreferenced_prefab_count": len(set(prefab_paths) - set(target_usage)),
        "sc_prefab_count": len(sc_prefabs),
        "sc_prefab_instance_count": sum(x["instance_count"] for x in sc_usage),
        "sc_prefab_usage": sc_usage,
        "references": references,
    }

    lines = [
        "# FF Nova Space — Prefab Reference Audit", "",
        "Method: read-only scan of Unity .unity and .prefab text YAML, resolving m_SourcePrefab GUIDs against Assets/**/*.prefab.meta. This is not a Unity import/build/runtime test.", "",
        "| Metric | Count |", "|---|---:|",
        f"| Prefab assets | {report['prefab_asset_count']} |",
        f"| Unique prefab GUIDs | {report['unique_prefab_guid_count']} |",
        f"| Duplicate prefab GUID mappings | {report['duplicate_prefab_guid_count']} |",
        f"| Scene and prefab source assets scanned | {report['source_asset_count']} |",
        f"| Total prefab instances | {report['prefab_instance_count']} |",
        f"| Instances inside scenes | {report['scene_prefab_instance_count']} |",
        f"| Nested prefab instances | {report['nested_prefab_instance_count']} |",
        f"| Resolved / unresolved / ambiguous instances | {report['resolved_prefab_instance_count']} / {report['unresolved_prefab_instance_count']} / {report['ambiguous_prefab_instance_count']} |",
        f"| Referenced / unreferenced prefab assets | {report['referenced_prefab_count']} / {report['unreferenced_prefab_count']} |",
        f"| SC_* prefab assets | {report['sc_prefab_count']} |",
        f"| SC_* prefab instances | {report['sc_prefab_instance_count']} |",
        "", "## SC_* prefab usage", "",
        "| Prefab | Instance count | Referencing assets |",
        "|---|---:|---|",
    ]
    for item in sc_usage:
        sources_text = ", ".join(item["referencing_assets"][:15]) or "No m_SourcePrefab reference found"
        lines.append(f"| {item['prefab']} | {item['instance_count']} | {sources_text} |")
    lines += ["", "## Resolved prefab references", "",
              "| Source asset | Target prefab | GUID |", "|---|---|---|"]
    for item in references:
        if item["status"] == "resolved":
            lines.append(
                f"| {item['source_asset']} | {item['target_prefab']} | {item['prefab_guid']} |"
            )
    lines += ["", "## Unresolved or ambiguous prefab references", "",
              "| Source asset | GUID | Status | Candidate prefabs |",
              "|---|---|---|---|"]
    for item in references:
        if item["status"] != "resolved":
            lines.append(
                f"| {item['source_asset']} | {item['prefab_guid']} | {item['status']} | "
                f"{', '.join(item['candidate_prefabs']) or '—'} |"
            )
    lines += [
        "", "## Interpretation limits", "",
        "- A resolved m_SourcePrefab GUID proves an asset reference, not the meaning of its MonoBehaviour scripts.",
        "- No m_SourcePrefab reference in a scene does not prove an asset is unused at runtime; resources can be loaded by code or AssetBundle name.",
        "- Prefab GUIDs identify prefab assets, not MonoScript types. They must not be confused with missing MonoBehaviour GUIDs.",
        "- This tool does not modify scenes, prefabs, GUIDs, or project settings.",
        "",
    ]
    return report, "\n".join(lines)


def main():
    parser = argparse.ArgumentParser(description="Read-only Unity prefab reference audit.")
    parser.add_argument("project_root", help="Unity project folder containing Assets and ProjectSettings")
    parser.add_argument("--out", default="FFNOVA_PREFAB_AUDIT.md")
    parser.add_argument("--json", dest="json_out", default="FFNOVA_PREFAB_AUDIT.json")
    args = parser.parse_args()
    try:
        report, markdown = run_audit(Path(args.project_root).expanduser())
    except ValueError as exc:
        parser.error(str(exc))
    md_path = Path(args.out).resolve()
    json_path = Path(args.json_out).resolve()
    md_path.write_text(markdown, encoding="utf-8")
    json_path.write_text(json.dumps(report, indent=2, ensure_ascii=False), encoding="utf-8")
    print("Prefab assets:", report["prefab_asset_count"])
    print("Prefab instances:", report["prefab_instance_count"])
    print("Scene / nested instances:", report["scene_prefab_instance_count"], "/", report["nested_prefab_instance_count"])
    print("SC_* assets / instances:", report["sc_prefab_count"], "/", report["sc_prefab_instance_count"])
    print("Reports:", md_path, "and", json_path)


if __name__ == "__main__":
    main()
