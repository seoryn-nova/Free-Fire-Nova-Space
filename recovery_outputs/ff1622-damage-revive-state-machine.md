# Free Fire 1.62.2 — Damage and Revive State Machine (ARMv7 Evidence)

This note is an ARMv7 control-flow reconstruction, not recovered C# source. Helper addresses remain unresolved until their method bodies and signatures are verified.

## 1. Player.TakeDamage(int,...) — entry 0x845DF8

- 1,616 ARM instructions, 243 direct call sites and 163 conditional branches.
- First calls 0xFD7E8C(this); a nonzero result exits through the common end path.
- Obtains a context using 0x11CCED4 and tests it through 0xBBDFD4.
- One conditional branch invokes 0x895D40 with context and descriptor/vector arguments.
- Builds additional context through 0x11CCBB0, 0x9EAB20 and 0x11FB8A0.
- Uses state gates 0x11D1A38, 0x811208, 0x11D23E0, 0x8168F4, 0xBBDF38 and 0xC32724.
- A separate condition at 0x11CEF1C decides whether the first visible HP update block executes.

### First visible HP update block: 0x8462B4–0x846320

The machine-code sequence is explicit:

1. Calls Player.get_CurHP at 0x847738 and saves the result.
2. Calls Player.get_MaxHP at 0x8477B0 and saves the result.
3. Computes currentHP minus r8.
4. Calls 0xBBEBBC with that candidate, zero, maxHP and zero.
5. Passes the return value to Player.set_CurHP at 0x81D27C.
6. Reads CurHP again with 0x847738.
7. If the result is nonzero, jumps to 0x846514; if zero, continues into further post-damage processing.

Pseudocode:

    currentHP = Player.get_CurHP()
    maxHP = Player.get_MaxHP()
    candidateHP = currentHP - damageComponent_r8
    newHP = Native_0xBBEBBC(candidateHP, 0, maxHP, 0)
    Player.set_CurHP(newHP)
    if Player.get_CurHP() != 0:
        goto laterDamageProcessing
    else:
        continue zeroHP processing

This proves a subtraction candidate, a helper transformation and a setter call. It does not prove that 0xBBEBBC is merely a clamp; its full semantics remain unresolved.

### Second HP update path: 0x846514–0x8465E4

This is a separate gated path. It requires:
- Native_0x11D1A38(0) == 1
- Native_0x7F9B00(player) == 1
- Native_0x811208(player) == 5

Only then does it retrieve CurHP and MaxHP again, call 0xBBEBBC, and write the result using set_CurHP. This path must not be collapsed into the first damage branch.

### Descriptor and event construction

After the first HP update, the method:
- resolves a provider through 0x1D054C8 and 0x1F17538;
- accesses several descriptor/context objects and vector fields;
- calls 0x1CD55C4 with a large stack argument block;
- invokes an indirect virtual callback through a vtable slot at object offset 0x3D8;
- repeatedly uses 0x79DD8C, 0x79E0CC, 0x790DD8 and 0x79068C to build/update a list-like local object;
- writes sequential object fields at offsets +0x10, +0x14, +0x18, +0x1C, +0x20, +0x24, +0x28, +0x2C and +0x30;
- passes this data to 0x1F5EAC0 with selector constants including 0x15 and 0x10F;
- continues through later hit/state/effect branches.

Those field writes are directly observed. The managed meaning of the local structure and the two selector constants is not proven.

## 2. TakeDamage descriptor wrapper — entry 0x845C44

109 ARM instructions. The wrapper reads fields from its descriptor argument at offsets:
- +0x08
- +0x10, +0x14
- +0x18, +0x1C, +0x20, +0x24
- +0x2C, +0x30, +0x34, +0x38

It forwards these values through native helpers into a downstream processing path. This indicates that the wrapper adapts a structured damage descriptor, but the obfuscated type and field meanings are unresolved.

## 3. Player.StartPendingRevive(uint) — entry 0x868888

355 ARM instructions.

Opening path:
1. Saves this in r4 and input uint in r5.
2. Sets byte this+0x321 to 1.
3. Gets an object using 0x11CC33C(0).
4. Calls 0x1E6FD24(object,0).
5. Loads a floating-point literal, multiplies it by that returned scalar, and converts the result to signed 32-bit integer.
6. Adds the input uint and writes the result to this+0x324.

