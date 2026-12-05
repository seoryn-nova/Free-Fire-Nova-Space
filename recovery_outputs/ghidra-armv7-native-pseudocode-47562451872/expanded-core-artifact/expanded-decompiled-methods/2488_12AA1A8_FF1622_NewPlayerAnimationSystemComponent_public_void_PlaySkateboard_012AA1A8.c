/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12AA1A8
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public void PlaySkateboard() { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_void_PlaySkateboard_012AA1A8
 * Function entry: 012aa1a8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NewPlayerAnimationSystemComponent_public_void_PlaySkateboard_012AA1A8(void)

{
  int iVar1;
  int unaff_r4;
  bool in_ZR;
  undefined4 uStack00000004;
  
  if (in_ZR) {
    func_0x00775e50(**(undefined4 **)(_UNK_012aa244 + 0x12aa1b8));
    *(undefined1 *)(_UNK_012aa248 + 0x12aa1cc) = 1;
  }
  uStack00000004 = 0;
  iVar1 = **(int **)(_UNK_012aa24c + 0x12aa1dc);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_012aa250 + 0x12aa204);
  }
  uStack00000004 = **(undefined4 **)(iVar1 + 0x5c);
  func_0x00f082bc(*(undefined4 *)(unaff_r4 + 100),*(undefined4 *)(unaff_r4 + 0x128),&uStack00000004,
                  *(undefined4 *)(unaff_r4 + 0x134));
  func_0x012aa254();
  return;
}


