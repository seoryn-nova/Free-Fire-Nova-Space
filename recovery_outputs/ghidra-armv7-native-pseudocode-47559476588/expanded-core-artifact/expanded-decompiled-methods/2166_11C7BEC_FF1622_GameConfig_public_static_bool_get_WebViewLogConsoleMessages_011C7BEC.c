/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C7BEC
 * Type: GameConfig
 * IL2CPP signature: public static bool get_WebViewLogConsoleMessages() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_WebViewLogConsoleMessages_011C7BEC
 * Function entry: 011c7bec
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FF1622_GameConfig_public_static_bool_get_WebViewLogConsoleMessages_011C7BEC
               (int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    if (((*(byte *)(**(int **)(_UNK_011c7c8c + 0x11c7c00) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_011c7c8c + 0x11c7c00) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x010f1fd4(0);
    if (iVar1 == 0) {
      return true;
    }
    param_1 = **(int **)(_UNK_011c7c90 + 0x11c7c3c);
  }
  if (((*(byte *)(param_1 + 0xbf) & 2) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
    param_1 = **(int **)(_UNK_011c7c94 + 0x11c7c64);
  }
  return *(char *)(*(int *)(param_1 + 0x5c) + 0x935) != '\0';
}


