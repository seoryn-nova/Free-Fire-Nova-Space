/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C92BC
 * Type: GameConfig
 * IL2CPP signature: public static bool get_InAppReviewEnabled() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_InAppReviewEnabled_011C92BC
 * Function entry: 011c92bc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_bool_get_InAppReviewEnabled_011C92BC(int *param_1)

{
  int iVar1;
  int unaff_r5;
  
  iVar1 = *param_1;
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_011c9314 + 0x11c92e8);
  }
  if (unaff_r5 < *(int *)(*(int *)(iVar1 + 0x5c) + 0x978)) {
    return;
  }
  if (*(char *)(_UNK_011c90f0 + 0x11c9024) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_011c90f4 + 0x11c9038));
    *(undefined1 *)(_UNK_011c90f8 + 0x11c904c) = 1;
  }
  iVar1 = **(int **)(_UNK_011c90fc + 0x11c9054);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_011c9100 + 0x11c907c);
  }
  if (*(char *)(*(int *)(iVar1 + 0x5c) + 0x8ae) != '\0') {
    if (((*(byte *)(**(int **)(_UNK_011c9104 + 0x11c9098) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_011c9104 + 0x11c9098) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x010f1fd4(0);
    if ((iVar1 == 0) && (iVar1 = func_0x01eedb78(0), iVar1 < 0x97)) {
      func_0x011c9318();
    }
  }
  return;
}


