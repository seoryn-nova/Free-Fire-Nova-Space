/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2F114
 * Type: PlayerAttributes
 * IL2CPP signature: public float get_BuffDamageRate() { }
 * Ghidra function: FF1622_PlayerAttributes_public_float_get_BuffDamageRate_00C2F114
 * Function entry: 00c2f114
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAttributes_public_float_get_BuffDamageRate_00C2F114(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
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
  piVar1 = (int *)func_0x00c6811c();
  if (piVar1 != (int *)0x0) {
    iVar3 = *piVar1;
    uVar4 = (uint)*(byte *)(**(int **)(FF1622_PlayerAttributes_public_bool_IsUnKillable_00C2F144 +
                                      _UNK_00c2f398) + 0xb8);
    if ((uVar4 <= *(byte *)(iVar3 + 0xb8)) &&
       (*(int *)(*(int *)(iVar3 + 100) + uVar4 * 4 + -4) ==
        **(int **)(FF1622_PlayerAttributes_public_bool_IsUnKillable_00C2F144 + _UNK_00c2f398))) {
      (**(code **)(iVar3 + 0x130))(piVar1,0,1,*(undefined4 *)(iVar3 + 0x134));
    }
  }
  iVar3 = *(int *)(unaff_r4 + 0xc);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = func_0x00809b00(iVar3,0);
  if (iVar3 == 1) {
    if (((*(byte *)(**(int **)(_UNK_00c2f39c + 0xc2f1b4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c2f39c + 0xc2f1b4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x011c1d94(0);
    uVar2 = func_0x007b3b9c(**(undefined4 **)
                              (_FF1622_PlayerAttributes_public_float_GetReloadScale_00C2F3A0 +
                              0xc2f1ec),0);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar3,0x150,uVar2,0);
  }
  iVar3 = *(int *)(unaff_r4 + 0xc);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  piVar1 = (int *)func_0x008141f4(iVar3,0);
  iVar3 = **(int **)(FF1622_PlayerAttributes_public_float_GetReloadScale_00C2F3A0 + 0xc2f248);
  if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
    func_0x00785150();
    iVar3 = **(int **)(iRam00c2f3a8 + 0xc2f270);
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x5c) + 0xec);
  if (piVar1 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  (**(code **)(*piVar1 + 0xe8))(piVar1,uVar2,0,0);
  if (((*(byte *)(**(int **)(iRam00c2f3ac + 0xc2f2c4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00c2f3ac + 0xc2f2c4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x01731450(0);
  iVar5 = *(int *)(unaff_r4 + 0xc);
  uVar2 = *(undefined4 *)(*(int *)(**(int **)(iRam00c2f3b0 + 0xc2f300) + 0x5c) + 0x22a4);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6d938(&uStack0000001c,iVar5,0);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x017350b0(iVar3,uVar2,uStack0000001c,in_stack_00000020);
  return;
}