It then tests 0x11D0F44, 0x11D2510 and 0x11D0DD4. Some paths call the Player virtual method at vtable offset 0x398 with selector 0x20, then invoke 0x815324. A later branch resolves a provider using 0x1D054C8 and 0x1F17538, copies this+0x324 into provider+0x88 and calls 0x1E86E2C with mask 0x00200000. Further calls include 0x1721450 and 0x173501C.

Pseudocode:

    StartPendingRevive(reviveId):
        this.byte[0x321] = 1
        clockObject = Native_0x11CC33C(0)
        scalar = Native_0x1E6FD24(clockObject, 0)
        scaled = ConvertToInt32(FloatLiteral * scalar)
        this[0x324] = scaled + reviveId
        # condition/state branches and callbacks follow

The value at +0x324 is timer/deadline-like, based on the arithmetic and storage pattern. Its exact units and meaning are not yet proven.

## 4. Player.StopPendingRevive(bool) — entry 0x868E14

588 ARM instructions. The boolean parameter creates two major control-flow paths.

### Argument true
- Checks static configuration byte at [config+0x5C+0x7D8].
- Resolves provider data through 0x1D054C8 and 0x1F17538.
- Reads this+0x324 and copies it to a secondary provider object at +0x88.
- Calls 0x11B46DC, then 0x1E86E2C with mask 0x00200000.
- Reads a config value at offset +0x272C and calls 0x173501C with 1.0 and zero arguments.
- Uses 0x11B1D94 and 0x7A3B9C for further state lookup; one path calls 0x1F5EAC0 with selector 0x50.
- Eventually reaches shared transition code at 0x869414.

### Argument false
- Branch target is 0x86923C.
- Calls 0x81B620(this,1).
- Resolves an object using 0x27FA20C(this,0).
- Uses the config value at +0x272C and helper 0x173501C.
- Continues through provider/transition work before shared state handling.

The boolean paths should be reconstructed separately; the function is not a trivial flag clear.

## 5. Player.ReviveInitState(position,rotation,id) — entry 0x869744

205 ARM instructions.

Observed sequence:
- Saves the supplied position, quaternion and uint argument.
- Calls a Player virtual method via vtable offset 0x398 using selectors 1, 2, 8 and 0x10, with callback metadata at vtable offset 0x39C.
- Invokes a virtual transform/update function loaded from offsets 0x528/0x52C, passing the supplied transform values and config fields.
- Calls 0x815324(this,1).
- Accesses object this+0xE8 and passes it to 0xBBDFD4.
- Reads a config float at config+0x5C+0x2B8 and passes it to 0xBBE808.
- Invokes another virtual method from vtable offset 0x648 with position/rotation-related arguments.
- Calls ReviveClearDamageZone at 0x869A78 and another player method at 0x869AEC.
- Restores registers and branches to 0x866020.

### ReviveClearDamageZone — entry 0x869A78

29 ARM instructions:
- reads object this+0x2AC;
- if non-null, passes it to 0xBBED3C;
- writes float 1.0 to this+0x2A8.

## 6. Priority order for completing combat/revive logic

1. Recover helper 0xBBEBBC; it transforms the candidate HP passed to set_CurHP.
2. Recover gates 0x11D1A38, 0x11D23E0, 0x8168F4, 0xBBDF38, 0x7F9B00 and 0x811208.
3. Resolve the descriptor's field names from Il2Cpp metadata and correlate the wrapper offsets.
4. Resolve the list-like operations 0x79DD8C, 0x79E0CC, 0x790DD8 and 0x79068C before naming the local data structure.
5. Join StartPendingRevive and StopPendingRevive into a complete state machine and identify which transitions are local presentation and which are server-confirmed.
6. Trace the match/network callbacks that deliver authoritative damage and revive outcomes.

## Limits

The observed HP branches, field offsets and conditions are native-instruction evidence. The exact damage formula, helper semantics, client/server authority boundaries and complete revive protocol remain unresolved. These notes are not compilable C# and must not be treated as complete gameplay logic.
