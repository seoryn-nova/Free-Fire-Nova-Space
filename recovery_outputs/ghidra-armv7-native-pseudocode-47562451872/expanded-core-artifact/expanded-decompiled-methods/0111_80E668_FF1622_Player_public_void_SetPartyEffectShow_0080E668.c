/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x80E668
 * Type: Player
 * IL2CPP signature: public void SetPartyEffectShow(uint EmJdfCs = 0) { }
 * Ghidra function: FF1622_Player_public_void_SetPartyEffectShow_0080E668
 * Function entry: 0080e668
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_SetPartyEffectShow_0080E668(char *param_1)

{
  int iVar1;
  
  if (*param_1 == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0080e6e8 + 0x80e680));
    *(undefined1 *)(_UNK_0080e6ec + 0x80e694) = 1;
  }
  iVar1 = **(int **)(_UNK_0080e6f0 + 0x80e69c);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_0080e6f4 + 0x80e6c4);
  }
  **(undefined4 **)(**(int **)(_UNK_0080e6f8 + 0x80e6d4) + 0x5c) = **(undefined4 **)(iVar1 + 0x5c);
  return;
}


