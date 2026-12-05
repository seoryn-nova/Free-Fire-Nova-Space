/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC45B68
 * Type: PlayerNetwork
 * IL2CPP signature: public override void ReviveInitMotionState(Vector3 cC|iom, Quaternion laYChSW, uint vFYXyvS) { }
 * Ghidra function: FF1622_PlayerNetwork_public_override_void_ReviveInitMotionState_00C45B68
 * Function entry: 00c45b68
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_public_override_void_ReviveInitMotionState_00C45B68(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  int in_stack_00000034;
  
  if (*(uint *)(unaff_r7 + 0xc) < 4) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  iVar1 = _UNK_00c45cd8;
  *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r5;
  if (((*(byte *)(**(int **)(iVar1 + 0xc45b94) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar1 + 0xc45b94) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar2 = func_0x027b2fe0();
  if (((*(byte *)(**(int **)(_UNK_00c45cdc + 0xc45bcc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c45cdc + 0xc45bcc) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x0280c834(uVar2,0);
  if (in_stack_00000034 == 0) {
    func_0x0079f71c(0);
  }
  func_0x016b0770(in_stack_00000034,0);
  *unaff_r4 = unaff_r10;
  unaff_r4[1] = unaff_r9;
  unaff_r4[2] = unaff_r8;
  return;
}


