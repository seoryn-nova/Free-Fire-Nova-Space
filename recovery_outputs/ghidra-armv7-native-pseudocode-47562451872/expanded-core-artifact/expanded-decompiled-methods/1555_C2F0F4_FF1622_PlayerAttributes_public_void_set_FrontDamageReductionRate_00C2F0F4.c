/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2F0F4
 * Type: PlayerAttributes
 * IL2CPP signature: public void set_FrontDamageReductionRate(float IyxY|Aa) { }
 * Ghidra function: FF1622_PlayerAttributes_public_void_set_FrontDamageReductionRate_00C2F0F4
 * Function entry: 00c2f0f4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAttributes_public_void_set_FrontDamageReductionRate_00C2F0F4(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int unaff_r4;
  int unaff_r5;
  int iVar5;
  undefined4 uStack0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x0081bf5c();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  piVar2 = (int *)func_0x00c6811c(iVar1,0);
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    uVar4 = (uint)*(byte *)(**(int **)(FF1622_PlayerAttributes_public_bool_IsUnKillable_00C2F144 +
                                      _UNK_00c2f398) + 0xb8);
    if ((uVar4 <= *(byte *)(iVar1 + 0xb8)) &&
       (*(int *)(*(int *)(iVar1 + 100) + uVar4 * 4 + -4) ==
        **(int **)(FF1622_PlayerAttributes_public_bool_IsUnKillable_00C2F144 + _UNK_00c2f398))) {
      (**(code **)(iVar1 + 0x130))(piVar2,0,1,*(undefined4 *)(iVar1 + 0x134));
    }
  }
  iVar1 = *(int *)(unaff_r4 + 0xc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00809b00(iVar1,0);
  if (iVar1 == 1) {
    if (((*(byte *)(**(int **)(_UNK_00c2f39c + 0xc2f1b4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c2f39c + 0xc2f1b4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011c1d94(0);
    uVar3 = func_0x007b3b9c(**(undefined4 **)
                              (_FF1622_PlayerAttributes_public_float_GetReloadScale_00C2F3A0 +
                              0xc2f1ec),0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar1,0x150,uVar3,0);
  }
  iVar1 = *(int *)(unaff_r4 + 0xc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  piVar2 = (int *)func_0x008141f4(iVar1,0);
  iVar1 = **(int **)(FF1622_PlayerAttributes_public_float_GetReloadScale_00C2F3A0 + 0xc2f248);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(iRam00c2f3a8 + 0xc2f270);
  }
  uVar3 = *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0xec);
  if (piVar2 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  (**(code **)(*piVar2 + 0xe8))(piVar2,uVar3,0,0);
  if (((*(byte *)(**(int **)(iRam00c2f3ac + 0xc2f2c4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00c2f3ac + 0xc2f2c4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01731450(0);
  iVar5 = *(int *)(unaff_r4 + 0xc);
  uVar3 = *(undefined4 *)(*(int *)(**(int **)(iRam00c2f3b0 + 0xc2f300) + 0x5c) + 0x22a4);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6d938(&uStack0000001c,iVar5,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x017350b0(iVar1,uVar3,uStack0000001c,in_stack_00000020);
  return;
}


