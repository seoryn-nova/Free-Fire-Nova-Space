/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2EEBC
 * Type: PlayerAttributes
 * IL2CPP signature: public float get_SkillStreeBoySpeedScale() { }
 * Ghidra function: FF1622_PlayerAttributes_public_float_get_SkillStreeBoySpeedScale_00C2EEBC
 * Function entry: 00c2eebc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAttributes_public_float_get_SkillStreeBoySpeedScale_00C2EEBC(void)

{
  int *piVar1;
  undefined4 extraout_r1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r7;
  undefined8 uVar4;
  
  func_0x0079f71c();
  func_0x00885d6c();
  iVar2 = *(int *)(unaff_r7 + 0xc);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00885c94(iVar2,0);
  iVar2 = *(int *)(unaff_r7 + 0xc);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x008141f4(iVar2,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x012ba6c8(iVar2,0,0,0);
  iVar2 = *(int *)(unaff_r7 + 0xc);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  piVar1 = (int *)func_0x008141f4(iVar2,0);
  iVar2 = **(int **)(FF1622_PlayerAttributes_public_float_get_FSModeBitArmorRate_00C2EF64 +
                    _UNK_00c2f078 + 4);
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(FF1622_PlayerAttributes_public_void_set_FSModeHeadShotDamageRate_00C2EF8C +
                      _UNK_00c2f07c + 4);
  }
  uVar3 = *(undefined4 *)(*(int *)(iVar2 + 0x5c) + 0x174);
  if (piVar1 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  (**(code **)(*piVar1 + 0xe8))(piVar1,uVar3,0,0);
  iVar2 = *(int *)(unaff_r7 + 0xc);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x00809b00(iVar2,0);
  if (iVar2 == 1) {
    if (((*(byte *)(**(int **)(_UNK_00c2f080 + 0xc2f00c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c2f080 + 0xc2f00c) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar4 = func_0x011c46dc(0);
    uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
    if ((int)uVar4 == 0) {
      func_0x0079f71c(0);
      uVar3 = extraout_r1;
    }
    func_0x01e9696c((int)uVar4,uVar3,0x8000,0);
  }
  return;
}


