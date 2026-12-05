/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C91D0
 * Type: GameConfig
 * IL2CPP signature: public static bool get_InAppReviewOverride() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_InAppReviewOverride_011C91D0
 * Function entry: 011c91d0
 * Range source: ARM_EHABI_EXIDX_plus_next_managed_RVA
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_GameConfig_public_static_bool_get_InAppReviewOverride_011C91D0(char *param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int iVar3;
  
  if (*param_1 == '\0') {
    func_0x00775e50(**(undefined4 **)(iRam011c9258 + 0x11c91e8));
    *(undefined1 *)(iRam011c925c + 0x11c91fc) = 1;
  }
  piVar1 = *(int **)(iRam011c9260 + 0x11c9208);
  iVar3 = *(int *)(unaff_r4 + 0x14) + unaff_r5;
  *(int *)(unaff_r4 + 0x14) = iVar3;
  iVar2 = *piVar1;
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(iRam011c9264 + 0x11c9238);
  }
  if (iVar3 < *(int *)(*(int *)(iVar2 + 0x5c) + 0x974)) {
    return;
  }
  if (*(char *)(iRam011c90f0 + 0x11c9024) == '\0') {
    func_0x00775e50(**(undefined4 **)(iRam011c90f4 + 0x11c9038));
    *(undefined1 *)(iRam011c90f8 + 0x11c904c) = 1;
  }
  iVar2 = **(int **)(iRam011c90fc + 0x11c9054);
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(iRam011c9100 + 0x11c907c);
  }
  if (*(char *)(*(int *)(iVar2 + 0x5c) + 0x8ae) != '\0') {
    if (((*(byte *)(**(int **)(iRam011c9104 + 0x11c9098) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam011c9104 + 0x11c9098) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x010f1fd4(0);
    if ((iVar2 == 0) && (iVar2 = func_0x01eedb78(0), iVar2 < 0x97)) {
      func_0x011c9318();
    }
  }
  return;
}


