#!/usr/bin/env python3
"""Run Il2CppDumper and supply reviewed registration VAs if manual mode is needed."""

from __future__ import annotations

import argparse
import json
import os
import sys
from pathlib import Path


CODE_REGISTRATION = "03F76348"
METADATA_REGISTRATION = "03F76380"


def run(app_dir: Path, binary: Path, metadata: Path, output_dir: Path) -> dict:
    try:
        import pexpect
    except ImportError as exc:
        raise RuntimeError("Install the pexpect package before running this tool.") from exc

    app_dir = app_dir.resolve()
    binary = binary.resolve()
    metadata = metadata.resolve()
    output_dir = output_dir.resolve()
    output_dir.mkdir(parents=True, exist_ok=True)
    if not binary.is_file():
        raise FileNotFoundError("Decoded IL2CPP binary does not exist: {}".format(binary))
    if not metadata.is_file():
        raise FileNotFoundError("Global metadata file does not exist: {}".format(metadata))

    dll = app_dir / "Il2CppDumper.dll"
    if not dll.is_file():
        matches = list(app_dir.glob("**/Il2CppDumper.dll"))
        if len(matches) != 1:
            raise FileNotFoundError("Could not uniquely locate Il2CppDumper.dll in {}".format(app_dir))
        dll = matches[0]
        app_dir = dll.parent

    config = {
        "DumpMethod": True,
        "DumpField": True,
        "DumpProperty": True,
        "DumpAttribute": True,
        "DumpFieldOffset": True,
        "DumpMethodOffset": True,
        "DumpTypeDefIndex": True,
        "GenerateDummyDll": True,
        "GenerateStruct": False,
        "DummyDllAddToken": True,
        "RequireAnyKey": False,
        "ForceIl2CppVersion": False,
        "ForceVersion": 24.1,
        "ForceDump": False,
        "NoRedirectedPointer": False,
    }
    (app_dir / "config.json").write_text(json.dumps(config, indent=2), encoding="utf-8")

    import pexpect

    command = "dotnet"
    args = [str(dll), str(binary), str(metadata), str(output_dir)]
    child = pexpect.spawn(
        command,
        args,
        cwd=str(app_dir),
        encoding="utf-8",
        timeout=1800,
        echo=False,
    )
    child.logfile = sys.stdout

    prompts = {"dump": 0, "code": 0, "metadata": 0}
    while True:
        matched = child.expect(
            [
                "Input il2cpp dump address or input 0 to force continue:",
                "Input CodeRegistration:",
                "Input MetadataRegistration:",
                pexpect.EOF,
            ]
        )
        if matched == 0:
            prompts["dump"] += 1
            if prompts["dump"] > 1:
                child.close(force=True)
                raise RuntimeError("Il2CppDumper repeated its dump-address prompt.")
            child.sendline("0")
        elif matched == 1:
            prompts["code"] += 1
            if prompts["code"] > 1:
                child.close(force=True)
                raise RuntimeError("Il2CppDumper repeated its CodeRegistration prompt.")
            child.sendline(CODE_REGISTRATION)
        elif matched == 2:
            prompts["metadata"] += 1
            if prompts["metadata"] > 1:
                child.close(force=True)
                raise RuntimeError("Il2CppDumper repeated its MetadataRegistration prompt.")
            child.sendline(METADATA_REGISTRATION)
        else:
            break

    child.close()
    if child.exitstatus != 0:
        raise RuntimeError(
            "Il2CppDumper exited with status {} (signal {})."
            .format(child.exitstatus, child.signalstatus)
        )

    dummy_dll = output_dir / "DummyDll"
    assembly = dummy_dll / "Assembly-CSharp.dll"
    if not assembly.is_file():
        candidates = list(output_dir.glob("**/Assembly-CSharp.dll"))
        if len(candidates) != 1:
            raise FileNotFoundError(
                "Il2CppDumper finished but Assembly-CSharp.dll was not found."
            )
        assembly = candidates[0]
        dummy_dll = assembly.parent

    dll_files = sorted(dummy_dll.glob("*.dll"))
    if not dll_files:
        raise RuntimeError("Il2CppDumper produced an empty DummyDll folder.")

    return {
        "tool": "Il2CppDumper v6.7.46",
        "binary": binary.name,
        "metadata": metadata.name,
        "manual_prompts": prompts,
        "code_registration_va": "0x" + CODE_REGISTRATION,
        "metadata_registration_va": "0x" + METADATA_REGISTRATION,
        "assembly_csharp": str(assembly.relative_to(output_dir)),
        "dummy_dll_count": len(dll_files),
        "dummy_dll_directory": str(dummy_dll.relative_to(output_dir)),
    }


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--app-dir", type=Path, required=True)
    parser.add_argument("--binary", type=Path, required=True)
    parser.add_argument("--metadata", type=Path, required=True)
    parser.add_argument("--output-dir", type=Path, required=True)
    parser.add_argument("--manifest", type=Path, required=True)
    args = parser.parse_args()
    try:
        report = run(args.app_dir, args.binary, args.metadata, args.output_dir)
        args.manifest.parent.mkdir(parents=True, exist_ok=True)
        args.manifest.write_text(json.dumps(report, indent=2) + "\n", encoding="utf-8")
        print(json.dumps(report, indent=2))
        return 0
    except Exception as exc:
        print("ERROR: {}".format(exc), file=sys.stderr)
        return 2


if __name__ == "__main__":
    raise SystemExit(main())
