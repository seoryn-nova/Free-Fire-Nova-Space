import type {
  AlgorithmPlugin,
  AlgorithmRegistry,
  AlgorithmResult,
  StudioNode,
} from "./algorithm-registry";

type AssetAttributes = Record<string, unknown>;

function extractionObjects(nodes: readonly StudioNode[]): StudioNode[] {
  return nodes.filter((node) => node.kind === "asset" &&
    (node.attributes?.export_status !== undefined ||
     node.attributes?.object_type !== undefined));
}

function stringValue(value: unknown, fallback: string): string {
  return typeof value === "string" && value.length > 0 ? value : fallback;
}

const successfulStatuses = new Set([
  "EXPORTED",
  "RAW_EXPORTED",
  "RAW_EXPORTED_AFTER_FAILURE",
]);

const typeCoverage: AlgorithmPlugin = {
  id: "extract.type-coverage",
  version: "1.0.0",
  description: "Counts exported and incomplete Unity objects by serialized type.",
  run({ graph }): AlgorithmResult {
    const counts = new Map<string, Map<string, number>>();
    for (const node of extractionObjects(graph.nodes)) {
      const attrs = (node.attributes ?? {}) as AssetAttributes;
      const type = stringValue(attrs.object_type, "Unknown");
      const status = stringValue(attrs.export_status, "STATUS_UNKNOWN");
      const typeCounts = counts.get(type) ?? new Map<string, number>();
      typeCounts.set(status, (typeCounts.get(status) ?? 0) + 1);
      counts.set(type, typeCounts);
    }
    const items = [...counts.entries()].sort(([a], [b]) => a.localeCompare(b)).map(([type, statuses]) => {
      const total = [...statuses.values()].reduce((sum, count) => sum + count, 0);
      const exported = [...statuses.entries()].reduce(
        (sum, [status, count]) => sum + (successfulStatuses.has(status) ? count : 0), 0,
      );
      return {
        object_type: type,
        objects: total,
        exported_objects: exported,
        incomplete_objects: total - exported,
        coverage_ratio: total === 0 ? 0 : Number((exported / total).toFixed(6)),
        statuses: Object.fromEntries([...statuses.entries()].sort(([a], [b]) => a.localeCompare(b))),
      };
    });
    return {
      status: items.some((item) => item.incomplete_objects > 0) ? "warning" : "ok",
      summary: "Unity object export coverage grouped by serialized type.",
      metrics: {
        object_types: items.length,
        objects: items.reduce((sum, item) => sum + item.objects, 0),
      },
      items,
    };
  },
};

const rawPreservation: AlgorithmPlugin = {
  id: "extract.raw-preservation",
  version: "1.0.0",
  description: "Finds Unity object records without a preserved original raw payload.",
  run({ graph }): AlgorithmResult {
    const objects = extractionObjects(graph.nodes);
    const known = objects.filter((node) => node.attributes?.raw_payload_preserved !== undefined);
    const missing = known.filter((node) => node.attributes?.raw_payload_preserved === false);
    const unknown = objects.filter((node) => node.attributes?.raw_payload_preserved === undefined);
    return {
      status: missing.length || unknown.length ? "warning" : "ok",
      summary: "Raw payload status is tracked independently from converted previews.",
      metrics: {
        objects: objects.length,
        known: known.length,
        preserved: known.length - missing.length,
        missing: missing.length,
        unknown: unknown.length,
      },
      items: missing.slice(0, 500).map((node) => ({
        id: node.id,
        name: node.label,
        container: node.attributes?.container,
        object_type: node.attributes?.object_type,
        export_status: node.attributes?.export_status,
      })),
    };
  },
};

