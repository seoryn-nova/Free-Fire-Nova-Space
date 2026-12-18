# Free Fire 1.62.2 — Recovery Completion Gate

**Audit date:** 2026-12-05  
**Target:** Free Fire 1.62.2 · Unity IL2CPP · ARMv7 / ELF32  
**Branch audited:** `work/ghidra-armv7-function-import`  
**Rule:** Do not generate replacement game systems in C# until the native recovery and protocol/gameplay verification gates below are closed.

## Executive status

**Native recovery is substantial but incomplete. C# system conversion has not started.**

The completed expanded Ghidra run `47559476429` produced native C-like pseudocode for 13,710 of 13,730 catalogue entries. It recorded 20 decompilation failures and 1,358 heuristic pseudocode-quality warnings. The warning count is a size-ratio heuristic, not proof that every flagged function is incorrect; nevertheless, none of those entries is accepted as verified merely because a file exists.

The 13,730 entries are a selected core-systems catalogue, not every method in every game assembly. The underlying recovered declaration index contains 86,752 method records and 14,485 type records. The selected catalogue covers 1,447 types and comprises 13,517 regular native entries plus 213 generic-instantiation native entries. A separate 2,770-entry core artifact is not additive: every one of its method-start addresses is already present in the 13,730-entry catalogue.

## Verified inventory

| Item | Verified result | Interpretation |
|---|---:|---|
| Recovered method declarations | 86,752 | Signatures/metadata, not implementations |
| Recovered type records | 14,485 | Across the recovered assembly index |
| Selected core-system types | 1,447 | Focused scope, not every type |
| Regular selected native entries | 13,517 | EHABI-bounded method catalogue |
| Generic-instantiation entries | 213 | Added to the regular catalogue |
| Combined native entry catalogue | 13,730 | Unique, disjoint ranges |
| Selected definitions without a regular RVA | 378 | 260 abstract definitions; 118 generic definitions with instantiations |
| Boundary sample | 52/52 exact matches | Matches the earlier Cpp2IL ARMv7 disassembly sample |
| Previous full-run native pseudocode | 13,710 / 13,730 | 20 failed; 1,358 flagged for quality review |
| Separate instruction audit | 13,503 methods with decoded instructions | 14 ranges still need section/ISA investigation |

The core selection includes all `COW.GamePlay` types, all selected `tcp` message types, network-related `GCommon` types, selected `COW` startup/match types, gameplay-related `proto` types, and selected root-level physics/vehicle types. It does not cover every method in all assemblies.

## Previous decompilation failures and current fix

The 20 failures from run `47559476429` all occurred in the `Player` region from `0x7FE208` through `0x80140C`. Their reported start and end addresses matched the EHABI-derived index, but Ghidra's function body contained 2–19 fewer bytes than the full contiguous address span. The old check treated those interior holes as a fatal body-size mismatch.

The current tool version validates the indexed entry and final address, rejects oversized bodies, and records omitted interior bytes as `function_body_range_gap_bytes`. This avoids treating non-instruction/padding bytes as executable code while preserving the incomplete-range warning. The reruns below use this updated logic:

