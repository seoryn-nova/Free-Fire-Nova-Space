# Free Fire 1.62.2 — Full Gameplay and Online Systems Coverage Map

**Target:** Free Fire 1.62.2, ARMv7 / `libil2cpp-decoded.so`  
**Source:** Cpp2IL `methods.csv` plus ELF `.ARM.exidx` range reconstruction.  
**Current focused scope:** 13,517 unique native entrypoints across 1,447 selected types, each with an EHABI-derived bounded address span. 378 selected managed records do not have a usable native RVA and are not included.

## Scope by namespace

| Namespace | Native entrypoints |
|---|---:|
| `COW.GamePlay` | 10,344 |
| `tcp` | 2,079 |
| `COW` | 280 |
| `proto` | 278 |
| `GCommon` | 347 |
| Root-namespace physics/vehicle types | 189 |
| **Total** | **13,517** |

The namespace rows sum to 13,517. The selected type count is 1,447.

## Major system groupings

The following keyword groupings are overlapping searches through method type names and signatures. Do not sum them as unique functions.

| System area | Matching entries | Illustrative types |
|---|---:|---|
| Player and player state | 1,110 in `COW.GamePlay.Player` | `Player`, `PlayerAttributes`, `PlayerNetwork`, `AvatarManager` |
| Vehicle and driving | 546 | `Vehicle`, `LevelVehicle`, `MultiControllerVehicle`, `RCC_CarControllerV3`, `RMCRealisticMotorcycleController` |
| Room lifecycle/protocol | 554 | `tcp.RoomCreateReq`, `tcp.RoomInfo`, `tcp.RoomBasicInfo`, `LevelRoom`, custom room messages |
| Match/matchmaking | 672 | `MatchGame`, `PCMatchGameClient`, `GCommon.MatchGameClient`, `tcp.MatchPrepareInfo`, matchmaking notifications |
| Networking/AI networking | 523 | `PlayerNetwork`, `NetworkAIPawn`, `NetworkPet`, `GCommon.UDPSession`, `COW.NetworkImpl` |
| Skills and action abilities | 212 | `ActSkillManager`, `ActionSkillPawn`, `BaseActSkillConfig`, skill configuration types |
| Weapon paths | 164 | `AutoFireWeapon`, `WeaponShield`, `LevelWeaponBox`, `WeaponAnimComponent` |
| Damage/hit handling | 115 | `LevelDamageZone`, `LevelTrainingDamageZone`, `AttackableEntity`, `HitDetectColliderHelper` |
| Revive | 75 | `LevelRevivePoint`, `LevelReviveTower`, `PendingReviveCamera`, player revive methods |
| Zones and safe-zone logic | 143 | `SafeZone`, `LevelDamageZone`, `LevelPartyMusicBeatZone`, `LevelTrainingDamageZone` |
| Animation | 156 | `NewPlayerAnimationSystemComponent`, `PlayerAnimComponent`, `WeaponAnimComponent`, `SimpleAnimationSystemComponent` |
| Replication/entity management | 56 | `COWReplicationEntity`, `GCommon.Entity`, `MatchGame`, replicated level entities |
| Pet systems | 236 | `NetworkPet`, `PetAnimComponentBase`, `PetRacer`, pet skill messages |
| Parachute | 88 | `ParachutejumpCarController`, `Parachute`, player/vehicle parachute state |

## Protocol message surface

The selected `tcp` namespace contributes 2,079 native entries across message and data types. The most important groups visible in the symbol catalogue include:

- Match preparation and account match state: `MatchPrepareInfo`, `AccountMatchInfo`
- Room creation, information and membership: `RoomCreateReq`, `RoomInfo`, `RoomBasicInfo`, `RoomPlayerInfo`, `RoomChangeReq`
- Group membership and social match structure: `GroupMemberInfo`, `GroupJoinReq`, `GroupInfo`, `GroupJoinRequestNtf`
- Matchmaking state: `MatchmakingSussNtf`
- Revive tokens: `ReviveTokenCost`, `ReviveTokenInfo`

The selected `proto` namespace contributes 278 native entries. The selected `GCommon` networking/replication group contributes 347, including `Entity` and `UDPSession` families.

This catalog is a message/type discovery map, not a recovered message schema. The actual encode/decode routines and field order still need to be matched to the transport helpers and binary metadata.

## Recommended reconstruction order

1. **Transport and protocol dispatch:** `PCMatchGameClient`, `UDPSession`, packet/message dispatchers, `tcp` room/match requests and responses.
2. **Matchmaking and room:** `MatchPrepareInfo`, `AccountMatchInfo`, room creation/change/join, matching notifications, match transition.
3. **Replication:** entity registration, shared entity IDs, snapshot/update handling, server-authoritative state.
4. **Player state:** HP, damage, death counters, revive, movement/network state.
5. **Weapons and hit detection:** weapon firing state, projectile creation/impact, hit and damage events, ammo/reload path.
6. **Vehicles and parachute:** vehicle controller ownership, replication, passenger/driver transitions, jump/parachute.
7. **Skills and abilities:** active-skill lifecycle, cooldown/config, entity effects, server sync.
8. **Zones/environment:** safe-zone and damage-zone updates, interactable level entities.
9. **Animation and presentation:** animation components after the authoritative gameplay state is mapped.

## Confidence and limitations

- The **13,517 entry count and 52/52 boundary validation** are backed by the source methods CSV, native ELF unwind table, and direct Cpp2IL ARMv7 disassembly sample.
- Per-category counts are keyword-based catalogue counts and overlap; they are not a claim of complete semantic classification.
- Many class names in `COW.GamePlay` are obfuscated or garbled. Those records remain in the catalogue but may need type metadata and caller analysis before their purpose can be named.
- An EHABI-derived span is a native address range, not original C# source. The `native_instruction_count` field in the index is a 32-bit instruction-slot upper bound (`body_size_bytes / 4`); literal pools/data can occur inside some function regions.
- The native pseudocode has not yet been validated for all 13,517 methods. A 52-method exact-range smoke test is being run before the full decompilation is accepted.
- This work does not recreate the backend, login/session services, authoritative matchmaking or full online protocol by itself.
