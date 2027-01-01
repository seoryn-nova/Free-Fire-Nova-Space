#!/usr/bin/env python3
"""Static guard for the isolated FFNOVA investor-lobby Android test profile.

This validates serialized Unity project settings and the existing scene manifest.
It does not invoke Unity, compile C#, produce an APK, or validate runtime behavior.
"""
from __future__ import annotations

import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
PROJECT = ROOT / "FF NOVA SPACE"
SETTINGS = PROJECT / "ProjectSettings" / "ProjectSettings.asset"
VERSION = PROJECT / "ProjectSettings" / "ProjectVersion.txt"
BUILD_SETTINGS = PROJECT / "ProjectSettings" / "EditorBuildSettings.asset"
EXPECTED_PACKAGE = "com.seoryn.nova.ffnova.investor.test"
EXPECTED_SCENES = 2521


def require(condition: bool, message: str) -> None:
    if not condition:
        raise SystemExit(f"FAIL: {message}")
    print(f"PASS: {message}")


def scalar(text: str, key: str) -> str:
    match = re.search(rf"^  {re.escape(key)}:\s*(.*?)\s*$", text, re.MULTILINE)
    if not match:
        raise SystemExit(f"FAIL: missing ProjectSettings key {key}")
    return match.group(1)


def main() -> int:
    for path in (SETTINGS, VERSION, BUILD_SETTINGS):
        require(path.is_file(), f"found {path.relative_to(ROOT)}")

    version_text = VERSION.read_text(encoding="utf-8-sig")
    settings_text = SETTINGS.read_text(encoding="utf-8-sig")
    build_text = BUILD_SETTINGS.read_text(encoding="utf-8-sig")

    require("m_EditorVersion: 2018.4.11f1" in version_text,
            "Unity editor baseline remains 2018.4.11f1")

    app_block = re.search(
        r"^  applicationIdentifier:\s*\n(?P<body>(?:^    .*\n)+)",
        settings_text, re.MULTILINE,
    )
    require(app_block is not None, "Android application identifier block is serialized")
    android_id = re.search(r"^    Android:\s*(\S+)\s*$",
                           app_block.group("body"), re.MULTILINE)
    require(android_id is not None and android_id.group(1) == EXPECTED_PACKAGE,
            f"test-only Android package ID is {EXPECTED_PACKAGE}")
    require(android_id.group(1) != "com.dts.freefireth",
            "test build does not reuse the original production package ID")

    require(scalar(settings_text, "AndroidBundleVersionCode") == "1",
            "Android bundle version code is positive (1)")
    minimum_sdk = int(scalar(settings_text, "AndroidMinSdkVersion"))
    require(minimum_sdk == 19, "Android minimum SDK is API 19")
    require(scalar(settings_text, "AndroidTargetSdkVersion") == "0",
            "Android target SDK remains Unity Auto (0)")
    require(scalar(settings_text, "AndroidTargetArchitectures") == "1",
            "Android architecture is ARMv7 only")
    require(scalar(settings_text, "ForceInternetPermission") == "1",
            "Android INTERNET permission is forced for lobby connectivity")

    backend = re.search(
        r"^  scriptingBackend:\s*\n(?P<body>(?:^    .*\n)+)",
        settings_text, re.MULTILINE,
    )
    require(backend is not None, "scripting backend block is serialized")
    android_backend = re.search(r"^    Android:\s*(\d+)\s*$",
                                backend.group("body"), re.MULTILINE)
    require(android_backend is not None and android_backend.group(1) == "1",
            "Android scripting backend is IL2CPP (1)")

    scene_entries = re.findall(r"^\s*- enabled:\s*(\d+)\s*$",
                               build_text, re.MULTILINE)
    scene_paths = re.findall(r"^\s*path:\s*(Assets/Scenes/[^\s]+\.unity)\s*$",
                             build_text, re.MULTILINE)
    scene_guids = re.findall(r"^\s*guid:\s*([0-9a-f]{32})\s*$",
                             build_text, re.MULTILINE)
    require(len(scene_entries) == EXPECTED_SCENES,
            f"scene manifest retains {EXPECTED_SCENES} entries")
    require(all(enabled == "1" for enabled in scene_entries),
            "all original build scene entries remain enabled")
    require(len(scene_paths) == EXPECTED_SCENES,
            "all build entries have an Assets/Scenes path")
    require(len(scene_guids) == EXPECTED_SCENES,
            "all build entries retain a 32-character GUID")
    require(len(set(scene_guids)) == EXPECTED_SCENES,
            "all build scene GUIDs remain unique")
    require(scene_paths[0] == "Assets/Scenes/Launcher.unity",
            "Launcher.unity remains build index 0")
    require(scene_paths[-1] == "Assets/Scenes/level2520.unity",
            "level2520.unity remains the final build scene")

    print("Static investor-lobby Android test profile validation passed.")
    print("This is not a Unity Editor compile, APK build, install, or lobby runtime test.")
    return 0


if __name__ == "__main__":
    sys.exit(main())
