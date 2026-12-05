/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2A30C
 * Type: PlayerAnimComponent
 * IL2CPP signature: public void EndCreep() { }
 * Ghidra function: FF1622_PlayerAnimComponent_public_void_EndCreep_00C2A30C
 * Function entry: 00c2a30c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAnimComponent_public_void_EndCreep_00C2A30C(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r4;
  int unaff_r5;
  
  iVar1 = func_0x00fc0828();
  if (iVar1 == 1) {
    iVar1 = *(int *)(unaff_r5 + 0x1a8);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00fc090c(iVar1);
  }
  piVar2 = *(int **)(unaff_r5 + 0x21c);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x1b0))(piVar2,*(undefined4 *)(*piVar2 + 0x1b4));
  }
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  piVar2 = (int *)func_0x0280a17c();
  if (piVar2 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if (*(char *)(_UNK_02a032e8 + 0x2a03250) == '\0') {
    func_0x02aeca40(**(undefined4 **)(_UNK_02a032ec + 0x2a03264),0,0);
    *(undefined1 *)(_UNK_02a032f0 + 0x2a03278) = 1;
  }
  if ((piVar2 != (int *)0x0) && (*piVar2 == **(int **)(_UNK_02a032f4 + 0x2a0328c))) {
    if (((*(byte *)(**(int **)(_UNK_02a032f8 + 0x2a032a0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_02a032f8 + 0x2a032a0) + 0x70) == 0)) {
      func_0x02aecb18();
    }
    func_0x0280c944(**(undefined4 **)(_UNK_02a032fc + 0x2a032d0),piVar2,0);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02a03414 + 0x2a033bc);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)func_0x02aecc50(_UNK_02a03418 + 0x2a033cc);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      uVar3 = func_0x02aecc5c(_UNK_02a0341c + 0x2a033e8);
      func_0x02aecb30(uVar3,0,0);
    }
    *(code **)(_UNK_02a03420 + 0x2a03404) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02a03410. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(piVar2,0,1);
  return;
}


