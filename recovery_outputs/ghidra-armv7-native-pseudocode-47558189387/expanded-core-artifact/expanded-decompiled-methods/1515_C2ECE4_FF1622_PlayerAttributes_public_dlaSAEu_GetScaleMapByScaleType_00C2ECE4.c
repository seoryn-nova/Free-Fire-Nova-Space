/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2ECE4
 * Type: PlayerAttributes
 * IL2CPP signature: public dlaSAEu GetScaleMapByScaleType(PlayerAttributes.FLU{PD| PyEIVka) { }
 * Ghidra function: FF1622_PlayerAttributes_public_dlaSAEu_GetScaleMapByScaleType_00C2ECE4
 * Function entry: 00c2ece4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAttributes_public_dlaSAEu_GetScaleMapByScaleType_00C2ECE4(int param_1)

{
  int iVar1;
  undefined4 extraout_r1;
  int unaff_r4;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  if (param_1 == 0) {
    func_0x0079f71c(0);
  }
  FUN_012b6fa4(param_1,0);
  iVar2 = *(int *)(unaff_r4 + 0xc);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x008141f4(iVar2,0);
  iVar1 = **(int **)(_UNK_00c2ee20 + 0xc2ed34);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_00c2ee24 + 0xc2ed5c);
  }
  uVar3 = *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 4);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0173cce8(iVar2,uVar3,0);
  iVar2 = *(int *)(unaff_r4 + 0xc);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x00809b00(iVar2,0);
  if (iVar2 == 1) {
    if (((*(byte *)(**(int **)(_UNK_00c2ee28 + 0xc2edb8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c2ee28 + 0xc2edb8) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar4 = func_0x011c46dc(0);
    uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
    if ((int)uVar4 == 0) {
      func_0x0079f71c(0);
      uVar3 = extraout_r1;
    }
    func_0x01e96e2c((int)uVar4,uVar3,0x8000,0);
  }
  return;
}


