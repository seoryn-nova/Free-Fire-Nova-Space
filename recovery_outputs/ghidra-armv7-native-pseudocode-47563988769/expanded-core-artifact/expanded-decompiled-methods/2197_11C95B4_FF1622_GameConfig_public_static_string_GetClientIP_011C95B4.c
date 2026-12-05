/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C95B4
 * Type: GameConfig
 * IL2CPP signature: public static string GetClientIP() { }
 * Ghidra function: FF1622_GameConfig_public_static_string_GetClientIP_011C95B4
 * Function entry: 011c95b4
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


bool FF1622_GameConfig_public_static_string_GetClientIP_011C95B4(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (*(char *)(param_1 + 0x11c95bc) == '\0') {
    func_0x00775e50(**(undefined4 **)(iRam011c9674 + 0x11c95d0));
    *(undefined1 *)(iRam011c9678 + 0x11c95e4) = 1;
  }
  iVar1 = **(int **)(iRam011c967c + 0x11c95ec);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(iRam011c9680 + 0x11c9614);
  }
  if (*(char *)(*(int *)(iVar1 + 0x5c) + 0x8af) == '\0') {
    bVar2 = false;
  }
  else {
    if (((*(byte *)(**(int **)(iRam011c9684 + 0x11c9630) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam011c9684 + 0x11c9630) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x010f1fd4(0);
    bVar2 = iVar1 == 0;
  }
  return bVar2;
}


