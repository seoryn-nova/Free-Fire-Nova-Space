/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC459CC
 * Type: PlayerNetwork
 * IL2CPP signature: public void SyncSecondWeaponDataStatus(j[GA]ti K{cyv) { }
 * Ghidra function: FF1622_PlayerNetwork_public_void_SyncSecondWeaponDataStatus_00C459CC
 * Function entry: 00c459cc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_public_void_SyncSecondWeaponDataStatus_00C459CC(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  int unaff_r11;
  undefined4 in_stack_0000001c;
  undefined4 *in_stack_00000020;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  int in_stack_00000034;
  
  func_0x0079f71c(0);
  if ((**(int **)(_UNK_00c45cc0 + 0xc459e8) != 0) &&
     (iVar1 = func_0x007ae0cc(**(int **)(_UNK_00c45cc0 + 0xc459e8),*(undefined4 *)(*unaff_r7 + 0x20)
                             ), iVar1 == 0)) {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  uVar2 = *(undefined4 *)(unaff_r11 + 0xc);
  iVar1 = **(int **)(_UNK_00c45cc4 + 0xc45a28);
  if (unaff_r7[3] == 0) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar4 = _UNK_00c45cc8;
  unaff_r7[4] = iVar1;
  iVar1 = func_0x007add8c(**(undefined4 **)(iVar4 + 0xc45a58),&uStack00000028);
  if ((iVar1 != 0) && (iVar4 = func_0x007ae0cc(iVar1,*(undefined4 *)(*unaff_r7 + 0x20)), iVar4 == 0)
     ) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)unaff_r7[3] < 2) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar4 = _UNK_00c45ccc;
  unaff_r7[5] = iVar1;
  if ((**(int **)(iVar4 + 0xc45ac4) != 0) &&
     (iVar1 = func_0x007ae0cc(**(int **)(iVar4 + 0xc45ac4),*(undefined4 *)(*unaff_r7 + 0x20)),
     iVar1 == 0)) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  iVar1 = **(int **)(_UNK_00c45cd0 + 0xc45b00);
  if ((uint)unaff_r7[3] < 3) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar4 = _UNK_00c45cd4;
  unaff_r7[6] = iVar1;
  uStack00000024 = uVar2;
  iVar1 = func_0x007add8c(**(undefined4 **)(iVar4 + 0xc45b30),&uStack00000024);
  if ((iVar1 != 0) && (iVar4 = func_0x007ae0cc(iVar1,*(undefined4 *)(*unaff_r7 + 0x20)), iVar4 == 0)
     ) {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if ((uint)unaff_r7[3] < 4) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  iVar4 = _UNK_00c45cd8;
  unaff_r7[7] = iVar1;
  if (((*(byte *)(**(int **)(iVar4 + 0xc45b94) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar4 + 0xc45b94) + 0x70) == 0)) {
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
  *in_stack_00000020 = unaff_r10;
  in_stack_00000020[1] = in_stack_0000001c;
  in_stack_00000020[2] = unaff_r8;
  return;
}


