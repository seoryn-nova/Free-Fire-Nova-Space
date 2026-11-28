"""Evidence-led analysis core for FFNOVA Asset Studio."""
from __future__ import annotations
import csv, hashlib, json, math, os, re
from collections import Counter, defaultdict
from dataclasses import dataclass, field
from pathlib import Path
from typing import Any, Callable, Iterable, Optional

from .extraction_algorithms import register_extraction_audit_algorithms

STUDIO_VERSION = "0.3.0"
TARGET = "Free Fire 1.62.2"
SKIP_DIRS = {".git", "Library", "Temp", "Obj", "Build", "Builds", "node_modules", "__pycache__", ".venv", "venv", "raw_unparsed"}
SERIALIZED_EXTENSIONS = {".unity", ".prefab", ".asset", ".mat", ".controller", ".anim", ".overridecontroller", ".physicmaterial", ".rendertexture", ".guiskin", ".mask", ".playable", ".mixer", ".lighting", ".flare", ".cubemap", ".spriteatlas", ".preset"}
GUID_RE = re.compile(r"\bguid:\s*([0-9a-fA-F]{32})", re.I)
TOP_GUID_RE = re.compile(r"(?m)^guid:\s*([0-9a-fA-F]{32})\s*$")
MSCRIPT_RE = re.compile(r"\bm_Script\s*:\s*\{[^}\r\n]*\bguid:\s*([0-9a-fA-F]{32})", re.I)
IDENT_RE = re.compile(r"[^a-zA-Z0-9]+")

# Search vocabularies are evidence selectors, not claimed recovered behavior.
SYSTEM_RULES = {
    "movement": {"title": "Player Movement", "terms": {
        "GetSpeedByType": .9, "MovementSpeedType": .9, "PlayerAttributes": .5,
        "SkyboardData": .8, "TssSdtSmallFloat": .9, "JetFly": .6,
        "swimSurfingSpeed": .8, "movement": .25, "speed": .18}},
    "combat": {"title": "Combat and Damage", "terms": {
        "TakeDamage": .9, "AfNenhd": 1., "CurHP": .75, "MaxHP": .55,
        "DamageReduce": .7, "PlayerAttributes": .35, "weapon": .18,
        "revive": .45, "headshot": .4, "damage": .22}},
    "network_match": {"title": "Online Match and Network", "terms": {
        "HandleRecvPacket": 1., "UDPSession": .9, "NetworkMessageDispatcher": 1.,
        "MatchGameClient": .8, "GameFacade.Send": .75, "GameStartup": .45,
        "GetConfigServerData": .55, "protobuf": .3, "packet": .2,
        "server": .15, "network": .2}},
    "scene_streaming": {"title": "Scene and World Streaming", "terms": {
        "SceneSplitManager": 1., "SceneCollection": .8, "WorldStreamer": 1.,
        "StreamerFacade": .75, "level": .2, "scene": .2,
        "PVP_AlphaIsland": .8, "PVP_Paradise": .75, "scene_streaming": .8}},
    "character_animation": {"title": "Character and Animation", "terms": {
        "SkeletonDataAsset": .9, "SkeletonRenderer": .8, "spine": .6,
        "AnimatorController": .55, "AnimationClip": .35, "Avatar": .35,
        "BoneFollower": .65, "PointFollower": .65, "animation": .18}},
    "items_equipment": {"title": "Items and Equipment", "terms": {
        "clothesrecipes": .85, "clothesslotoverlays": .8, "itemhotfix": .75,
        "resconf": .65, "assetindexer": .8, "weapon": .2, "skin": .25,
        "inventory": .25, "equipment": .25}},
    "startup_resources": {"title": "Startup and Resource Loading", "terms": {
        "GameStartup": .9, "StartGame": .75, "StartLauncher": .65,
        "ResourceManager": .9, "LauncherLoadResource": .8,
        "CheckAndDownloadOBB": .8, "HttpManager": .6, "LocManager": .45}},
}
PLUGIN_REFERENCES = [
    {"id": "assetripper", "name": "AssetRipper", "url": "https://github.com/AssetRipper/AssetRipper", "role": "Unity asset import/export and dependency inspection", "license": "GPL-3.0"},
    {"id": "unitypy", "name": "UnityPy", "url": "https://github.com/K0lb3/UnityPy", "role": "Python parsing of Unity serialized files and bundles", "license": "see upstream"},
    {"id": "cpp2il", "name": "Cpp2IL", "url": "https://github.com/SamboyCoding/Cpp2IL", "role": "IL2CPP metadata and native-analysis input", "license": "MIT"},
    {"id": "il2cppdumper", "name": "Il2CppDumper", "url": "https://github.com/Perfare/Il2CppDumper", "role": "IL2CPP type declarations", "license": "see upstream"},
    {"id": "ghidra", "name": "Ghidra", "url": "https://github.com/NationalSecurityAgency/ghidra", "role": "Native disassembly and call-site verification", "license": "Apache-2.0"},
]

