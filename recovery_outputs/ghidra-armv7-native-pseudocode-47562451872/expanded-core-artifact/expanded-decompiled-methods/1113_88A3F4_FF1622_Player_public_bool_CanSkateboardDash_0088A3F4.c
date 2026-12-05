/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x88A3F4
 * Type: Player
 * IL2CPP signature: public bool CanSkateboardDash() { }
 * Ghidra function: FF1622_Player_public_bool_CanSkateboardDash_0088A3F4
 * Function entry: 0088a3f4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_Player_public_bool_CanSkateboardDash_0088A3F4(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(_UNK_0088a458 + 0x88a408) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0088a45c + 0x88a41c));
    *(undefined1 *)(_UNK_0088a460 + 0x88a430) = 1;
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    return 0;
  }
  uVar1 = func_0x01f240c4(*(int *)(param_1 + 0x20),0x39,**(undefined4 **)(_UNK_0088a464 + 0x88a444))
  ;
  return uVar1;
}


