/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x82581C
 * Type: Player
 * IL2CPP signature: private void KqMkDcA(LevelMovePlatform kVF^H) { }
 * Ghidra function: FF1622_Player_private_void_KqMkDcA_0082581C
 * Function entry: 0082581c
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_private_void_KqMkDcA_0082581C(void)

{
  int iVar1;
  int unaff_r4;
  
  func_0x0079f71c(0);
  func_0x01f943a8();
  iVar1 = iRam008258cc;
  *(undefined4 *)(unaff_r4 + 0x43c) = 0;
  iVar1 = **(int **)(iVar1 + 0x825850);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(iRam008258d0 + 0x825878);
  }
  *(undefined4 *)(unaff_r4 + 0x440) = **(undefined4 **)(iVar1 + 0x5c);
  return;
}