def stable_id(prefix: str, value: str) -> str:
    return prefix + ":" + hashlib.sha256(value.encode("utf-8", "replace")).hexdigest()[:20]

def normalize_text(value: Any) -> str:
    if value is None:
        return ""
    if isinstance(value, (dict, list, tuple)):
        return json.dumps(value, ensure_ascii=False, sort_keys=True, default=str)
    return str(value)


def safe_slug(value: str) -> str:
    return IDENT_RE.sub("-", value.strip().lower()).strip("-") or "unnamed"

def atomic_json(path: Path, payload: Any) -> None:
    path.parent.mkdir(parents=True, exist_ok=True)
    temp = path.with_name(path.name + ".tmp")
    try:
        temp.write_text(json.dumps(payload, ensure_ascii=False, indent=2, default=str) + "\n", encoding="utf-8")
        os.replace(temp, path)
    finally:
        temp.unlink(missing_ok=True)

def read_json(path: Path) -> Any:
    return json.loads(path.read_text(encoding="utf-8-sig"))

def read_jsonl(path: Path) -> tuple[list[dict[str, Any]], list[dict[str, Any]]]:
    rows, errors = [], []
    with path.open("r", encoding="utf-8-sig", errors="replace") as stream:
        for line_number, line in enumerate(stream, 1):
            if not line.strip(): continue
            try:
                value = json.loads(line)
                if isinstance(value, dict): rows.append(value)
                else: errors.append({"file": str(path), "line": line_number, "error": "record is not an object"})
            except json.JSONDecodeError as exc:
                errors.append({"file": str(path), "line": line_number, "error": str(exc)})
    return rows, errors

def iter_jsonl_records(path: Path, warnings: list[dict[str, Any]]) -> Iterable[dict[str, Any]]:
    """Yield records one at a time so large extraction manifests do not balloon RAM."""
    with path.open("r", encoding="utf-8-sig", errors="replace") as stream:
        for line_number, line in enumerate(stream, 1):
            if not line.strip():
                continue
            try:
                value = json.loads(line)
                if isinstance(value, dict):
                    yield value
                else:
                    warnings.append({"file": str(path), "line": line_number, "error": "record is not an object"})
            except json.JSONDecodeError as exc:
                warnings.append({"file": str(path), "line": line_number, "error": str(exc)})


def read_csv_rows(path: Path) -> list[dict[str, str]]:
    with path.open("r", encoding="utf-8-sig", newline="", errors="replace") as stream:
        return [dict(row) for row in csv.DictReader(stream)]

def walk_selected(root: Path) -> Iterable[Path]:
    if not root.exists() or not root.is_dir(): return
    for current, directories, filenames in os.walk(root, topdown=True, followlinks=False):
        directories[:] = sorted(d for d in directories if d not in SKIP_DIRS and not (Path(current) / d).is_symlink())
        for filename in filenames:
            path = Path(current) / filename
            if path.is_file() and not path.is_symlink(): yield path

@dataclass
class GraphNode:
    id: str
    kind: str
    label: str
    attributes: dict[str, Any] = field(default_factory=dict)

@dataclass
class GraphEdge:
    id: str
    source: str
    target: str
    relation: str
    confidence: float
    evidence: list[str] = field(default_factory=list)

class EvidenceGraph:
    """Directed graph; every relationship records where it came from."""
    def __init__(self) -> None:
        self.nodes: dict[str, GraphNode] = {}
        self.edges: dict[tuple[str, str, str], GraphEdge] = {}

    def add_node(self, node_id: str, kind: str, label: str, **attributes: Any) -> str:
        node = self.nodes.get(node_id)
        if node is None: self.nodes[node_id] = GraphNode(node_id, kind, label, dict(attributes))
        else:
            for key, value in attributes.items():
                if value not in (None, "", [], {}): node.attributes.setdefault(key, value)
        return node_id

    def add_edge(self, source: str, target: str, relation: str,
                 confidence: float = 1., evidence: Optional[str] = None) -> None:
        if source not in self.nodes or target not in self.nodes:
            raise ValueError(f"Graph edge endpoint missing: {source} -> {target}")
        key = (source, target, relation)
        edge = self.edges.get(key)
        if edge is None:
            edge = GraphEdge(stable_id("edge", "|".join(key)), source, target, relation,
                             max(0., min(1., float(confidence))), [])
            self.edges[key] = edge
        else: edge.confidence = max(edge.confidence, max(0., min(1., float(confidence))))
        if evidence and evidence not in edge.evidence: edge.evidence.append(evidence)

    def degrees(self) -> tuple[Counter[str], Counter[str]]:
        incoming, outgoing = Counter(), Counter()
        for edge in self.edges.values():
            outgoing[edge.source] += 1
            incoming[edge.target] += 1
        return incoming, outgoing

    def validate(self) -> list[str]:
        issues = []
        for node in self.nodes.values():
            if not node.id or not node.kind or not node.label: issues.append("invalid_node:" + node.id)
        for edge in self.edges.values():
            if edge.source not in self.nodes or edge.target not in self.nodes: issues.append("dangling_edge:" + edge.id)
            if not 0. <= edge.confidence <= 1.: issues.append("invalid_edge_confidence:" + edge.id)
        return issues

    def to_dict(self) -> dict[str, Any]:
        return {"schema_version": "1.0", "target": TARGET,
                "nodes": [vars(n) for n in sorted(self.nodes.values(), key=lambda x: x.id)],
                "edges": [vars(e) for e in sorted(self.edges.values(), key=lambda x: x.id)]}