const containerHotspots: AlgorithmPlugin = {
  id: "extract.container-hotspots",
  version: "1.0.0",
  description: "Ranks containers by object count and incomplete export records.",
  run({ graph }): AlgorithmResult {
    const groups = new Map<string, {
      source: string;
      container: string;
      total: number;
      incomplete: number;
    }>();
    for (const node of extractionObjects(graph.nodes)) {
      const attrs = (node.attributes ?? {}) as AssetAttributes;
      const source = stringValue(attrs.source, "unknown");
      const container = stringValue(attrs.container, "unknown");
      const key = source + "|" + container;
      const group = groups.get(key) ?? { source, container, total: 0, incomplete: 0 };
      group.total += 1;
      const status = stringValue(attrs.export_status, "STATUS_UNKNOWN");
      if (!successfulStatuses.has(status)) group.incomplete += 1;
      groups.set(key, group);
    }
    const items = [...groups.values()]
      .sort((a, b) => b.incomplete - a.incomplete || b.total - a.total || a.container.localeCompare(b.container))
      .slice(0, 200)
      .map((item) => ({
        ...item,
        exported: item.total - item.incomplete,
        coverage_ratio: item.total === 0 ? 0 : Number(((item.total - item.incomplete) / item.total).toFixed(6)),
      }));
    return {
      status: items.some((item) => item.incomplete > 0) ? "warning" : "ok",
      summary: "Containers with the largest incomplete extraction workload.",
      metrics: { containers: groups.size },
      items,
    };
  },
};

const outputPathCollisions: AlgorithmPlugin = {
  id: "extract.output-path-collisions",
  version: "1.0.0",
  description: "Detects output paths claimed by more than one Unity object.",
  run({ graph }): AlgorithmResult {
    const owners = new Map<string, Set<string>>();
    const nodesById = new Map(graph.nodes.map((node) => [node.id, node]));
    for (const edge of graph.edges) {
      if (edge.relation !== "exported-as") continue;
      const target = nodesById.get(edge.target);
      if (!target) continue;
      const ids = owners.get(target.label) ?? new Set<string>();
      ids.add(edge.source);
      owners.set(target.label, ids);
    }
    const items = [...owners.entries()]
      .filter(([, ids]) => ids.size > 1)
      .map(([path, ids]) => ({ exported_path: path, object_ids: [...ids].sort() }))
      .sort((a, b) => b.object_ids.length - a.object_ids.length || a.exported_path.localeCompare(b.exported_path))
      .slice(0, 500);
    return {
      status: items.length ? "warning" : "ok",
      summary: "Potential export path collisions requiring review.",
      metrics: { collision_count: items.length },
      items,
    };
  },
};

const dependencyFanout: AlgorithmPlugin = {
  id: "extract.dependency-fanout",
  version: "1.0.0",
  description: "Ranks serialized assets by observed outgoing dependency count.",
  run({ graph }): AlgorithmResult {
    const nodes = new Map(graph.nodes.map((node) => [node.id, node]));
    const dependencyRelations = new Set([
      "unity-dependency",
      "serialized-reference",
      "script-reference",
    ]);
    const outgoing = new Map<string, Set<string>>();
    for (const edge of graph.edges) {
      if (!dependencyRelations.has(edge.relation)) continue;
      const targets = outgoing.get(edge.source) ?? new Set<string>();
      targets.add(edge.target);
      outgoing.set(edge.source, targets);
    }
    const items = [...outgoing.entries()]
      .map(([id, targets]) => ({ id, label: nodes.get(id)?.label ?? id, dependencies: targets.size }))
      .sort((a, b) => b.dependencies - a.dependencies || a.label.localeCompare(b.label))
      .slice(0, 100);
    return {
      status: "ok",
      summary: "Assets with the highest observed dependency fan-out.",
      metrics: { nodes_with_dependencies: outgoing.size },
      items,
    };
  },
};

export function registerExtractionAuditPack(registry: AlgorithmRegistry): void {
  for (const plugin of [
    typeCoverage,
    rawPreservation,
    containerHotspots,
    outputPathCollisions,
    dependencyFanout,
  ]) {
    registry.register(plugin);
  }
}
