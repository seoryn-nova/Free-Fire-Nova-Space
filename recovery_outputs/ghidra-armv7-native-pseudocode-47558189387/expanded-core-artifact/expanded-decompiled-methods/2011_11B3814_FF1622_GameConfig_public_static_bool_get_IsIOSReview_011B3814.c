/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11B3814
 * Type: GameConfig
 * IL2CPP signature: public static bool get_IsIOSReview() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_IsIOSReview_011B3814
 * Function entry: 011b3814
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_bool_get_IsIOSReview_011B3814(void)

{
  undefined4 uVar1;
  bool in_ZR;
  
  if (in_ZR) {
    func_0x00785150();
  }
  func_0x013530f4();
  if (*(int *)(*(int *)(**(int **)(_UNK_011b38b4 + 0x11b3834) + 0x5c) + 0x68) == 6) {
    if (((*(byte *)(**(int **)(_UNK_011b38b8 + 0x11b3850) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_011b38b8 + 0x11b3850) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar1 = func_0x013530f4(**(undefined4 **)(_UNK_011b38bc + 0x11b387c),0);
    func_0x011b203c(uVar1,2);
  }
  return;
}