@dataclass
class AlgorithmContext:
    graph: EvidenceGraph
    candidates: list[dict[str, Any]]
    workspace: Path

Algorithm = Callable[[AlgorithmContext], dict[str, Any]]

class AlgorithmRegistry:
    """Register custom analysis algorithms without changing the core pipeline."""
    def __init__(self) -> None: self._algorithms: dict[str, Algorithm] = {}

    def register(self, name: str, algorithm: Algorithm) -> None:
        if not re.fullmatch(r"[a-z][a-z0-9_.-]{1,63}", name): raise ValueError("Use a stable lowercase algorithm id")
        if name in self._algorithms: raise ValueError("Algorithm already registered: " + name)
        self._algorithms[name] = algorithm

    def run(self, context: AlgorithmContext) -> dict[str, Any]:
        results = {}
        for name in sorted(self._algorithms):
            try: results[name] = self._algorithms[name](context)
            except Exception as exc: results[name] = {"status": "failed", "error": f"{type(exc).__name__}: {exc}"}
        return results

def _builtin_algorithms() -> AlgorithmRegistry:
    registry = AlgorithmRegistry()
    def orphan_scan(ctx: AlgorithmContext) -> dict[str, Any]:
        incoming, outgoing = ctx.graph.degrees()
        kinds = {"asset", "unity-asset", "exported-file", "il2cpp-type", "il2cpp-method"}
        rows = [{"id": n.id, "kind": n.kind, "label": n.label} for n in ctx.graph.nodes.values()
                if n.kind in kinds and incoming[n.id] == 0 and outgoing[n.id] == 0]
        return {"status": "ok", "count": len(rows), "items": rows[:500]}
    def dependency_rank(ctx: AlgorithmContext) -> dict[str, Any]:
        nodes = list(ctx.graph.nodes)
        if not nodes: return {"status": "ok", "items": []}
        outgoing: dict[str, list[str]] = defaultdict(list)
        for edge in ctx.graph.edges.values(): outgoing[edge.source].append(edge.target)
        rank = {node_id: 1. / len(nodes) for node_id in nodes}
        damping = .85
        for _ in range(24):
            updated = {node_id: (1. - damping) / len(nodes) for node_id in nodes}
            dangling = sum(rank[node_id] for node_id in nodes if not outgoing[node_id])
            for node_id in nodes:
                updated[node_id] += damping * dangling / len(nodes)
                if outgoing[node_id]:
                    share = damping * rank[node_id] / len(outgoing[node_id])
                    for target in outgoing[node_id]: updated[target] += share
            rank = updated
        top = sorted(rank.items(), key=lambda p: p[1], reverse=True)[:50]
        return {"status": "ok", "algorithm": "evidence-graph-pagerank-v1",
                "items": [{"id": k, "rank": round(v, 8), "label": ctx.graph.nodes[k].label} for k, v in top]}
    def reference_health(ctx: AlgorithmContext) -> dict[str, Any]:
        rows = [n for n in ctx.graph.nodes.values() if n.kind == "unresolved-reference"]
        return {"status": "ok", "unresolved_reference_nodes": len(rows),
                "items": [{"id": n.id, "label": n.label, **n.attributes} for n in rows[:500]]}
    def evidence_diversity(ctx: AlgorithmContext) -> dict[str, Any]:
        rows = []
        for candidate in ctx.candidates:
            kinds = sorted({e.get("source_kind", "unknown") for e in candidate.get("evidence", [])})
            rows.append({"system": candidate["id"], "evidence_kinds": kinds, "diversity_count": len(kinds)})
        return {"status": "ok", "items": rows}
    registry.register("orphan_scan", orphan_scan)
    registry.register("dependency_pagerank", dependency_rank)
    registry.register("reference_health", reference_health)
    registry.register("evidence_diversity", evidence_diversity)
    register_extraction_audit_algorithms(registry)
    return registry

def _find_named_files(root: Path, names: set[str]) -> list[Path]:
    return [p for p in walk_selected(root) if p.name in names]