- Full-system recovery: [run 47562451864](https://github.com/seoryn-nova/Free-Fire-Nova-Space/actions/runs/47562451864)
- Focused/expanded pseudocode: [run 47562451872](https://github.com/seoryn-nova/Free-Fire-Nova-Space/actions/runs/47562451872)

Run 47562451872 has completed successfully for its 52-method exact-range smoke test (52 decompiled, 0 failed, 10 heuristic warnings). Its separate 2,770-entry expanded-core artifact is **not accepted**: its method index had no native body ranges, so it used Ghidra flow inference; it reported 2,674 decompiled, 93 failed, and 3 shared entries. A full address-set comparison confirmed that all 2,770 entries are already present in the 13,730-entry EHABI catalogue. In the previous EHABI full-system report, 2,766 of those 2,770 were decompiled and four failed only the old interior-byte-count check. The 93 flow-inference failures must therefore not be counted as 93 additional missing methods; the flow-only artifact should be excluded from conversion.

Run 47562451864 had passed index construction and the 52-method smoke test but its full 13,730-entry decompilation step was still in progress at the latest check. Its final report remains the required next acceptance check.


## Pseudocode quality spot-audit (52 exact-range smoke-test methods)

The 52-method smoke-test output proves native function boundaries and that Ghidra completed a decompilation call; it does **not** prove semantic fidelity. Ten of the 52 outputs were flagged by the current size heuristic. Manual comparison with the separate ARM instruction notes found additional quality failures that the heuristic does not catch:

| Method | Native extent | Ghidra output issue | Decision |
|---|---:|---|---|
| `PCMatchGameClient.Send` at `0x1044CB4` | 30 ARM instructions | Pseudocode reduces to an unresolved indirect jump-table call; native notes show a context guard and forwarding to `MatchGameClient.Send` at `0x19B69A4` | Not semantically recovered by this C output |
| `RegisterRepEntity` at `0x102C230` | 65 instructions | Unresolved jump table; important collection/dispatch calls are not represented as reliable high-level logic | Use native instruction notes until the jump table is resolved |
| `UnRegisterRepEntity` at `0x102C334` | 40 instructions | Same unresolved jump-table pattern | Use native instruction notes |
| `OnSyncReplicationData` at `0x102C474` | 13 instructions | Tail-call/jump-table path remains unresolved in C output | Confirm target and calling convention from ARM |
| `SendQuitRequest` at `0x102D57C` | 58 instructions | 18 KB pseudocode; disproportionate-output warning and many PIC/unreachable-block warnings | Manual disassembly review required |
| `CreatePlayer` at `0x102DC5C` | 67 instructions | 18 KB pseudocode; disproportionate-output warning and extensive PIC/unreachable-block warnings | Manual disassembly review required |
| `Player.TakeDamage` at `0x845DF8` | 1,616 instructions | C output reports bad instruction data and many possible PIC constructions despite passing the size heuristic | Trace ARM branches/callees before accepting formula |

The raw assembly notes provide stronger, narrower observations for several of these methods: `PCMatchGameClient.Send` checks its context and forwards to the match client; replication registration uses the collection at `MatchGame+0x48`; incoming replication data uses a separate handler at `MatchGame+0x4C`; and `SendQuitRequest` writes the reason byte at message offset `+9` and sends command `0xBF` with send option `2`. These observations do not close the message schemas or handler dispatch implementation.

**Quality rule:** a decompiler report status of `decompiled` is only an output-generation result. Each critical method must also pass instruction-to-pseudocode comparison, function-boundary checks, call-target resolution, and behavior-level validation. Pseudocode files with unresolved jump tables, extensive PIC warnings, bad instruction data, or suspect size ratios remain unverified.

## Unresolved recovery gates

### 1. Native pseudocode quality

- Audit all 1,358 heuristic warnings against the corresponding ARM instructions.
- Prioritize functions that emit disproportionately large pseudocode for very small native ranges, indirect-call-heavy methods, and gameplay/network functions.
- Distinguish legitimate large switch/structure output from bad function boundaries, incorrect p-code, and decompiler pathologies.
- Do not bulk-convert flagged pseudocode to C# without review.

### 2. Native ranges and instruction decoding

- Investigate the 14 ranges that the separate instruction scan could not decode within the expected `.il2cpp` section.
- Check their ELF section mapping, ARM/Thumb state, interworking veneers, and function-entry provenance.
- Review any function whose range contains carved gaps or a Ghidra flow-inferred boundary.
- Reject the separate 2,770-entry flow-inferred artifact as a source of recovered implementation; its 2,770 addresses are already covered by the EHABI index.
- EHABI-derived address bounds are not the same as individually proven C# method extents.

### 3. Online UDP transport and cryptology

Instruction-backed facts currently documented include the 5/8/12-byte UDP header classes, message key 108, reserved commands 1–5, TEA-like 64-bit/16-round primitive constants, CRC7 call sites, and the 16-bit sequence/order plus 32-bit ACK bitmap design.

Still unresolved:
- Session string-to-TEA-key derivation and key-word byte order.
- Exact chained TEA framing, random padding, and transform ordering with ZIP compression.
- Byte-for-byte inbound/outbound packet test vectors and CRC7 fixtures.
- HELLO/reconnect state transitions and session-secret integration.
- Retry-timer branches, wrap-around, duplicate and out-of-order delivery under test.
- Complete command-ID → message-type → callback registration map.

### 4. Message schemas and online services

- Recover exact serialization field order, protobuf tags, optional/repeated behavior, and byte order for relevant `tcp` and `proto` messages.
- Resolve variable packets and unknown/unregistered command paths.
- Trace login/session, server configuration, matchmaking, room join, match preparation, and match transition end-to-end.
- The current static reports do not prove working authentication, matchmaking, server endpoints, or a compatible backend.

### 5. Gameplay semantics

Native traces and data maps are partial. Close the remaining behavior gaps for:
- Player movement, encrypted numeric storage, and the shared movement-speed modifier tail.
- Weapon fire/reload, projectile/hit detection, armor and damage modifiers.
- Knockdown, death, revive timing, and server-authoritative health/state.
- Player/network replication, reconciliation, and ownership/authority.
- Vehicles, driver/passenger transitions, parachute, and vehicle replication.
- Active skills, buffs, safe-zone/damage-zone progression, spawn/round/match state.
- AI/pet systems where included in the playable modes.

### 6. Unity/runtime proof

- Verify restored source and scene references in the Unity Editor.
- Run a clean Unity compile with zero script errors.
- Test startup, login/session, room creation/join, real online Clash Squad, packet loss/reconnect, and two-client replication.
- Verify Android packaging and device smoke tests.
- A successful Ghidra run is not evidence that the Unity project builds or that the game is playable.

## Acceptance criteria before C# conversion

C# system conversion may begin only when all of the following are true:

1. The current expanded run accounts for every catalogue entry; no missing functions, empty outputs, unexplained shared entries, or failed decompilations remain.
2. All heuristic pseudocode warnings and the 14 undecoded ranges are triaged, with unresolved entries explicitly excluded rather than treated as recovered.
3. The intended system scope is covered by a complete method/type inventory; this selected catalogue must not be represented as the entire 86,752-method index.
4. Transport, message schemas, session handshake, and core gameplay paths have evidence-backed behavior maps and test vectors.
5. Known authority boundaries and server-dependent behavior are identified; client-side calls alone must not be presented as proof of server authority.
6. Recovery reports, source hashes, tool versions, and test results are reproducible.

**Current decision: HOLD C# conversion. Continue native recovery, pseudocode validation, protocol tracing, and gameplay-state analysis first.**
