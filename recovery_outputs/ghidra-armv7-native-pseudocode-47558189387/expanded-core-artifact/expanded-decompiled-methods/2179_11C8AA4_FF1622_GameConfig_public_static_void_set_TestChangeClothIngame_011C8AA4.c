/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C8AA4
 * Type: GameConfig
 * IL2CPP signature: public static void set_TestChangeClothIngame(bool value) { }
 * Ghidra function: FF1622_GameConfig_public_static_void_set_TestChangeClothIngame_011C8AA4
 * Function entry: 011c8aa4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4
FF1622_GameConfig_public_static_void_set_TestChangeClothIngame_011C8AA4
          (int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 in_r12;
  bool in_ZR;
  
  if (in_ZR) {
    param_4 = 3;
  }
  if (param_4 == 4) {
    *(undefined4 *)(param_1 + 0x10) = in_r12;
  }
  else if (param_4 == 3) {
    *(undefined4 *)(param_1 + 8) = 0;
    param_2 = 1;
    if (*(char *)(param_1 + 0xc) == '\0') {
      *(undefined4 *)(param_1 + 0x10) = 1;
    }
  }
  return param_2;
}