def _first_named(root: Path, names: set[str]) -> Optional[Path]:
    # Prefer known locations. Do not walk the multi-gigabyte APK/OBB trees to
    # discover a single manifest; this keeps the analysis practical on low-RAM PCs.
    candidates: list[Path] = []
    for name in sorted(names):
        candidates.extend([
            root / name,
            root / "reports" / name,
            root / "FFNOVA_GAME_ASSET_EXPORT" / "reports" / name,
            root / "Library" / "FFNOVAAssetStudio" / name,
            root / "FF NOVA SPACE" / "Library" / "FFNOVAAssetStudio" / name,
        ])
        try:
            for child in root.iterdir():
                if child.is_dir() and "ASSET" in child.name.upper() and "EXPORT" in child.name.upper():
                    candidates.append(child / "reports" / name)
        except OSError:
            pass
    return next((path for path in candidates if path.is_file()), None)

def write_graph_json(path: Path, graph: EvidenceGraph) -> None:
    """Write nodes/edges incrementally; avoid a second full in-memory graph copy."""
    path.parent.mkdir(parents=True, exist_ok=True)
    temp = path.with_name(path.name + ".tmp")
    try:
        with temp.open("w", encoding="utf-8") as stream:
            stream.write('{"schema_version":"1.0","target":')
            json.dump(TARGET, stream, ensure_ascii=False)
            stream.write(',"nodes":[\n')
            for index, node in enumerate(sorted(graph.nodes.values(), key=lambda item: item.id)):
                if index:
                    stream.write(',\n')
                json.dump(vars(node), stream, ensure_ascii=False, default=str)
            stream.write('\n],"edges":[\n')
            for index, edge in enumerate(sorted(graph.edges.values(), key=lambda item: item.id)):
                if index:
                    stream.write(',\n')
                json.dump(vars(edge), stream, ensure_ascii=False, default=str)
            stream.write('\n]}\n')
        os.replace(temp, path)
    finally:
        temp.unlink(missing_ok=True)


def _symbol_value(row: dict[str, str], candidates: tuple[str, ...]) -> str:
    lowered = {k.casefold(): v for k, v in row.items()}
    for key in candidates:
        value = lowered.get(key.casefold(), "")
        if value and value.strip(): return value.strip()
    return ""

def _add_object_inventory(graph: EvidenceGraph, path: Path, warnings: list[dict[str, Any]]) -> int:
    count = 0
    for row in iter_jsonl_records(path, warnings):
        count += 1
        source, container = normalize_text(row.get("source") or "unknown"), normalize_text(row.get("container") or "unknown")
        index, path_id = normalize_text(row.get("object_index") or "0"), normalize_text(row.get("path_id") or "unknown")
        object_type, name = normalize_text(row.get("type") or "Unknown"), normalize_text(row.get("name") or "unnamed")
        container_id = stable_id("container", source + "|" + container)
        object_id = stable_id("unity-object", source + "|" + container + "|" + index + "|" + path_id)
        type_id = stable_id("unity-type", object_type)
        graph.add_node(container_id, "container", container, source=source)
        graph.add_node(type_id, "asset-type", object_type)
        attributes = {
            "source": source,
            "container": container,
            "object_index": index,
            "path_id": path_id,
            "object_type": object_type,
            "export_status": normalize_text(row.get("status")),
            "exported_paths": row.get("exported_paths") or [],
        }
        if "raw_payload_preserved" in row:
            attributes["raw_payload_preserved"] = row.get("raw_payload_preserved") is True
        graph.add_node(object_id, "asset", name, **attributes)
        graph.add_edge(container_id, object_id, "contains-object", .99, str(path))
        graph.add_edge(object_id, type_id, "has-type", .99, str(path))
        for exported in row.get("exported_paths") or []:
            file_id = stable_id("exported-file", normalize_text(exported))
            graph.add_node(file_id, "exported-file", normalize_text(exported),
                           exported_path=normalize_text(exported), object_id=object_id)
            graph.add_edge(object_id, file_id, "exported-as", .99, str(path))
    return count

