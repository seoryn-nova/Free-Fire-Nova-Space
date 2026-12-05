/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x86EC8C
 * Type: Player
 * IL2CPP signature: public virtual void PlayMusicComboEffect(bool ZXp~], ResourceID sfWzXT) { }
 * Ghidra function: FF1622_Player_public_virtual_void_PlayMusicComboEffect_0086EC8C
 * Function entry: 0086ec8c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_virtual_void_PlayMusicComboEffect_0086EC8C(void)

{
  int iVar1;
  int unaff_r7;
  int unaff_r11;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  int iStack0000000c;
  undefined4 uStack00000010;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  
  iStack0000000c = unaff_r11 + -0x20;
  uStack00000008 = *(undefined4 *)(*(int *)(**(int **)(_UNK_0086ed94 + 0x86ec98) + 0x5c) + 8);
  uStack00000000 = in_stack_0000002c;
  uStack00000004 = in_stack_00000030;
  uStack00000010 = 0;
  iVar1 = func_0x00cf29f8(*(undefined4 *)(unaff_r11 + -0x44),*(undefined4 *)(unaff_r11 + -0x40),
                          *(undefined4 *)(unaff_r11 + -0x3c),in_stack_00000028);
  if ((iVar1 == 1) && (*(int *)(unaff_r11 + -0x20) == 0)) {
    func_0x0079f71c(0);
  }
  uStack00000000 = 0;
  func_0x01f6d974();
  iVar1 = *(int *)(unaff_r7 + 0x7c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00b849fc(iVar1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce43c(&uStack00000018,iVar1,0);
  uStack00000000 = in_stack_00000024;
  func_0x00820f18();
  return;
}


