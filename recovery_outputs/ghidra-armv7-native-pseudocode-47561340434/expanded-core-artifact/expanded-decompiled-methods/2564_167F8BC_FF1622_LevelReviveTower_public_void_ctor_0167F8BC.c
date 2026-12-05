/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x167F8BC
 * Type: LevelReviveTower
 * IL2CPP signature: public void .ctor() { }
 * Ghidra function: FF1622_LevelReviveTower_public_void_ctor_0167F8BC
 * Function entry: 0167f8bc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_LevelReviveTower_public_void_ctor_0167F8BC(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int iVar3;
  undefined4 uStack0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  if (((param_2 & 2) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x02920b48();
  if (iVar1 == 1) {
    if (((*(byte *)(**(int **)(_UNK_0167fa48 + 0x167f8f8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0167fa48 + 0x167f8f8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011c1d94(0);
    uVar2 = func_0x007b3b9c(**(undefined4 **)(_UNK_0167fa4c + 0x167f930),0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar1,0x34,uVar2,0);
  }
  if (((*(byte *)(**(int **)(_UNK_0167fa50 + 0x167f968) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0167fa50 + 0x167f968) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01731450(0);
  iVar3 = *(int *)(unaff_r4 + 0x4c);
  uVar2 = *(undefined4 *)(*(int *)(**(int **)(_UNK_0167fa54 + 0x167f9a4) + 0x5c) + 0x249c);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a0208c(&uStack0000001c,iVar3,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x017350b0(iVar1,uVar2,uStack0000001c,in_stack_00000020);
  return;
}


