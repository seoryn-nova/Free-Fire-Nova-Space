/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x167DE28
 * Type: LevelRevivePoint
 * IL2CPP signature: public void .ctor() { }
 * Ghidra function: FF1622_LevelRevivePoint_public_void_ctor_0167DE28
 * Function entry: 0167de28
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_LevelRevivePoint_public_void_ctor_0167DE28(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  undefined4 uVar4;
  bool in_ZR;
  
  if (in_ZR) {
    func_0x00785150();
  }
  iVar1 = func_0x01731450(0);
  uVar2 = func_0x0167e610();
  uVar3 = func_0x01f6d890();
  uVar4 = *(undefined4 *)(*(int *)(**(int **)(_UNK_0167dec4 + 0x167de70) + 0x5c) + 0x2158);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x01744cfc(iVar1,uVar2,uVar3,uVar4);
  *(undefined4 *)(unaff_r4 + 0x44) = uVar2;
  return;
}


