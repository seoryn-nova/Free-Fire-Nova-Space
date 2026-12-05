/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2F0B4
 * Type: PlayerAttributes
 * IL2CPP signature: public void set_FSModeReduceActiveSkillCDRate(float IyxY|Aa) { }
 * Ghidra function: FF1622_PlayerAttributes_public_void_set_FSModeReduceActiveSkillCDRate_00C2F0B4
 * Function entry: 00c2f0b4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAttributes_public_void_set_FSModeReduceActiveSkillCDRate_00C2F0B4(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (FF1622_PlayerAttributes_public_float_get_SkillAmmoRecoveryRate_00C2F0CC[_UNK_00c2f38c] ==
      (code)0x0) {
    func_0x00775e50(**(undefined4 **)
                      (
                      FF1622_PlayerAttributes_public_float_get_InVehicleDamageReductionRate_00C2F0DC
                      + _UNK_00c2f390 + 4));
    FF1622_PlayerAttributes_public_void_set_FrontDamageReductionRate_00C2F0F4[_UNK_00c2f394] =
         (code)0x1;
  }
  iVar4 = *(int *)(param_1 + 0xc);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = func_0x0081bf5c(iVar4,0);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  piVar1 = (int *)func_0x00c6811c(iVar4,0);
  if (piVar1 != (int *)0x0) {
    iVar4 = *piVar1;
    uVar3 = (uint)*(byte *)(**(int **)(FF1622_PlayerAttributes_public_bool_IsUnKillable_00C2F144 +
                                      _UNK_00c2f398) + 0xb8);
    if ((uVar3 <= *(byte *)(iVar4 + 0xb8)) &&
       (*(int *)(*(int *)(iVar4 + 100) + uVar3 * 4 + -4) ==
        **(int **)(FF1622_PlayerAttributes_public_bool_IsUnKillable_00C2F144 + _UNK_00c2f398))) {
      (**(code **)(iVar4 + 0x130))(piVar1,0,1,*(undefined4 *)(iVar4 + 0x134));
    }
  }
  iVar4 = *(int *)(param_1 + 0xc);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = func_0x00809b00(iVar4,0);
  if (iVar4 == 1) {
    if (((*(byte *)(**(int **)(_UNK_00c2f39c + 0xc2f1b4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c2f39c + 0xc2f1b4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x011c1d94(0);
    uVar2 = func_0x007b3b9c(**(undefined4 **)
                              (_FF1622_PlayerAttributes_public_float_GetReloadScale_00C2F3A0 +
                              0xc2f1ec),0);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar4,0x150,uVar2,0);
  }
  iVar4 = *(int *)(param_1 + 0xc);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  piVar1 = (int *)func_0x008141f4(iVar4,0);
  iVar4 = **(int **)(FF1622_PlayerAttributes_public_float_GetReloadScale_00C2F3A0 + 0xc2f248);
  if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
    func_0x00785150();
    iVar4 = **(int **)(iRam00c2f3a8 + 0xc2f270);
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar4 + 0x5c) + 0xec);
  if (piVar1 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  (**(code **)(*piVar1 + 0xe8))(piVar1,uVar2,0,0,0,0,*(undefined4 *)(*piVar1 + 0xec));
  if (((*(byte *)(**(int **)(iRam00c2f3ac + 0xc2f2c4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00c2f3ac + 0xc2f2c4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x01731450(0);
  iVar5 = *(int *)(param_1 + 0xc);
  uVar2 = *(undefined4 *)(*(int *)(**(int **)(iRam00c2f3b0 + 0xc2f300) + 0x5c) + 0x22a4);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6d938(&uStack_c,iVar5,0);
  uVar6 = *(undefined4 *)(*(int *)(**(int **)(iRam00c2f3b4 + 0xc2f340) + 0x5c) + 0x215c);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x017350b0(iVar4,uVar2,uStack_c,uStack_8,uStack_4,uVar6,0x3f800000,0,0,0);
  return;
}


