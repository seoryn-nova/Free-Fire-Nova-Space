/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C3200
 * Type: GameConfig
 * IL2CPP signature: public static bool get_TestIAPBundleFirstTime() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_TestIAPBundleFirstTime_011C3200
 * Function entry: 011c3200
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_GameConfig_public_static_bool_get_TestIAPBundleFirstTime_011C3200(void)

{
  int iVar1;
  
  if (*(char *)(_UNK_011c3278 + 0x11c3214) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_011c327c + 0x11c3228));
    *(undefined1 *)(_UNK_011c3280 + 0x11c323c) = 1;
  }
  iVar1 = **(int **)(_UNK_011c3284 + 0x11c3244);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_011c3288 + 0x11c326c);
  }
  return **(undefined4 **)(iVar1 + 0x5c);
}


