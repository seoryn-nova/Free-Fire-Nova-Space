#!/usr/bin/env python3
"""Command-line interface for FFNOVA Asset Studio."""
from __future__ import annotations
import argparse
import json
import sys
from pathlib import Path

REPO_ROOT = Path(__file__).resolve().parents[1]
if str(REPO_ROOT) not in sys.path:
    sys.path.insert(0, str(REPO_ROOT))

from tools.ffnova_asset_studio.engine import analyze_workspace, generate_systems, verify_workspace  # noqa: E402


def add_analysis_arguments(parser: argparse.ArgumentParser) -> None:
    parser.add_argument("--root", type=Path, default=REPO_ROOT, help="Repository/evidence root")
    parser.add_argument("--export-root", type=Path, default=None,
                        help="Extractor output folder containing reports/object_inventory.jsonl")
    parser.add_argument("--unity-project", type=Path, default=None, help="Unity project root containing Assets/")
    parser.add_argument("--symbols", type=Path, default=None, help="Folder containing types.csv, fields.csv, methods.csv")
    parser.add_argument("--docs", type=Path, default=None, help="Additional analysis-document directory")
    parser.add_argument("--output", type=Path, required=True, help="Output folder; source project remains read-only")


def build_parser() -> argparse.ArgumentParser:
    parser = argparse.ArgumentParser(description=__doc__)
    sub = parser.add_subparsers(dest="command", required=True)

    pipeline = sub.add_parser("pipeline", help="Analyze, generate candidate system scaffolds, and verify")
    add_analysis_arguments(pipeline)
    pipeline.add_argument("--min-score", type=float, default=0.12)

    analyze = sub.add_parser("analyze", help="Build the evidence graph and system candidate ranking")
    add_analysis_arguments(analyze)

    generate = sub.add_parser("generate", help="Generate isolated system plans and C# evidence contracts")
    generate.add_argument("--analysis", type=Path, required=True)
    generate.add_argument("--output", type=Path, required=True)
    generate.add_argument("--min-score", type=float, default=0.12)

    verify = sub.add_parser("verify", help="Validate graph integrity and generated evidence provenance")
    verify.add_argument("--analysis", type=Path, required=True)
    verify.add_argument("--generated", type=Path, default=None)

    extract = sub.add_parser("extract", help="Deep-extract APK/XAPK/OBB and nested Unity assets")
    extract.add_argument("--input", type=Path, action="append", required=True,
                         help="Input file or directory; repeat for APK, OBB and extracted cache roots")
    extract.add_argument("--output", type=Path, required=True,
                         help="New output directory separate from all input paths")
    extract.add_argument("--il2cpp-root", type=Path, default=None,
                         help="Optional directory containing libil2cpp.so and global-metadata.dat")
    extract.add_argument("--seven-zip", default=None,
                         help="Optional 7z/7za executable for 7z and RAR containers")
    extract.add_argument("--assetripper-url", default=None,
                         help="Optional running AssetRipper localhost API URL, e.g. http://127.0.0.1:50815")
    extract.add_argument("--assetripper-mode", action="append", choices=("primary", "unity"), default=[],
                         help="AssetRipper export mode; repeat primary/unity. Default: both")
    extract.add_argument("--assetripper-timeout", type=int, default=3600,
                         help="Timeout in seconds for each AssetRipper API stage")
    extract.add_argument("--assetbundle-key-env", default="FFNOVA_ASSETBUNDLE_KEY")
    extract.add_argument("--copy-unparsed", action="store_true",
                         help="Preserve all source files not fully exported; requires additional disk space")
    extract.add_argument("--limit", type=int, default=0,
                         help="Limit Unity containers for a diagnostic run; any nonzero value is partial")
    extract.add_argument("--probe-only", action="store_true",
                         help="Inventory and identify inputs without loading UnityPy")
    extract.add_argument("--max-depth", type=int, default=5)
    extract.add_argument("--max-members", type=int, default=250000)
    extract.add_argument("--max-expanded-gib", type=int, default=64)

    compare = sub.add_parser("compare", help="Compare UnityPy and independent asset-export directories by SHA-256")
    compare.add_argument("--unitypy-assets", type=Path, default=None,
                         help="UnityPy exported assets directory")
    compare.add_argument("--assetripper-primary", type=Path, default=None,
                         help="AssetRipper PrimaryContent export directory")
    compare.add_argument("--assetripper-unity-project", type=Path, default=None,
                         help="AssetRipper Unity project or its Assets/ directory")
    compare.add_argument("--output", type=Path, required=True,
                         help="Directory for comparison report and streaming manifests")
    return parser


