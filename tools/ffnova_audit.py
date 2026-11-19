#!/usr/bin/env python3
"""Read-only static audit for an extracted Unity project. Python 3.8+, stdlib only."""
import argparse
import json
import re
import subprocess
from pathlib import Path

SCENE_RE = re.compile(r"(?m)^\s*-\s*enabled:\s*([01])\s*\n\s*path:\s*(.*?)\s*\n\s*guid:\s*([0-9a-fA-F]{32})\s*$")
GUID_RE = re.compile(r"(?m)^guid:\s*([0-9a-fA-F]{32})\s*$")
DUMMY_MARKERS = ("Dummy class. This could have happened", "Script Content Level 0")


def read_text(path):
    try:
        return path.read_text(encoding="utf-8-sig", errors="replace")
    except OSError:
        return ""


def git_tracked_library(project):
    for repo in (project, *project.parents):
        if (repo / ".git").exists():
            try:
                rel = project.relative_to(repo).as_posix()
                r = subprocess.run(
                    ["git", "ls-files", "--", f"{rel}/Library"],
                    cwd=str(repo), capture_output=True, text=True, check=False
                )
                return len([x for x in r.stdout.splitlines() if x.strip()]) if r.returncode == 0 else None
            except (OSError, ValueError):
                return None
    return None


def run_audit(project):
    project = project.resolve()
    assets = project / "Assets"
    settings = project / "ProjectSettings"

    scene_files = sorted(p for p in assets.rglob("*.unity") if p.is_file())
    scene_entries = []
    for enabled, raw_path, guid in SCENE_RE.findall(read_text(settings / "EditorBuildSettings.asset")):
        rel = raw_path.replace("\\", "/").strip()
        scene = project / Path(rel)
        meta = Path(str(scene) + ".meta")
        meta_match = GUID_RE.search(read_text(meta)) if meta.is_file() else None
        meta_guid = meta_match.group(1).lower() if meta_match else None
        scene_entries.append({
            "enabled": enabled == "1",
            "path": rel,
            "guid": guid.lower(),
            "exists": scene.is_file(),
            "zero_guid": set(guid) == {"0"},
            "meta_guid": meta_guid,
            "guid_matches_meta": bool(meta_guid and meta_guid == guid.lower()),
        })

    scripts = sorted(p for p in assets.rglob("*.cs") if p.is_file())
    dummy = []
    for p in scripts:
        text = read_text(p)
        if any(marker in text for marker in DUMMY_MARKERS):
            dummy.append(p.relative_to(project).as_posix())

    manifest_ok = False
    dependency_count = 0
    try:
        manifest = json.loads(read_text(project / "Packages" / "manifest.json"))
        deps = manifest.get("dependencies", {})
        manifest_ok = isinstance(deps, dict)
        dependency_count = len(deps) if manifest_ok else 0
    except (ValueError, OSError):
        pass

    ps = read_text(settings / "ProjectSettings.asset")
    m = re.search(r"(?m)^\s*applicationIdentifier:\s*(.*?)\s*$", ps)
    app_id = m.group(1).strip() if m else "<missing>"
    app_id_ok = app_id not in ("", "{}", "<missing>")

    missing = [x for x in scene_entries if not x["exists"]]
    zero = [x for x in scene_entries if x["zero_guid"]]
    mismatch = [x for x in scene_entries if x["exists"] and x["meta_guid"] and not x["guid_matches_meta"]]
    no_meta = [x for x in scene_entries if x["exists"] and not x["meta_guid"]]
    tracked_library = git_tracked_library(project)

    report = {
        "project_root": str(project),
        "unity_version": read_text(settings / "ProjectVersion.txt").strip(),
        "scene_files": len(scene_files),
        "scene_build_entries": len(scene_entries),
        "scene_build_enabled": sum(x["enabled"] for x in scene_entries),
        "scene_build_missing_files": len(missing),
        "scene_build_zero_guids": len(zero),
        "scene_build_guid_mismatches": len(mismatch),
        "scene_files_missing_meta_guid": len(no_meta),
        "scripts": len(scripts),
        "assetripper_dummy_scripts": len(dummy),
        "dummy_script_sample": dummy[:50],
        "missing_scene_sample": [x["path"] for x in missing[:50]],
        "zero_guid_scene_sample": [x["path"] for x in zero[:50]],
        "packages_manifest_valid": manifest_ok,
        "package_dependency_count": dependency_count,
        "android_application_identifier": app_id,
        "android_application_identifier_configured": app_id_ok,
        "library_folder_present": (project / "Library").is_dir(),
        "library_files_tracked_by_git": tracked_library,
    }

    lines = [
        "# FF Nova Space - Unity Static Audit", "",
        f"Project: {project}",
        f"Unity version: {report['unity_version'] or 'UNKNOWN'}",
        "Type: static inspection only; not a Unity build or runtime test.", "",
        "| Metric | Result |", "|---|---:|",
        f"| Scene files on disk | {len(scene_files)} |",
        f"| Build Settings entries | {len(scene_entries)} |",
        f"| Missing build-scene files | {len(missing)} |",
        f"| Zero build-scene GUIDs | {len(zero)} |",
        f"| GUID/meta mismatches | {len(mismatch)} |",
        f"| Build scenes without meta GUID | {len(no_meta)} |",
        f"| C# files | {len(scripts)} |",
        f"| AssetRipper dummy scripts | {len(dummy)} |",
        f"| Packages manifest valid | {manifest_ok} |",
        f"| Android application ID configured | {app_id_ok} |",
        f"| Library files tracked by Git | {tracked_library if tracked_library is not None else 'not checked'} |",
        "", "## Missing build-scene path sample", ""
    ]
    lines.extend([f"- {x}" for x in report["missing_scene_sample"]] or ["- None"])
    lines += ["", "## Dummy-script sample", ""]
    lines.extend([f"- {x}" for x in report["dummy_script_sample"]] or ["- None"])
    lines += [
        "", "## Safety", "",
        "This tool does not modify project files. Do not generate replacement GUIDs, create placeholder scenes, or delete Library/source files based only on this report. Verify all remediation in the exact Unity Editor version.",
        ""
    ]
    return report, "\n".join(lines)


def main():
    parser = argparse.ArgumentParser(description="Read-only Unity project audit.")
    parser.add_argument("project_root", help="Unity project folder containing Assets and ProjectSettings")
    parser.add_argument("--out", default="FFNOVA_STATIC_AUDIT.md")
    parser.add_argument("--json", dest="json_out", default="FFNOVA_STATIC_AUDIT.json")
    args = parser.parse_args()

    project = Path(args.project_root).expanduser()
    if not project.is_dir() or not (project / "Assets").is_dir() or not (project / "ProjectSettings").is_dir():
        parser.error("project_root must contain Assets/ and ProjectSettings/")

    report, markdown = run_audit(project)
    md_path, json_path = Path(args.out).resolve(), Path(args.json_out).resolve()
    md_path.write_text(markdown, encoding="utf-8")
    json_path.write_text(json.dumps(report, indent=2, ensure_ascii=False), encoding="utf-8")

    print("Unity:", report["unity_version"])
    print("Scenes on disk / build entries:", report["scene_files"], "/", report["scene_build_entries"])
    print("Missing paths / zero GUIDs:", report["scene_build_missing_files"], "/", report["scene_build_zero_guids"])
    print("C# scripts / dummy scripts:", report["scripts"], "/", report["assetripper_dummy_scripts"])
    print("Android application ID configured:", report["android_application_identifier_configured"])
    print("Reports:", md_path, "and", json_path)


if __name__ == "__main__":
    main()