def _add_unity_snapshot(graph: EvidenceGraph, path: Path, warnings: list[dict[str, Any]]) -> int:
    """Import either the legacy JSON snapshot or a memory-bounded JSONL snapshot."""
    if path.suffix.lower() == ".jsonl":
        count = 0
        lookup: dict[str, str] = {}
        for row in iter_jsonl_records(path, warnings):
            asset_path = normalize_text(row.get("path") or row.get("assetPath"))
            if not asset_path:
                continue
            node_id = stable_id("unity-asset", asset_path)
            lookup[asset_path] = node_id
            graph.add_node(
                node_id,
                "unity-asset",
                asset_path,
                guid=normalize_text(row.get("guid")),
                asset_type=normalize_text(row.get("type") or row.get("assetType")),
                source_extension=normalize_text(row.get("sourceExtension")),
                importer_type=normalize_text(row.get("importerType")),
                asset_bundle=normalize_text(row.get("assetBundleName")),
                sub_asset_types=row.get("subAssetTypes") or [],
            )
            count += 1
        # Second streaming pass builds dependencies without keeping every JSON row
        # in RAM. The path->node map is much smaller than full Unity object records.
        for row in iter_jsonl_records(path, warnings):
            asset_path = normalize_text(row.get("path") or row.get("assetPath"))
            source_id = lookup.get(asset_path)
            if not source_id:
                continue
            for dep in row.get("dependencies") or []:
                target_id = lookup.get(normalize_text(dep))
                if target_id:
                    graph.add_edge(source_id, target_id, "unity-dependency", .99, str(path))
        return count

    try:
        payload = read_json(path)
    except Exception as exc:
        warnings.append({"file": str(path), "error": f"snapshot_read_failed:{exc}"})
        return 0
    rows = payload.get("assets", []) if isinstance(payload, dict) else payload
    if not isinstance(rows, list):
        warnings.append({"file": str(path), "error": "snapshot_assets_not_array"})
        return 0
    lookup: dict[str, str] = {}
    clean: list[dict[str, Any]] = []
    for row in rows:
        if not isinstance(row, dict):
            continue
        asset_path = normalize_text(row.get("path") or row.get("assetPath"))
        if not asset_path:
            continue
        node_id = stable_id("unity-asset", asset_path)
        lookup[asset_path] = node_id
        clean.append(row)
        graph.add_node(
            node_id,
            "unity-asset",
            asset_path,
            guid=normalize_text(row.get("guid")),
            asset_type=normalize_text(row.get("type") or row.get("assetType")),
        )
    for row in clean:
        asset_path = normalize_text(row.get("path") or row.get("assetPath"))
        source_id = lookup.get(asset_path)
        if not source_id:
            continue
        for dep in row.get("dependencies") or []:
            target_id = lookup.get(normalize_text(dep))
            if target_id:
                graph.add_edge(source_id, target_id, "unity-dependency", .99, str(path))
    return len(clean)

def _add_unity_project(graph: EvidenceGraph, project: Path,
                       warnings: list[dict[str, Any]], unresolved: list[dict[str, Any]]) -> dict[str, int]:
    roots = [p for p in (project / "Assets", project / "Packages") if p.is_dir()]
    if not roots:
        warnings.append({"file": str(project), "error": "unity_project_Assets_not_found"})
        return {"meta_files": 0, "serialized_files": 0, "guid_edges": 0}
    guid_to_path, meta_count = {}, 0
    for scan_root in roots:
        for meta in walk_selected(scan_root):
            if not meta.name.endswith(".meta"): continue
            try: text = meta.read_text(encoding="utf-8-sig", errors="replace")
            except OSError as exc:
                warnings.append({"file": str(meta), "error": str(exc)}); continue
            guids = TOP_GUID_RE.findall(text)
            if len(guids) != 1:
                warnings.append({"file": str(meta), "error": f"expected_one_guid_found_{len(guids)}"}); continue
            guid, asset_path = guids[0].lower(), str(meta)[:-5]
            if guid in guid_to_path and guid_to_path[guid] != asset_path:
                warnings.append({"file": str(meta), "error": "duplicate_guid:" + guid, "first_path": guid_to_path[guid]})
                continue
            guid_to_path[guid] = asset_path; meta_count += 1
    serialized_count = guid_edges = 0
    for scan_root in roots:
        for path in walk_selected(scan_root):
            if path.name.endswith(".meta") or path.suffix.lower() not in SERIALIZED_EXTENSIONS: continue
            serialized_count += 1
            relative = path.relative_to(project).as_posix()
            source_id = stable_id("serialized-asset", relative)
            graph.add_node(source_id, "asset", relative, path=relative)
            try:
                with path.open("r", encoding="utf-8-sig", errors="replace") as stream:
                    for line_number, line in enumerate(stream, 1):
                        script = MSCRIPT_RE.search(line)
                        script_guid = script.group(1).lower() if script else None
                        for match in GUID_RE.finditer(line):
                            guid = match.group(1).lower()
                            if guid == "0" * 32: continue
                            relation = "script-reference" if script_guid == guid else "serialized-reference"
                            evidence = f"{relative}:{line_number}"
                            target_path = guid_to_path.get(guid)
                            if target_path:
                                rel_target = Path(target_path).relative_to(project).as_posix()
                                target_id = stable_id("serialized-asset", rel_target)
                                graph.add_node(target_id, "asset", rel_target, path=rel_target)
                            else:
                                target_id = stable_id("unresolved-guid", guid + "|" + evidence)
                                graph.add_node(target_id, "unresolved-reference", guid, guid=guid,
                                               source_path=relative, line=line_number, reference_kind=relation)
                                unresolved.append({"source_path": relative, "line": line_number,
                                                   "guid": guid, "reference_kind": relation})
                            graph.add_edge(source_id, target_id, relation, 1., evidence)
                            guid_edges += 1
            except OSError as exc: warnings.append({"file": str(path), "error": str(exc)})
    return {"meta_files": meta_count, "serialized_files": serialized_count, "guid_edges": guid_edges}

