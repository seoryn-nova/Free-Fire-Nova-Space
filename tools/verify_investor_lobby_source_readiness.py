#!/usr/bin/env python3
"""Fail-closed readiness gate for the FFNOVA investor Launcher source set.

Consumes the JSON emitted by tools/ffnova_scene_inventory.py.
It deliberately separates source readiness from Android PlayerSettings validation.
"""
from __future__ import annotations

import argparse
import json
import sys
from pathlib import Path


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--inventory", required=True, type=Path)
    args = parser.parse_args()

    data = json.loads(args.inventory.read_text(encoding="utf-8"))
    scenes = data.get("scenes", [])
    launcher = next((s for s in scenes if s.get("path") == "Assets/Scenes/Launcher.unity"), None)
    if launcher is None:
        print("BLOCKER: Launcher.unity is absent from the scene inventory.")
        return 2

    components = launcher.get("script_components", [])
    dummy_components = [c for c in components if c.get("dummy_stub_marker")]
    unresolved_components = [c for c in components if c.get("status") != "resolved_source"]
    unique_sources = sorted({c.get("script_path", "<unmapped>") for c in components})
    global_unresolved = int(data.get("unresolved_script_component_count", 0))
    global_dummy_scripts = int(data.get("script_files_with_dummy_markers", 0))
    total_scripts = int(data.get("script_file_guid_count", 0))

    print("FFNOVA INVESTOR LOBBY SOURCE READINESS")
    print(f"Launcher MonoBehaviour components: {len(components)}")
    print(f"Launcher dummy component instances: {len(dummy_components)}")
    print(f"Launcher unique script source files: {len(unique_sources)}")
    print(f"Project unresolved MonoBehaviour references: {global_unresolved}")
    print(f"Project dummy C# scripts: {global_dummy_scripts}/{total_scripts}")

    if dummy_components:
        print("\nBLOCKER: Launcher components resolve to placeholder source, not executable implementations:")
        for item in dummy_components:
            print(
                f"- GameObject={item.get('game_object_name')} "
                f"GUID={item.get('script_guid')} "
                f"source={item.get('script_path')}"
            )

    if unresolved_components:
        print("\nBLOCKER: Launcher has missing or unresolved script identities:")
        for item in unresolved_components:
            print(
                f"- GameObject={item.get('game_object_name')} "
                f"GUID={item.get('script_guid')} status={item.get('status')}"
            )

    if global_unresolved:
        print(
            "\nBLOCKER: project scenes still contain unresolved MonoBehaviour references; "
            "the investor build must not be accepted on scene-file presence alone."
        )

    if global_dummy_scripts:
        print(
            "\nBLOCKER: the project still contains AssetRipper dummy C# sources; "
            "recover and compile the required lobby dependency closure before build."
        )

    if dummy_components or unresolved_components or global_unresolved or global_dummy_scripts:
        print("\nRESULT: BLOCKED — no lobby runtime readiness claim is permitted.")
        return 1

    print("\nRESULT: PASS — static source identities and implementation checks are clear.")
    print("A Unity Editor compile, APK build/install, and actual lobby device boot are still required.")
    return 0


if __name__ == "__main__":
    sys.exit(main())
