/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x86DEF4
 * Type: Player
 * IL2CPP signature: public void SyncDriftBottleUseState(bool oIQHUuy) { }
 * Ghidra function: FF1622_Player_public_void_SyncDriftBottleUseState_0086DEF4
 * Function entry: 0086def4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_SyncDriftBottleUseState_0086DEF4(int param_1)

{
  int unaff_r4;
  int iVar1;
  undefined4 uVar2;
  int unaff_r11;
  undefined4 uStack0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  iVar1 = *(int *)(unaff_r4 + 0x414);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = *(undefined4 *)(iVar1 + 0xc);
  if (param_1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce544(param_1,uVar2,0);
  iVar1 = func_0x01f6d890();
  func_0x00bcdfec(&uStack0000001c,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bcdff8(iVar1,uStack0000001c,in_stack_00000020,in_stack_00000024);
  iVar1 = func_0x01f6d890();
  if (((*(byte *)(**(int **)(_UNK_0086e0f4 + 0x86df90) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086e0f4 + 0x86df90) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfbc(unaff_r11 + -0x60,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce004(iVar1,*(undefined4 *)(unaff_r11 + -0x60),*(undefined4 *)(unaff_r11 + -0x5c),
                  *(undefined4 *)(unaff_r11 + -0x58));
  return;
}


