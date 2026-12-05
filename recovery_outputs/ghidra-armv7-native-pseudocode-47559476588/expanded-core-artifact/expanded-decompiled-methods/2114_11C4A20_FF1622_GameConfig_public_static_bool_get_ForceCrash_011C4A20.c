/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C4A20
 * Type: GameConfig
 * IL2CPP signature: public static bool get_ForceCrash() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_ForceCrash_011C4A20
 * Function entry: 011c4a20
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_bool_get_ForceCrash_011C4A20(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (((param_2 & 2) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x027b2a90(**(undefined4 **)(_UNK_011c4bc0 + 0x11c4a50));
  if (((*(byte *)(**(int **)(_UNK_011c4bc4 + 0x11c4a64) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_011c4bc4 + 0x11c4a64) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x01368150(uVar1,1,0);
  uVar1 = func_0x007ade20(**(undefined4 **)(_UNK_011c4bc8 + 0x11c4a9c));
  func_0x01399c2c(uVar1);
  func_0x01f5942c();
  return;
}


