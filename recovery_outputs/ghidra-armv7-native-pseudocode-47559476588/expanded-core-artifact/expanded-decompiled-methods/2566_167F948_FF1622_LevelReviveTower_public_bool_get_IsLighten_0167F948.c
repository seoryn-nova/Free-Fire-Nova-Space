/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x167F948
 * Type: LevelReviveTower
 * IL2CPP signature: public bool get_IsLighten() { }
 * Ghidra function: FF1622_LevelReviveTower_public_bool_get_IsLighten_0167F948
 * Function entry: 0167f948
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_LevelReviveTower_public_bool_get_IsLighten_0167F948(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  func_0x01f6eac0();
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


