/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x86DE28
 * Type: COW.GamePlay.Player
 * IL2CPP signature: System.Int32 GetDeathCount()
 * Ghidra function: FF1622_COW_GamePlay_Player_System_Int32_GetDeathCount_0086DE28
 * Function entry: 0086de28
 * Range source: cpp2il_exact_disassembly
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_COW_GamePlay_Player_System_Int32_GetDeathCount_0086DE28(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  int iVar2;
  int iVar3;
  int unaff_r11;
  undefined4 uStack0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 uStack00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  
  func_0x0079f71c(0);
  iVar2 = *(int *)(unaff_r5 + 0x14);
  func_0x00bce1a8(&uStack00000028);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce910(iVar2,uStack00000028,in_stack_0000002c,in_stack_00000030);
  iVar2 = *(int *)(unaff_r4 + 0x414);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x18);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce910(iVar2);
  iVar2 = *(int *)(unaff_r4 + 0x414);
  uVar1 = func_0x00809b00();
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00d9e38c(iVar2,uVar1,0);
  iVar2 = func_0x01f6d890();
  iVar3 = *(int *)(unaff_r4 + 0x414);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = *(undefined4 *)(iVar3 + 0xc);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce544(iVar2,uVar1,0);
  iVar2 = func_0x01f6d890();
  func_0x00bcdfec(&uStack0000001c,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bcdff8(iVar2,uStack0000001c,in_stack_00000020,in_stack_00000024);
  iVar2 = func_0x01f6d890();
  if (((*(byte *)(**(int **)(_UNK_0086e0f4 + 0x86df90) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086e0f4 + 0x86df90) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfbc(unaff_r11 + -0x60,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce004(iVar2,*(undefined4 *)(unaff_r11 + -0x60),*(undefined4 *)(unaff_r11 + -0x5c),
                  *(undefined4 *)(unaff_r11 + -0x58));
  return;
}


