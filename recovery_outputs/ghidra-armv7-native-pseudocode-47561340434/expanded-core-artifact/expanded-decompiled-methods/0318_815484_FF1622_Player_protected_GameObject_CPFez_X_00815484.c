/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x815484
 * Type: Player
 * IL2CPP signature: protected GameObject CPFezX() { }
 * Ghidra function: FF1622_Player_protected_GameObject_CPFez_X_00815484
 * Function entry: 00815484
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


uint FF1622_Player_protected_GameObject_CPFez_X_00815484(int param_1)

{
  if (param_1 - 1U < 9) {
    return 0x11fU >> (param_1 - 1U & 0xff) & 1;
  }
  return 0;
}