def _add_symbol_indexes(graph: EvidenceGraph, symbol_root: Optional[Path],
                        warnings: list[dict[str, Any]]) -> dict[str, int]:
    counts = {"types": 0, "fields": 0, "methods": 0}
    if symbol_root is None or not symbol_root.is_dir(): return counts
    lookup = {}
    for filename, kind in (("types.csv", "types"), ("fields.csv", "fields"), ("methods.csv", "methods")):
        path = symbol_root / filename
        if not path.is_file(): continue
        try: rows = read_csv_rows(path)
        except OSError as exc:
            warnings.append({"file": str(path), "error": str(exc)}); continue
        for index, row in enumerate(rows):
            name = _symbol_value(row, ("name", "type_name", "method_name", "field_name", "signature", "full_name"))
            namespace = _symbol_value(row, ("namespace",))
            owner = _symbol_value(row, ("declaring_type", "declaring_type_name", "parent_type", "class_name", "type_name"))
            stable_key = _symbol_value(row, ("type_def_index", "method_index", "field_index", "index", "id")) or str(index)
            label = (namespace + "." if namespace else "") + (name or f"{kind}_{index}")
            prefix = "il2cpp-" + kind[:-1]
            node_id = stable_id(prefix, stable_key + "|" + label)
            node_kind = {"types": "il2cpp-type", "fields": "il2cpp-field", "methods": "il2cpp-method"}[kind]
            graph.add_node(node_id, node_kind, label, source_file=filename, row_index=index, owner=owner,
                           rva=_symbol_value(row, ("rva", "address", "method_address")))
            if kind == "types": lookup[name.casefold()] = node_id
            elif owner and owner.casefold() in lookup:
                graph.add_edge(lookup[owner.casefold()], node_id, "declares-" + kind[:-1], .9, str(path))
            counts[kind] += 1
    return counts

def _add_research_documents(graph: EvidenceGraph, root: Path, docs_root: Optional[Path],
                            warnings: list[dict[str, Any]]) -> list[dict[str, str]]:
    docs = {}
    for folder in [root] + ([docs_root] if docs_root and docs_root.is_dir() else []):
        for path in folder.glob("*.md"):
            if re.search(r"(ANALYSIS|RECOVERY|NETWORK|COMBAT|MOVEMENT|STREAMING|RESTORATION)", path.name, re.I):
                docs[path] = None
    evidence = []
    for path in sorted(docs):
        try: content = path.read_text(encoding="utf-8", errors="replace")
        except OSError as exc:
            warnings.append({"file": str(path), "error": str(exc)}); continue
        node_id = stable_id("research-doc", path.name + "|" + hashlib.sha256(content.encode()).hexdigest())
        graph.add_node(node_id, "research-document", path.name, path=str(path))
        for system, rule in SYSTEM_RULES.items():
            matches = [term for term in rule["terms"] if re.search(re.escape(term), content, re.I)]
            if matches:
                evidence.append({"system": system, "node_id": node_id, "source_kind": "analysis-document",
                                 "source": path.name, "matches": ", ".join(matches[:25])})
    return evidence

def infer_system_candidates(graph: EvidenceGraph,
                            document_evidence: Optional[list[dict[str, str]]] = None) -> list[dict[str, Any]]:
    docs = document_evidence or []
    candidates = []
    for system_id, rule in SYSTEM_RULES.items():
        evidence: list[dict[str, Any]] = []
        matched: set[str] = set()
        source_kinds: set[str] = set()
        raw_score = 0.0
        evidence_count = 0

        def record(item: dict[str, Any]) -> None:
            nonlocal raw_score, evidence_count
            raw_score += float(item["weight"])
            evidence_count += 1
            source_kinds.add(item["source_kind"])
            # Keep detailed provenance bounded while scoring all discovered evidence.
            if len(evidence) < 500:
                evidence.append(item)

        for node in graph.nodes.values():
            searchable = node.label + " " + normalize_text(node.attributes)
            for term, weight in rule["terms"].items():
                if re.search(re.escape(term), searchable, re.I):
                    matched.add(term.casefold())
                    record({"node_id": node.id, "source_kind": node.kind, "source": node.label,
                            "matched_term": term, "weight": weight})
        for doc in docs:
            if doc["system"] != system_id:
                continue
            for term in doc["matches"].split(", "):
                matched.add(term.casefold())
            record({"node_id": doc["node_id"], "source_kind": doc["source_kind"],
                    "source": doc["source"], "matched_term": doc["matches"], "weight": .45})
        score = min(1., (1. - math.exp(-raw_score / 4.)) *
                    (.72 + min(.28, max(0, len(source_kinds) - 1) * .08)))
        candidates.append({"id": system_id, "title": rule["title"], "support_score": round(score, 4),
                           "confidence_semantics": "heuristic evidence score; not a probability or proof",
                           "status": "candidate" if evidence_count else "no-evidence",
                           "evidence_count": evidence_count, "matched_terms": sorted(matched),
                           "evidence_sources": sorted({item["source"] for item in evidence}),
                           "evidence": evidence,
                           "unresolved_questions": [
                               "Which source methods and serialized fields define the complete behavior?",
                               "Which dependencies are authoritative rather than client presentation?",
                               "What controlled tests or runtime observations can verify equivalence?"]})
    return sorted(candidates, key=lambda x: x["support_score"], reverse=True)

