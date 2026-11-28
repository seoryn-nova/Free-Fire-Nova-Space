import {
  AlgorithmRegistry,
  orphanCandidatePlugin,
} from "./algorithm-registry";
import { registerExtractionAuditPack } from "./extraction-audit-pack";

export { AlgorithmRegistry } from "./algorithm-registry";
export { registerExtractionAuditPack } from "./extraction-audit-pack";

/** Creates the standard workbench registry with the base and extraction audit packs. */
export function createDefaultAlgorithmRegistry(): AlgorithmRegistry {
  const registry = new AlgorithmRegistry();
  registry.register(orphanCandidatePlugin);
  registerExtractionAuditPack(registry);
  return registry;
}
