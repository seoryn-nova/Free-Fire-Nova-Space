#!/usr/bin/env python3
"""Read-only Unity prefab GUID reference audit (Python 3.8+, standard library only)."""
import argparse
import json
import re
from collections import defaultdict
from pathlib import Path

GUID_RE = re.compile(r"(?m)^guid:\s*([0-9a-fA-F]{32})\s*$")
GUID_FIELD_RE = re.compile(
    r"(?m)^\s*([A-Za-z0-9_]+):\s*\{[^}\n]*\bguid:\s*([0-9a-fA-F]{32})[^}\n]*\}"
)
MODERN_PREFAB_FIELD = "m_SourcePrefab"
LEGACY_PREFAB_FIELDS = {
    "m_PrefabParentObject",
    "m_PrefabInternal",
    "m_PrefabAsset",
}
TEXT_ASSET_SUFFIXES = {
    ".unity", ".prefab", ".asset", ".mat", ".controller", ".anim",
    ".overridecontroller", ".mask", ".physicmaterial", ".rendertexture",
    ".terrainlayer", ".flare", ".guiskin", ".giparams", ".lighting",
    ".cubemap", ".mixer", ".preset", ".playable", ".spriteatlas",
    ".shadergraph", ".shadervariants", ".compute",
}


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

    prefab_index = build_prefab_index(assets)
    sources = sorted(
        path for path in assets.rglob("*")
        if path.is_file() and path.suffix.lower() in TEXT_ASSET_SUFFIXES
        and not path.name.endswith(".meta")
    )
    references = []
    for source in sources:
        source_path = source.relative_to(project).as_posix()
        suffix = source.suffix.lower()
        source_kind = (
            "scene" if suffix == ".unity"
            else "prefab" if suffix == ".prefab"
            else "other_yaml_asset"
        )
        content = read_text(source)
        for match in GUID_FIELD_RE.finditer(content):
            field_name = match.group(1)
            guid = match.group(2).lower()
            candidate_paths = prefab_index.get(guid, [])
            if not candidate_paths:
                continue
            if len(candidate_paths) > 1:
                status, target = "duplicate_prefab_guid", None
            else:
                status, target = "guid_match", candidate_paths[0]
            reference_type = (
                "modern_prefab_source" if field_name == MODERN_PREFAB_FIELD
                else "legacy_prefab_reference" if field_name in LEGACY_PREFAB_FIELDS
                else "other_asset_guid_reference"
            )
            references.append({
                "source_asset": source_path,
                "source_kind": source_kind,
                "field_name": field_name,
                "reference_type": reference_type,
                "prefab_guid": guid,
                "target_prefab": target,
                "candidate_prefabs": sorted(candidate_paths),
                "status": status,
            })

    target_usage = defaultdict(list)
    for reference in references:
        for target in reference["candidate_prefabs"]:
            target_usage[target].append(reference)

    prefab_paths = sorted(path for paths in prefab_index.values() for path in paths)
    duplicate_guids = [
        {"guid": guid, "prefab_paths": sorted(paths)}
        for guid, paths in sorted(prefab_index.items()) if len(paths) > 1
    ]
    sc_prefabs = [path for path in prefab_paths if Path(path).name.startswith("SC_")]
    sc_usage = []
    for path in sc_prefabs:
        refs = target_usage.get(path, [])
        sc_usage.append({
            "prefab": path,
            "guid_reference_count": len(refs),
            "source_prefab_reference_count": sum(
                x["reference_type"] == "modern_prefab_source" for x in refs
            ),
            "reference_fields": sorted({x["field_name"] for x in refs}),
            "referencing_assets": sorted({x["source_asset"] for x in refs}),
        })

    field_counts = defaultdict(int)
    for reference in references:
        field_counts[reference["field_name"]] += 1

    report = {
        "project_root": str(project),
        "prefab_asset_count": len(prefab_paths),
        "unique_prefab_guid_count": len(prefab_index),
        "duplicate_prefab_guid_count": len(duplicate_guids),
        "duplicate_prefab_guids": duplicate_guids,
        "source_asset_count": len(sources),
        "prefab_guid_reference_count": len(references),
        "modern_prefab_source_reference_count": sum(
            x["reference_type"] == "modern_prefab_source" for x in references
        ),
        "legacy_prefab_reference_count": sum(
            x["reference_type"] == "legacy_prefab_reference" for x in references
        ),
        "other_asset_guid_reference_count": sum(
            x["reference_type"] == "other_asset_guid_reference" for x in references
        ),
        "resolved_prefab_guid_reference_count": sum(x["status"] == "guid_match" for x in references),
        "ambiguous_prefab_guid_reference_count": sum(x["status"] == "duplicate_prefab_guid" for x in references),
        "prefabs_with_any_guid_reference_count": len(target_usage),
        "prefab_assets_without_matching_guid_in_scanned_text_assets_count": len(set(prefab_paths) - set(target_usage)),
        "reference_field_counts": dict(sorted(field_counts.items())),
        "sc_prefab_count": len(sc_prefabs),
        "sc_prefab_usage": sc_usage,
        "references": references,
    }

    lines = [
        "# FF Nova Space — Prefab GUID Reference Audit", "",
        "Method: read-only scan of Unity serialized text assets for GUID fields that match Assets/**/*.prefab.meta. It distinguishes modern m_SourcePrefab, legacy prefab-related fields, and other matching asset-GUID fields. This is not a Unity import/build/runtime test.", "",
        "| Metric | Count |", "|---|---:|",
        f"| Prefab assets | {report['prefab_asset_count']} |",
        f"| Unique prefab GUIDs | {report['unique_prefab_guid_count']} |",
        f"| Duplicate prefab GUID mappings | {report['duplicate_prefab_guid_count']} |",
        f"| Text/YAML source assets scanned | {report['source_asset_count']} |",
        f"| All matching prefab-GUID references | {report['prefab_guid_reference_count']} |",
        f"| Modern m_SourcePrefab references | {report['modern_prefab_source_reference_count']} |",
        f"| Legacy prefab-field references | {report['legacy_prefab_reference_count']} |",
        f"| Other fields containing a prefab GUID | {report['other_asset_guid_reference_count']} |",
        f"| Matched / ambiguous references | {report['resolved_prefab_guid_reference_count']} / {report['ambiguous_prefab_guid_reference_count']} |",
        f"| Prefabs with / without a matching GUID reference | {report['prefabs_with_any_guid_reference_count']} / {report['prefab_assets_without_matching_guid_in_scanned_text_assets_count']} |",
        f"| Reference field counts | {report['reference_field_counts']} |",
        f"| SC_* prefab assets | {report['sc_prefab_count']} |",
        "", "## SC_* prefab GUID usage", "",
        "| Prefab | GUID refs | m_SourcePrefab refs | Fields | Referencing assets |",
        "|---|---:|---:|---|---|",
    ]
    for item in sc_usage:
        assets_text = ", ".join(item["referencing_assets"][:15]) or "No matching GUID field found"
        fields_text = ", ".join(item["reference_fields"]) or "—"
        lines.append(
            f"| {item['prefab']} | {item['guid_reference_count']} | "
            f"{item['source_prefab_reference_count']} | {fields_text} | {assets_text} |"
        )
    lines += [
        "", "## Matching prefab GUID references", "",
        "| Source asset | Field | Reference type | Prefab GUID | Candidate prefab(s) |",
        "|---|---|---|---|---|",
    ]
    for item in references:
        candidates = ", ".join(item["candidate_prefabs"])
        lines.append(
            f"| {item['source_asset']} | {item['field_name']} | {item['reference_type']} | "
            f"{item['prefab_guid']} | {candidates} |"
        )
    lines += [
        "", "## Interpretation limits", "",
        "- A matching GUID in a prefab-related field is evidence of an asset reference; an arbitrary field match is only a GUID coincidence until its serialized field semantics are checked.",
        "- Zero matches do not prove a prefab is unused at runtime. The export may flatten prefab instances, strip prefab linkage, or load prefabs by resource/AssetBundle identifiers.",
        "- Prefab meta GUIDs identify prefab assets, not MonoScript types. They must not be confused with unresolved MonoBehaviour script GUIDs.",
        "- This tool does not modify scenes, prefabs, GUIDs, or project settings.",
        "",
    ]
    return report, "\n".join(lines)


def main():
    parser = argparse.ArgumentParser(description="Read-only Unity prefab GUID reference audit.")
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
    print("Matching prefab GUID references:", report["prefab_guid_reference_count"])
    print("Modern / legacy refs:", report["modern_prefab_source_reference_count"], "/", report["legacy_prefab_reference_count"])
    print("SC_* prefab assets:", report["sc_prefab_count"])
    print("Reports:", md_path, "and", json_path)


if __name__ == "__main__":
    main()