def main() -> int:
    args = build_parser().parse_args()
    try:
        if args.command == "compare":
            from tools.ffnova_asset_studio.asset_comparison import compare_asset_roots

            roots = {}
            if args.unitypy_assets is not None:
                roots["unitypy_assets"] = args.unitypy_assets
            if args.assetripper_primary is not None:
                roots["assetripper_primary"] = args.assetripper_primary
            if args.assetripper_unity_project is not None:
                roots["assetripper_unity_project"] = args.assetripper_unity_project
            if len(roots) < 2:
                raise ValueError("Supply at least two export directories to compare")
            report_path = args.output.expanduser().resolve() / "asset_export_comparison.json"
            result = compare_asset_roots(roots, report_path)
            print(json.dumps(result, ensure_ascii=False, indent=2))
            return 0 if result["status"] == "completed" else 3
        if args.command == "extract":
            from tools.ffnova_asset_studio.deep_extraction import run_from_inputs

            if args.max_depth < 0 or args.max_members <= 0 or args.max_expanded_gib <= 0:
                raise ValueError("Archive limits must be positive (max-depth may be zero)")
            return run_from_inputs(
                args.input,
                args.output,
                il2cpp_root=args.il2cpp_root,
                seven_zip=args.seven_zip,
                assetbundle_key_env=args.assetbundle_key_env,
                copy_unparsed=args.copy_unparsed,
                limit=args.limit,
                probe_only=args.probe_only,
                max_depth=args.max_depth,
                max_members=args.max_members,
                max_expanded_bytes=args.max_expanded_gib * 1024 * 1024 * 1024,
                assetripper_url=args.assetripper_url,
                assetripper_modes=tuple(args.assetripper_mode or ("primary", "unity")),
                assetripper_timeout=args.assetripper_timeout,
            )
        if args.command in {"pipeline", "analyze"}:
            output = args.output.resolve()
            analysis_dir = output / "analysis" if args.command == "pipeline" else output
            summary = analyze_workspace(
                root=args.root, output=analysis_dir, export_root=args.export_root,
                unity_project=args.unity_project, symbol_root=args.symbols, docs_root=args.docs,
            )
            payload = {"analysis": summary}
            if args.command == "pipeline":
                generated_dir = output / "generated"
                payload["generation"] = generate_systems(analysis_dir, generated_dir, args.min_score)
                payload["verification"] = verify_workspace(analysis_dir, generated_dir)
                if payload["verification"]["status"] != "passed":
                    print(json.dumps(payload, ensure_ascii=False, indent=2))
                    return 3
            print(json.dumps(payload, ensure_ascii=False, indent=2))
            return 0
        if args.command == "generate":
            result = generate_systems(args.analysis, args.output, args.min_score)
            print(json.dumps(result, ensure_ascii=False, indent=2))
            return 0
        result = verify_workspace(args.analysis, args.generated)
        print(json.dumps(result, ensure_ascii=False, indent=2))
        return 0 if result["status"] == "passed" else 3
    except Exception as exc:
        print(f"FFNOVA Asset Studio error: {type(exc).__name__}: {exc}", file=sys.stderr)
        return 2


if __name__ == "__main__":
    raise SystemExit(main())
