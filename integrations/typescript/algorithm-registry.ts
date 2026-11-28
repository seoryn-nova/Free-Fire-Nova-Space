/**
 * FFNOVA Asset Studio plugin contract.
 * Python owns canonical provenance graph creation; TypeScript extends workbench analyses.
 */
export type NodeKind =
  | "asset" | "unity-asset" | "exported-file" | "il2cpp-type"
  | "il2cpp-method" | "research-document" | "unresolved-reference";

export interface StudioNode {
  id: string;
  kind: NodeKind | string;
  label: string;
  attributes?: Record<string, unknown>;
}

export interface StudioEdge {
  id: string;
  source: string;
  target: string;
  relation: string;
  confidence: number;
  evidence: string[];
}

export interface StudioGraph {
  schema_version: string;
  target: string;
  nodes: StudioNode[];
  edges: StudioEdge[];
}

export interface AlgorithmResult {
  status: "ok" | "warning" | "failed";
  summary?: string;
  metrics?: Record<string, number | string | boolean>;
  items?: unknown[];
  error?: string;
}

export interface AlgorithmContext {
  graph: StudioGraph;
  candidates: readonly unknown[];
}

export interface AlgorithmPlugin {
  readonly id: string;
  readonly version: string;
  readonly description: string;
  run(context: AlgorithmContext): AlgorithmResult;
}

export class AlgorithmRegistry {
  private readonly plugins = new Map<string, AlgorithmPlugin>();

  register(plugin: AlgorithmPlugin): void {
    if (!/^[a-z][a-z0-9_.-]{1,63}$/.test(plugin.id)) {
      throw new Error("Plugin id must be a stable lowercase identifier.");
    }
    if (this.plugins.has(plugin.id)) {
      throw new Error("Duplicate FFNOVA algorithm plugin: " + plugin.id);
    }
    this.plugins.set(plugin.id, plugin);
  }

  list(): ReadonlyArray<Pick<AlgorithmPlugin, "id" | "version" | "description">> {
    return [...this.plugins.values()]
      .sort((a, b) => a.id.localeCompare(b.id))
      .map(({ id, version, description }) => ({ id, version, description }));
  }

  execute(context: AlgorithmContext): Record<string, AlgorithmResult> {
    const results: Record<string, AlgorithmResult> = {};
    for (const plugin of [...this.plugins.values()].sort((a, b) => a.id.localeCompare(b.id))) {
      try {
        results[plugin.id] = plugin.run(context);
      } catch (error) {
        results[plugin.id] = {
          status: "failed",
          error: error instanceof Error ? error.message : String(error),
        };
      }
    }
    return results;
  }
}

/** Example pack: isolated assets are candidates for review, not proof of breakage. */
export const orphanCandidatePlugin: AlgorithmPlugin = {
  id: "unity.orphan-candidate",
  version: "1.0.0",
  description: "Finds isolated Unity assets for manual dependency review.",
  run({ graph }): AlgorithmResult {
    const degree = new Map<string, number>();
    for (const node of graph.nodes) degree.set(node.id, 0);
    for (const edge of graph.edges) {
      degree.set(edge.source, (degree.get(edge.source) ?? 0) + 1);
      degree.set(edge.target, (degree.get(edge.target) ?? 0) + 1);
    }
    const isolated = graph.nodes.filter(
      (node) => ["asset", "unity-asset", "exported-file"].includes(node.kind)
        && (degree.get(node.id) ?? 0) === 0,
    );
    return {
      status: isolated.length ? "warning" : "ok",
      summary: "No relationship was observed in the ingested evidence.",
      metrics: { isolatedAssetCount: isolated.length },
      items: isolated.slice(0, 500),
    };
  },
};
