# FF NOVA — Free Fire 1.62.2 Native Recovery Reconciliation

**Audit date:** 2026-12-06  
**Target:** Free Fire 1.62.2 · Unity IL2CPP · ARMv7 / ELF32  
**Purpose:** Reconcile the latest native decompilation run with the persisted repository output and define the remaining acceptance work.

## Executive status

The latest full-system Ghidra job, [run 47563988793](https://github.com/seoryn-nova/Free-Fire-Nova-Space/actions/runs/47563988793), completed method-index validation, the exact-range 52-method smoke test, full function import, decompilation, report validation, compression, and staging. Its job log records:

| Metric | Result |
|---|---:|
| Combined selected native-entry catalogue | 13,730 |
| Functions found | 13,730 |
| Native C-like pseudocode outputs | 13,730 |
| Decompilation failures | 0 |
| Missing functions | 0 |
| Empty outputs | 0 |
| Shared function entries | 0 |
| Heuristic pseudocode-quality flags | 1,358 |

The 52-method independent smoke test passed with 52 found, 52 decompiled, and zero failures. The 13,730 result is a successful **runner-side output**, not a currently persisted downloadable archive: the final Actions artifact upload failed because the repository's Actions artifact storage quota was full. The subsequent branch-publish step was skipped by its success-only condition. Do not represent the missing upload as a Ghidra decompilation failure.

The latest complete output that is persisted in this repository is the older [full-systems branch](https://github.com/seoryn-nova/Free-Fire-Nova-Space/tree/recovery/ghidra-armv7-full-systems-47559476429). Its stored report records 13,710 outputs out of 13,730 entries, with 20 old validation failures, zero missing functions, zero empty outputs, zero shared entries, and 1,358 heuristic flags. The 20 failures are clustered between 0x7FE208 and 0x80140C. The updated range-gap validation used in the latest run accepted those entries and produced the 13,730/13,730 result.

**Important distinction:** the repository currently has the older persisted 13,710-file archive; the newer 13,730-file archive was produced successfully in Actions but was not uploaded or published. The workflow's storage/persistence path still needs correction.

## Catalogue scope

The original recovered declarations contain 86,752 method records across 14,485 types. The selected core gameplay/online/physics catalogue contains 13,730 unique native entries across 1,447 selected types:

| Component | Entries |
|---|---:|
| Regular selected native entries | 13,517 |
| Generic-instantiation native entries | 213 |
| **Combined selected native entries** | **13,730** |

The selection covers the configured core gameplay, TCP message, GCommon network, COW startup/match, proto gameplay, and selected root-level physics/vehicle namespaces. It is **not every method in every assembly or every UI/plugin subsystem**.

There are 378 selected managed definitions without a regular RVA: 260 abstract definitions, which are not expected to have native bodies, and 118 generic definitions represented through generic instantiations. The 213 generic-instantiation entries are included in the 13,730 combined native catalogue; they are not an additional 213 on top of it.

## Quality review is still open

The 1,358 pseudocode flags are produced by a size-ratio heuristic: pseudocode text length greater than `max(4096, native_instruction_count × 256)`. This is a review signal, not proof that the output is wrong. Some short function ranges produce disproportionately large decompiler output because of boundary, thunk, shared-code, or p-code issues; each must be checked against the original ARM instructions before reuse.

The persisted 13,710-event report was inspected by system-name search. These targeted counts overlap and are not additive:

| System-name search | Persisted entries | Heuristic flags | Old-run failures |
|---|---:|---:|---:|
| Player | 1,961 | 216 | 4 |
| PlayerNetwork | 107 | 6 | 0 |
| PlayerAttributes | 109 | 0 | 0 |
| MatchGameClient | 16 | 1 | 0 |
| NetworkMessageDispatcher | 8 | 0 | 0 |
| UDPSession | 28 | 3 | 0 |
| UDPReliableTracking | 16 | 2 | 0 |
| UDPMsgPacket | 13 | 5 | 0 |
| NetworkCryptology | 9 | 1 | 0 |
| Weapon | 155 | 16 | 0 |
| HitDetect | 31 | 6 | 0 |
| SafeZone | 38 | 5 | 0 |
| Vehicle | 524 | 140 | 0 |
| MatchGame | 69 | 24 | 0 |

Examples requiring first-pass native comparison include tiny getters/constructors with 1–2 indexed ARM instructions but tens of kilobytes of pseudocode, and the vehicle/match/player methods above. The new `tools/audit_ghidra_pseudocode_quality.py` creates a deterministic priority queue instead of treating all warnings as equivalent.

Run it from the repository root:

```bash
python tools/audit_ghidra_pseudocode_quality.py \
  --report full-system-decompiler-report.json \
  --output-csv pseudocode-review-queue.csv \
  --output-json pseudocode-review-summary.json
```

Priority P0 identifies failed decompilations, absent range provenance, gaps, and very short native ranges with large outputs. P1 prioritizes heuristic warnings in named gameplay/network systems. P2 holds remaining heuristic warnings; P3 is the unflagged baseline. Priority is a review order, not an acceptance decision.

## Independent instruction audit

The static ARMv7 assembly scan of the 13,517 regular method ranges found:

- 13,503 methods with decoded instructions in the expected `.il2cpp` section.
- 14 ranges with no decoded instruction in that section; these need ELF section mapping, ARM/Thumb state, interworking-veneer, and entry-provenance investigation.
- 139,175 direct BL/BLX call sites and 3,002 indirect call sites in the selected ranges.
- 12,646 unique direct caller-to-callee edges whose targets matched another selected method entry.

The 52-method exact-range sample is verified. The 13,517 regular ranges are EHABI-derived, however, and their byte spans are not proof that every byte is executable C# method code; literal pools, carved gaps, shared bodies, and veneers still require review.

## Logic recovered versus behavior still unresolved

Native-level maps already document the following useful structures:

- Match UDP client send/receive pipeline, message dispatcher, typed versus variable packet branches, and reserved UDP command names.
- Player HP/stat access through a shared data object, damage/revive entry points, and selected Player ↔ PlayerNetwork ↔ PlayerAttributes dependencies.
- Match replication registration/lookup and selected match lifecycle, server-config, and startup control-flow paths.
- Reliable UDP tracking and TEA-like primitive call sites.

These are static/native observations, not a complete wire-compatible implementation. The outstanding protocol gates include:

1. Session-string to TEA-key derivation and key-word byte order.
2. Exact chained encryption framing, random padding, ZIP transform order, and byte-for-byte packet fixtures.
3. CRC7 test vectors and exact packet parsing fixtures.
4. HELLO/session-key/reconnect transition ordering.
5. ACK/retry timer, sequence wraparound, duplicate, and out-of-order behavior under tests.
6. Complete command-ID → message type → callback registration map.
7. Exact TCP/proto field order, protobuf tags, endianness, optional/repeated behavior, and serializer/decoder linkage.
8. End-to-end login, server configuration, matchmaking, room join, match preparation, and match transition traces.

Gameplay gates still open include movement and speed modifiers, weapon fire/reload and hit detection, armor/damage, knockdown/death/revive authority, replication ownership/reconciliation, vehicles/parachute, active skills/buffs, zones, and mode-specific AI/pet behavior.

## Unity and online acceptance tests

No successful Unity compile or device/runtime test is established by a Ghidra job. Still required:

- Validate scene, prefab, serialized-field, and script references in Unity Editor.
- Build with zero C# compile errors.
- Produce and install an Android package.
- Test startup and session lifecycle against the intended online backend.
- Run two clients through online Clash Squad.
- Verify authoritative damage, player replication, packet loss, reconnect, and state reconciliation.

The original C# bodies have **not** been recovered. Ghidra output is native C-like pseudocode; IL2CPP declarations/signatures are metadata, not implementations. Existing AssetRipper dummy scripts must not be mistaken for recovered original logic.

## Conversion decision

**C# conversion remains on HOLD.** The latest selected native catalogue passed its full decompilation accounting check, but its 1,358 heuristic warnings have not been triaged, 14 instruction ranges remain unresolved in the independent scan, catalogue scope is not the whole assembly, transport/message semantics are incomplete, and Unity/online runtime acceptance is not proven.

This is not a reason to abandon the work. It is the boundary that prevents producing plausible-looking but behaviorally false C# methods. Once a method is instruction-reviewed, its calling convention, data layout, dependencies, and authority boundary are understood, it can be translated into a tested C# implementation. Do not mass-convert unreviewed native pseudocode.

## Evidence references

- Latest successful decompilation before persistence failure: [run 47563988793](https://github.com/seoryn-nova/Free-Fire-Nova-Space/actions/runs/47563988793).
- Earlier full-system job with persisted pseudocode archive: [branch recovery/ghidra-armv7-full-systems-47559476429](https://github.com/seoryn-nova/Free-Fire-Nova-Space/tree/recovery/ghidra-armv7-full-systems-47559476429).
- Earlier detailed native observations and protocol/gameplay maps are in that branch's `recovery_outputs/` directory.
