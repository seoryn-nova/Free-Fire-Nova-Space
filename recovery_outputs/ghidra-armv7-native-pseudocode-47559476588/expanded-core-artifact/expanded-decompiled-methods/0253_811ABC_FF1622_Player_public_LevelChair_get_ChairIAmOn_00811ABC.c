/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x811ABC
 * Type: Player
 * IL2CPP signature: public LevelChair get_ChairIAmOn() { }
 * Ghidra function: FF1622_Player_public_LevelChair_get_ChairIAmOn_00811ABC
 * Function entry: 00811abc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_Player_public_LevelChair_get_ChairIAmOn_00811ABC(undefined4 param_1)

{
  int unaff_r4;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  
  uStack00000004 = param_1;
  uStack00000008 = param_1;
  uStack0000000c = param_1;
  uStack00000010 = param_1;
  uStack00000014 = param_1;
  func_0x017458c4();
  iVar1 = *(int *)(unaff_r4 + 0x1c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x027a9b34(iVar1 + 0xc,0,0);
  if (iVar1 == 1) {
    func_0x0216dd40();
    uVar2 = 0;
  }
  else {
    iVar1 = *(int *)(unaff_r4 + 0x1c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar3 = *(undefined4 *)(iVar1 + 0xc);
    uVar2 = func_0x007ade20(**(undefined4 **)(_UNK_00811c58 + 0x811b6c));
    func_0x00bce304(uVar2,uVar3,0);
    *(undefined4 *)(unaff_r4 + 0x24) = uVar2;
    uVar2 = 1;
    if (*(char *)(unaff_r4 + 0x28) == '\0') {
      *(undefined4 *)(unaff_r4 + 0x2c) = 1;
    }
  }
  return uVar2;
}


