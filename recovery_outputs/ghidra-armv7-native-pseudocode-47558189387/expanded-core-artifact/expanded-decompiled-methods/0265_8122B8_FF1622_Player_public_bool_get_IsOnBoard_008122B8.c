/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8122B8
 * Type: Player
 * IL2CPP signature: public bool get_IsOnBoard() { }
 * Ghidra function: FF1622_Player_public_bool_get_IsOnBoard_008122B8
 * Function entry: 008122b8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4 FF1622_Player_public_bool_get_IsOnBoard_008122B8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_r5;
  int unaff_r8;
  
  iVar1 = func_0x01c935e8(param_1,param_2,0);
  if (iVar1 == 1) {
    if (unaff_r5 == 0) {
      func_0x0079f71c(0);
    }
    *(undefined4 *)(unaff_r8 + 0x14) = *(undefined4 *)(unaff_r5 + 0x14);
  }
  return 1;
}