def analyze_workspace(root: Path, output: Path, export_root: Optional[Path] = None,
                      unity_project: Optional[Path] = None, symbol_root: Optional[Path] = None,
                      docs_root: Optional[Path] = None) -> dict[str, Any]:
    root, output = root.resolve(), output.resolve()
    export_root = (export_root or root).resolve()
    graph, warnings, unresolved = EvidenceGraph(), [], []
    metrics = {"object_inventory_records": 0, "unity_snapshot_assets": 0, "unity_meta_files": 0,
               "unity_serialized_files": 0, "unity_guid_edges": 0,
               "il2cpp_types": 0, "il2cpp_fields": 0, "il2cpp_methods": 0, "analysis_documents": 0}
    inventory = _first_named(export_root, {"object_inventory.jsonl"})
    if inventory: metrics["object_inventory_records"] = _add_object_inventory(graph, inventory, warnings)
    snapshot = _first_named(root, {"unity_asset_snapshot.jsonl"}) or _first_named(root, {"unity_asset_snapshot.json"})
    if snapshot: metrics["unity_snapshot_assets"] = _add_unity_snapshot(graph, snapshot, warnings)
    if unity_project:
        um = _add_unity_project(graph, unity_project.resolve(), warnings, unresolved)
        metrics.update({"unity_meta_files": um["meta_files"], "unity_serialized_files": um["serialized_files"],
                        "unity_guid_edges": um["guid_edges"]})
    sm = _add_symbol_indexes(graph, symbol_root.resolve() if symbol_root else None, warnings)
    metrics.update({"il2cpp_" + k: v for k, v in sm.items()})
    docs = _add_research_documents(graph, root, docs_root, warnings)
    metrics["analysis_documents"] = len({x["source"] for x in docs})
    candidates = infer_system_candidates(graph, docs)
    algorithms = _builtin_algorithms().run(AlgorithmContext(graph, candidates, output))
    issues = graph.validate()
    output.mkdir(parents=True, exist_ok=True)
    write_graph_json(output / "graph.json", graph)
    atomic_json(output / "system_candidates.json", candidates)
    atomic_json(output / "algorithms.json", algorithms)
    atomic_json(output / "unresolved_references.json", unresolved)
    summary = {"studio_version": STUDIO_VERSION, "target": TARGET, "input_root": str(root),
               "export_root": str(export_root), "unity_project": str(unity_project) if unity_project else None,
               "metrics": metrics, "graph": {"nodes": len(graph.nodes), "edges": len(graph.edges),
                                              "validation_issues": issues},
               "candidate_systems": [{"id": x["id"], "title": x["title"], "support_score": x["support_score"],
                                      "status": x["status"], "evidence_count": x["evidence_count"]} for x in candidates],
               "warnings": warnings, "external_tool_integrations": PLUGIN_REFERENCES,
               "safety": {"source_project_modified": False, "gameplay_logic_claimed_as_recovered": False,
                          "generated_code_is_scaffold_only": True}}
    atomic_json(output / "summary.json", summary)
    return summary

def _cs_identifier(value: str) -> str:
    name = "".join(x[:1].upper() + x[1:] for x in re.findall(r"[A-Za-z0-9]+", value)) or "Unknown"
    return "System" + name if name[0].isdigit() else name

