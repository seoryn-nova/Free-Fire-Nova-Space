/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x860128
 * Type: Player
 * IL2CPP signature: public FerrisWheelSeatGroup GetFerrisTriggerIAmIn() { }
 * Ghidra function: FF1622_Player_public_FerrisWheelSeatGroup_GetFerrisTriggerIAmIn_00860128
 * Function entry: 00860128
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_FerrisWheelSeatGroup_GetFerrisTriggerIAmIn_00860128(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  undefined4 uVar3;
  int unaff_r11;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  
  uStack00000000 = 0;
  uStack00000004 = 0;
  uVar1 = func_0x01f946d8();
  uVar3 = *(undefined4 *)(unaff_r4 + 0x1d8);
  if (((*(byte *)(**(int **)(_UNK_00860358 + 0x86015c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00860358 + 0x86015c) + 0x70) == 0)) {
    func_0x00785150();
  }
  uStack00000000 = 0;
  uStack00000004 = 0;
  iVar2 = func_0x01f98c64(uVar1,uVar3,0,0);
  *(int *)(unaff_r4 + 0x3e0) = iVar2;
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x02812ee8(iVar2,0);
  if (((*(byte *)(**(int **)(_UNK_0086035c + 0x8601dc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086035c + 0x8601dc) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfec(unaff_r11 + -0x1c,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uStack00000000 = 0;
  func_0x00bcdff8(iVar2,*(undefined4 *)(unaff_r11 + -0x1c),*(undefined4 *)(unaff_r11 + -0x18),
                  *(undefined4 *)(unaff_r11 + -0x14));
  iVar2 = *(int *)(unaff_r4 + 0x3e0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x02812ee8(iVar2,0);
  func_0x00bce16c(unaff_r11 + -0x28,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uStack00000000 = 0;
  func_0x00bce178(iVar2,*(undefined4 *)(unaff_r11 + -0x28),*(undefined4 *)(unaff_r11 + -0x24),
                  *(undefined4 *)(unaff_r11 + -0x20));
  iVar2 = *(int *)(unaff_r4 + 0x3e0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x02812ee8(iVar2,0);
  if (((*(byte *)(**(int **)(_UNK_00860360 + 0x8602b4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00860360 + 0x8602b4) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfbc(&uStack00000020,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uStack00000000 = in_stack_0000002c;
  uStack00000004 = 0;
  func_0x00bce004(iVar2,uStack00000020,in_stack_00000024,in_stack_00000028);
  iVar2 = *(int *)(unaff_r4 + 0x3e0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = func_0x02090a88(iVar2,**(undefined4 **)(_UNK_00860364 + 0x860328));
  *(undefined4 *)(unaff_r4 + 0x3e4) = uVar1;
  return;
}


