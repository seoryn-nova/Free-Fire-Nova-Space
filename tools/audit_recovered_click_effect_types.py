#!/usr/bin/env python3
"""Audit FFNOVA's recovered generic singleton and click-effect type contracts.

The audit checks source declarations, instance fields, and preserved MonoScript
GUIDs. It does not validate the original native method bodies or Unity import.
"""
from __future__ import annotations

import argparse
import re
import sys
from pathlib import Path


REQUIRED = {
    "Assets/Scripts/Assembly-CSharp/MonoSingleton.cs": (
        r"public\s+abstract\s+class\s+MonoSingleton\s*<\s*T\s*>\s*:\s*MonoBehaviour",
        r"public\s+static\s+T\s+m_Instance",
        r"public\s+static\s+T\s+instance",
        r"public\s+static\s+bool\s+hasInstance",
        r"protected\s+virtual\s+void\s+Awake\s*\(",
        r"public\s+virtual\s+void\s+Init\s*\(",
        r"protected\s+virtual\s+void\s+OnDestroy\s*\(",
        r"private\s+void\s+OnApplicationQuit\s*\(",
    ),
    "Assets/Scripts/Assembly-CSharp/COW/FrontEndClickEffect.cs": (
        r"class\s+FrontEndClickEffect\s*:\s*MonoSingleton\s*<\s*FrontEndClickEffect\s*>",
        r"public\s+Animator\s+m_ClickEffect\s*;",
        r"public\s+override\s+void\s+Init\s*\(",
        r"public\s+void\s+Show\s*\(",
        r"public\s+void\s+Hide\s*\(",
        r"UICamera\.OnCustomInput\s+handler",
    ),
    "Assets/Scripts/Assembly-CSharp/COW/InGameClickEffect.cs": (
        r"class\s+InGameClickEffect\s*:\s*MonoSingleton\s*<\s*InGameClickEffect\s*>",
        r"public\s+Animator\s+m_ClickEffect\s*;",
        r"private\s+bool\s+m_Registered\s*;",
        r"public\s+override\s+void\s+Init\s*\(",
        r"public\s+void\s+RegisterUICameraCustomInput\s*\(",
        r"public\s+void\s+UnRegisterUICameraCustomInput\s*\(",
    ),
    "Assets/Plugins/Assembly-CSharp-firstpass/UICamera.cs": (
        r"public\s+delegate\s+void\s+OnCustomInput\s*\(\s*\)\s*;",
        r"public\s+static\s+OnCustomInput\s+onCustomInput\s*;",
    ),
}

EXPECTED_GUIDS = {
    "Assets/Scripts/Assembly-CSharp/MonoSingleton.cs.meta": "f57a83cabb1ca08af74b7cb6b9f18ab7",
    "Assets/Scripts/Assembly-CSharp/COW/FrontEndClickEffect.cs.meta": "c37b2960bef9f29f568e374325204a46",
    "Assets/Scripts/Assembly-CSharp/COW/InGameClickEffect.cs.meta": "933fa533b49aba93a6ef5ffdef62dfdb",
}


def audit(project_root: Path) -> list[str]:
    failures: list[str] = []

    for relative_path, patterns in REQUIRED.items():
        source_path = project_root / relative_path
        if not source_path.is_file():
            failures.append(f"Missing source file: {relative_path}")
            continue

        try:
            source = source_path.read_text(encoding="utf-8-sig")
        except OSError as exc:
            failures.append(f"Cannot read {relative_path}: {exc}")
            continue

        for pattern in patterns:
            if not re.search(pattern, source, re.MULTILINE):
                failures.append(f"{relative_path}: missing contract /{pattern}/")

    for relative_path, guid in EXPECTED_GUIDS.items():
        meta_path = project_root / relative_path
        if not meta_path.is_file():
            failures.append(f"Missing Unity meta file: {relative_path}")
            continue
        try:
            meta = meta_path.read_text(encoding="utf-8-sig")
        except OSError as exc:
            failures.append(f"Cannot read {relative_path}: {exc}")
            continue
        match = re.search(r"^guid:\s*([0-9a-f]{32})\s*$", meta, re.MULTILINE)
        if not match or match.group(1) != guid:
            actual = match.group(1) if match else "<missing>"
            failures.append(f"{relative_path}: expected GUID {guid}, found {actual}")

    return failures


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument(
        "--project-root",
        type=Path,
        default=Path("FF NOVA SPACE"),
        help="Unity project root (default: FF NOVA SPACE)",
    )
    args = parser.parse_args()

    failures = audit(args.project_root)
    if failures:
        for failure in failures:
            print(f"FAIL: {failure}", file=sys.stderr)
        return 1

    print("PASS: MonoSingleton<T> source contract is present.")
    print("PASS: FrontEndClickEffect and InGameClickEffect field/API contracts are present.")
    print("PASS: UICamera.OnCustomInput delegate and publisher field are present.")
    print("PASS: all three existing MonoScript GUIDs were preserved.")
    print("LIMIT: visual animation bodies remain unrecovered; no Unity compile is performed.")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
