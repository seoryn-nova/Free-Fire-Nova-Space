/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C8FF8
 * Type: GameConfig
 * IL2CPP signature: public static bool get_UMALogDetails3P() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_UMALogDetails3P_011C8FF8
 * Function entry: 011c8ff8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_bool_get_UMALogDetails3P_011C8FF8
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint unaff_r7;
  int unaff_r9;
  bool in_ZR;
  bool in_CY;
  bool bVar2;
  
  bVar2 = in_CY;
  if (in_ZR) {
    bVar2 = unaff_r7 < 0xc2000 || 0xc2000 - unaff_r7 < (uint)in_CY;
  }
  if (in_ZR && unaff_r7 + !in_CY == 0xc2000) {
    param_4 = -(unaff_r9 + (uint)!bVar2);
  }
  if (*(char *)(_UNK_011c90f0 + 0x11c9024) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_011c90f4 + 0x11c9038),param_2,param_3,param_4);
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
      func_0x011c9318(param_1,1,0,0);
    }
  }
  return;
}


