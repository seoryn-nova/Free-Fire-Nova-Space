# Free Fire 1.62.2 — Full-System Static ARMv7 Assembly Audit

**Target:** Free Fire 1.62.2  
**Native binary:** libil2cpp-decoded.so  
**ISA:** ARMv7, little-endian, 32-bit  
**Selected range source:** EHABI .ARM.exidx plus next managed RVA, validated on the 52-method exact Cpp2IL sample.

## 1. Scan totals

| Metric | Result |
|---|---:|
| Selected unique native method entries | 13,517 |
| Total 4-byte instruction slots in ranges | 1,135,044 |
| Instructions recognized by LLVM objdump in selected ranges | 1,134,941 |
| Methods with at least one decoded instruction | 13,503 |
| Methods with decoded output matching every 4-byte slot | 13,503 |
| Methods with no instruction decoded in the il2cpp section | 14 |
| Direct BL/BLX call sites in selected ranges | 139,175 |
| Indirect call sites | 3,002 |
| Conditional branch sites | 105,213 |
| Unconditional branch sites | 16,051 |
| Return instructions | 10,308 |
| Unique caller→callee edges to another selected entry | 12,646 |
| Direct call sites within those selected-to-selected edges | 16,595 |

The 4-byte slot total is an **upper bound** on actual ARM instructions because literal pools or non-code data may appear inside a function range. The scan found 14 ranges with no decoded instruction in the il2cpp section. Those are explicitly flagged rather than treated as code-complete.

## 2. Namespace coverage

| Namespace | Method entries |
|---|---:|
| COW.GamePlay | 10,344 |
| tcp | 2,079 |
| GCommon | 347 |
| COW | 280 |
| proto | 278 |
| Root physics/vehicle types | 189 |
| **Total** | **13,517** |

## 3. Direct cross-namespace calls

The direct method-call graph contains 12,646 unique caller→callee edges where the BL/BLX target matches another selected method entry.

| Caller → callee | Unique edges | Call sites |
|---|---:|---:|
| COW → COW | 11,568 | 15,031 |
| COW → GCommon | 846 | 1,274 |
| GCommon → GCommon | 180 | 210 |
| Root → Root | 39 | 67 |
| COW → Root | 11 | 11 |
| Root → COW | 2 | 2 |

This shows direct coupling between COW gameplay code and GCommon entity/network-related code, while TCP/proto message methods are primarily reached through indirect/dispatcher paths or call targets outside the selected method entry set.

## 4. High-in-degree native methods

Most frequently called selected methods by direct BL/BLX edges:

| Entry | Type/method | Incoming call sites |
|---|---|---:|
| 0x00FD6050 | COW.GamePlay.AHtazwI — Player-returning helper | 857 |
| 0x007F9B00 | Player.IsLocalPlayer | 648 |
| 0x1F5D938 | GCommon.Entity.get_Position | 490 |
| 0x0080E288 | Player.get_PlayerID | 364 |
| 0x008B1544 | Obfuscated COW.GamePlay method | 357 |
| 0x1F5D890 | GCommon.Entity.get_CachedTransform | 219 |
| 0x00E6662C | COW.GamePlay.VuLbBoW — NetworkAIPawn-returning helper | 206 |
| 0x007F8B8C | Player.get_Attributes | 179 |
| 0x009EAB20 | COW.GamePlay factory/helper path | 176 |
| 0x00D3E4E8 | COW.GamePlay.BsipSdU helper | 153 |

These are static direct-call counts, not runtime frequency.

## 5. High-complexity native methods

Largest methods by EHABI-derived body span:

| Entry | Type/method | Bytes | Decoded slots | Direct calls |
|---|---|---:|---:|---:|
| 0x008A531C | Obfuscated COW.GamePlay.}vtmOXQ.v~u|lmI | 49,076 | 12,269 | 1,632 |
| 0x0141E4CC | COW.GamePlay.nS}etYj.ParseData | 25,568 | 6,392 | 991 |
| 0x0081F360 | Player.OnTriggerEnter | 17,692 | 4,423 | 714 |
| 0x00828694 | Player.OnTriggerExit | 16,976 | 4,244 | 677 |
| 0x011E20FC | Obfuscated COW.GamePlay.q{DSYX.ParseData | 15,404 | 3,851 | 506 |
| 0x00862BA0 | Player.UpdateBuffBehaivor | 13,440 | 3,360 | 517 |
| 0x009EC184 | COW.GamePlay factory/helper MxXVLta | 13,384 | 3,346 | 394 |
| 0x009FD2FC | COW.GamePlay factory/helper uKeRJwY | 10,620 | 2,655 | 362 |
| 0x0087A928 | Player.OnUserDefineReplicationInfo | 10,292 | 2,573 | 359 |
| 0x01601528 | Obfuscated COW.GamePlay.ytMNhlw hit/collider helper | 10,204 | 2,551 | 376 |
| 0x00C3E020 | PlayerNetwork.UpdateKinematics | 9,776 | 2,444 | 328 |

## 6. Player ↔ PlayerNetwork coupling

The direct call graph includes 277 Player/PlayerNetwork/PlayerNetworkToken cross-type edges. Examples include:
- PlayerNetwork.InitProperties → Player.set_TeamIndex, Player.IsLocalPlayer, Player.InitSkateboardCd and multiple PlayerNetwork state helpers.
- PlayerNetwork private update path → Player.get_NickName, Player.ShowSkin, parachute/skyboard/flight model setters.
- PlayerNetwork.UpdateKinematics is a major method with 328 direct call sites from its body and 2,444 instruction slots.
- PlayerReaper.Dead delegates to PlayerNetwork.Dead; PlayerWereWolves.InitProperties and UpdateBehavior also delegate to PlayerNetwork implementations.

This is a direct-call relationship map, not proof that every server replication update is handled in those methods. Indirect/vtable calls and serialized message handlers must be traced separately.

## 7. Files in the static audit bundle

The downloadable FF1622_All_System_Assembly_Audit.zip contains:
- EHABI-bounded 13,517-entry method index.
- Per-method instruction/call/branch statistics CSV.
- Direct caller→callee JSON graph.
- Global machine-readable summary.
- 52-method exact-range validation CSV.
- Reproduction script for the LLVM objdump scan.

## 8. Caveats

1. Direct-call graph only includes BL/BLX targets that exactly match a selected method entry. VCalls, indirect calls, runtime dispatch and targets outside the selected index are not resolved.
2. Obfuscated COW.GamePlay names/signatures remain obfuscated; no class semantics are guessed.
3. The 14 ranges with no decoded instruction in il2cpp are in another ELF executable section and appear implausible under the attempted ARM/Thumb decode. They need separate inspection.
4. Instruction-slot counts are upper bounds, not a proof that every byte range is code.
5. This audit is not original C# source, does not recreate the backend, and does not prove online protocol compatibility.
