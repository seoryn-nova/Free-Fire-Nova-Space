/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2EEF4
 * Type: PlayerAttributes
 * IL2CPP signature: public void set_FistStrengthenScale(float IyxY|Aa) { }
 * Ghidra function: FF1622_PlayerAttributes_public_void_set_FistStrengthenScale_00C2EEF4
 * Function entry: 00c2eef4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAttributes_public_void_set_FistStrengthenScale_00C2EEF4(void)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_r1;
  int unaff_r5;
  undefined4 uVar3;
  int unaff_r7;
  undefined8 uVar4;
  
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x008141f4();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x012ba6c8(iVar1,0,0,0);
  iVar1 = *(int *)(unaff_r7 + 0xc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  piVar2 = (int *)func_0x008141f4(iVar1,0);
  iVar1 = **(int **)(FF1622_PlayerAttributes_public_float_get_FSModeBitArmorRate_00C2EF64 +
                    _UNK_00c2f078 + 4);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(FF1622_PlayerAttributes_public_void_set_FSModeHeadShotDamageRate_00C2EF8C +
                      _UNK_00c2f07c + 4);
  }
  uVar3 = *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0x174);
  if (piVar2 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  (**(code **)(*piVar2 + 0xe8))(piVar2,uVar3,0,0);
  iVar1 = *(int *)(unaff_r7 + 0xc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00809b00(iVar1,0);
  if (iVar1 == 1) {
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