def generate_systems(analysis_dir: Path, output_dir: Path, min_score: float = .12) -> dict[str, Any]:
    analysis_dir, output_dir = analysis_dir.resolve(), output_dir.resolve()
    candidates_path, graph_path = analysis_dir / "system_candidates.json", analysis_dir / "graph.json"
    if not candidates_path.is_file() or not graph_path.is_file():
        raise FileNotFoundError("Need system_candidates.json and graph.json in the analysis folder")
    candidates, graph = read_json(candidates_path), read_json(graph_path)
    output_dir.mkdir(parents=True, exist_ok=True)
    shared_interface = """// Shared by all generated FFNOVA system evidence contracts.\nusing System.Collections.Generic;\nnamespace FFNOVA.GeneratedSystems\n{\n    public interface IGeneratedSystemEvidence\n    {\n        string SystemId { get; }\n        string Title { get; }\n        bool BehaviorVerified { get; }\n        IReadOnlyList<string> EvidenceIds { get; }\n    }\n}\n"""
    (output_dir / "IGeneratedSystemEvidence.cs").write_text(shared_interface, encoding="utf-8")
    node_ids = {n.get("id") for n in graph.get("nodes", [])}
    generated = []
    for candidate in candidates:
        if candidate.get("status") != "candidate" or float(candidate.get("support_score", 0)) < min_score: continue
        evidence = [e for e in candidate.get("evidence", []) if e.get("node_id") in node_ids]
        if not evidence: continue
        slug, class_name = safe_slug(candidate["id"]), _cs_identifier(candidate["id"]) + "SystemCandidate"
        folder = output_dir / slug
        folder.mkdir(parents=True, exist_ok=True)
        spec = {"schema_version": "1.0", "target": TARGET, "system_id": candidate["id"],
                "title": candidate["title"], "support_score": candidate["support_score"],
                "status": "scaffold-generated-needs-behavior-recovery", "evidence_count": len(evidence),
                "evidence": evidence, "unresolved_questions": candidate.get("unresolved_questions", []),
                "implementation_policy": "Unknown behavior must not be implemented as if recovered."}
        atomic_json(folder / "system-spec.json", spec)
        lines = [f"# {candidate['title']}", "",
                 f"- Evidence score: {candidate['support_score']:.4f} (heuristic, not probability)",
                 f"- Evidence records: {len(evidence)}", "- Status: scaffold only; behavior is not verified", "",
                 "## Evidence"]
        lines.extend(f"- {e['source_kind']} — {e['source']} — match: {e['matched_term']}" for e in evidence[:100])
        lines.extend(["", "## Required validation"] + [f"- {q}" for q in candidate.get("unresolved_questions", [])])
        (folder / "README.md").write_text("\n".join(lines) + "\n", encoding="utf-8")
        evidence_lines = ",\n".join("            " + json.dumps(str(e["node_id"])) for e in evidence[:200])
        cs = f'''// Generated by FFNOVA Asset Studio {STUDIO_VERSION}; evidence contract only.
using System.Collections.Generic;
namespace FFNOVA.GeneratedSystems
{{
    public sealed class {class_name} : IGeneratedSystemEvidence
    {{
        private static readonly string[] Evidence = new string[]
        {{
{evidence_lines}
        }};
        public string SystemId {{ get {{ return {json.dumps(candidate["id"])}; }} }}
        public string Title {{ get {{ return {json.dumps(candidate["title"])}; }} }}
        // Must remain false until native/managed behavior is independently tested.
        public bool BehaviorVerified {{ get {{ return false; }} }}
        public IReadOnlyList<string> EvidenceIds {{ get {{ return Evidence; }} }}
    }}
}}
'''
        (folder / (class_name + ".cs")).write_text(cs, encoding="utf-8")
        generated.append({"system_id": candidate["id"], "title": candidate["title"], "folder": str(folder),
                          "evidence_count": len(evidence), "class_name": class_name, "behavior_verified": False})
    report = {"studio_version": STUDIO_VERSION, "target": TARGET, "generated_count": len(generated),
              "generated_systems": generated, "min_score": min_score,
              "warning": "Generated contracts/system plans are not complete gameplay implementations."}
    atomic_json(output_dir / "generation_report.json", report)
    return report

def verify_workspace(analysis_dir: Path, generated_dir: Optional[Path] = None) -> dict[str, Any]:
    analysis_dir = analysis_dir.resolve()
    graph, candidates = read_json(analysis_dir / "graph.json"), read_json(analysis_dir / "system_candidates.json")
    nodes = {n["id"] for n in graph.get("nodes", [])}
    dangling = [e for e in graph.get("edges", []) if e.get("source") not in nodes or e.get("target") not in nodes]
    missing = [{"system": c["id"], "node_id": e.get("node_id")} for c in candidates
               for e in c.get("evidence", []) if e.get("node_id") not in nodes]
    specs = []
    if generated_dir and generated_dir.exists():
        for path in generated_dir.glob("*/system-spec.json"):
            spec = read_json(path)
            unknown = [e for e in spec.get("evidence", []) if e.get("node_id") not in nodes]
            specs.append({"path": str(path), "system_id": spec.get("system_id"), "evidence_valid": not unknown,
                          "unknown_evidence": unknown})
    checks = {"graph_schema_present": graph.get("schema_version") == "1.0",
              "all_edge_endpoints_exist": not dangling, "all_candidate_evidence_resolves": not missing,
              "generated_specs_have_valid_evidence": all(s["evidence_valid"] for s in specs)}
    result = {"status": "passed" if all(checks.values()) else "failed", "checks": checks,
              "graph_nodes": len(nodes), "graph_edges": len(graph.get("edges", [])),
              "candidate_count": len(candidates), "generated_spec_count": len(specs),
              "dangling_edges": dangling[:100], "missing_evidence": missing[:100], "generated_specs": specs}
    atomic_json(analysis_dir / "verification.json", result)
    return result
