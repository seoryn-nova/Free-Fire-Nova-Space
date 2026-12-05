/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C4B0C
 * Type: GameConfig
 * IL2CPP signature: public static bool get_FirebaseLogVerbose() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_FirebaseLogVerbose_011C4B0C
 * Function entry: 011c4b0c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_GameConfig_public_static_bool_get_FirebaseLogVerbose_011C4B0C
               (int param_1,int param_2,undefined1 param_3)

{
  *(undefined1 *)(param_2 + 0x80) = param_3;
  *(undefined1 *)(*(int *)(param_1 + 0x5c) + 0xb8) =
       *(undefined1 *)(*(int *)(param_1 + 0x5c) + 0x84);
  if (*(char *)(*(int *)(param_1 + 0x5c) + 0xb8) == '\0') {
    if (((*(ushort *)(param_1 + 0xbe) & 0x200) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x011c4d4c(0);
  }
  else {
    if (((*(ushort *)(param_1 + 0xbe) & 0x200) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x011c4bd0();
  }
  return;
}


