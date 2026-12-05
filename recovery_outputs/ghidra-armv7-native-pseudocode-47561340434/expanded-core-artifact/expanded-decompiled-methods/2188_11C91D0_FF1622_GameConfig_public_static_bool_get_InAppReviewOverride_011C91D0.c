/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C91D0
 * Type: GameConfig
 * IL2CPP signature: public static bool get_InAppReviewOverride() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_InAppReviewOverride_011C91D0
 * Function entry: 011c91d0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_bool_get_InAppReviewOverride_011C91D0(char *param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int iVar3;
  
  if (*param_1 == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_011c9258 + 0x11c91e8));
    *(undefined1 *)(_UNK_011c925c + 0x11c91fc) = 1;
  }
  piVar1 = *(int **)(_UNK_011c9260 + 0x11c9208);
  iVar3 = *(int *)(unaff_r4 + 0x14) + unaff_r5;
  *(int *)(unaff_r4 + 0x14) = iVar3;
  iVar2 = *piVar1;
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(_UNK_011c9264 + 0x11c9238);
  }
  if (iVar3 < *(int *)(*(int *)(iVar2 + 0x5c) + 0x974)) {
    return;
  }
  if (*(char *)(_UNK_011c90f0 + 0x11c9024) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_011c90f4 + 0x11c9038));
    *(undefined1 *)(_UNK_011c90f8 + 0x11c904c) = 1;
  }
  iVar2 = **(int **)(_UNK_011c90fc + 0x11c9054);
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(_UNK_011c9100 + 0x11c907c);
  }
  if (*(char *)(*(int *)(iVar2 + 0x5c) + 0x8ae) != '\0') {
    if (((*(byte *)(**(int **)(_UNK_011c9104 + 0x11c9098) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_011c9104 + 0x11c9098) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x010f1fd4(0);
    if ((iVar2 == 0) && (iVar2 = func_0x01eedb78(0), iVar2 < 0x97)) {
      func_0x011c9318();
    }
  }
  return;
}


