/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC45AEC
 * Type: PlayerNetwork
 * IL2CPP signature: public void SyncWeaponAmmoInClip(x K{cyv) { }
 * Ghidra function: FF1622_PlayerNetwork_public_void_SyncWeaponAmmoInClip_00C45AEC
 * Function entry: 00c45aec
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_public_void_SyncWeaponAmmoInClip_00C45AEC(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_r4;
  int iVar3;
  int *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 uStack00000024;
  int in_stack_00000034;
  
  func_0x0079f670();
  iVar3 = **(int **)(_UNK_00c45cd0 + 0xc45b00);
  if ((uint)unaff_r7[3] < 3) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  iVar2 = _UNK_00c45cd4;
  unaff_r7[6] = iVar3;
  iVar3 = func_0x007add8c(**(undefined4 **)(iVar2 + 0xc45b30),&uStack00000024);
  if ((iVar3 != 0) && (iVar2 = func_0x007ae0cc(iVar3,*(undefined4 *)(*unaff_r7 + 0x20)), iVar2 == 0)
     ) {
    uVar1 = func_0x007a0dd8();
    func_0x0079f670(uVar1,0,0);
  }
  if ((uint)unaff_r7[3] < 4) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  iVar2 = _UNK_00c45cd8;
  unaff_r7[7] = iVar3;
  if (((*(byte *)(**(int **)(iVar2 + 0xc45b94) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar2 + 0xc45b94) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x027b2fe0();
  if (((*(byte *)(**(int **)(_UNK_00c45cdc + 0xc45bcc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c45cdc + 0xc45bcc) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x0280c834(uVar1,0);
  if (in_stack_00000034 == 0) {
    func_0x0079f71c(0);
  }
  func_0x016b0770(in_stack_00000034,0);
  *unaff_r4 = unaff_r10;
  unaff_r4[1] = unaff_r9;
  unaff_r4[2] = unaff_r8;
  return;
}


