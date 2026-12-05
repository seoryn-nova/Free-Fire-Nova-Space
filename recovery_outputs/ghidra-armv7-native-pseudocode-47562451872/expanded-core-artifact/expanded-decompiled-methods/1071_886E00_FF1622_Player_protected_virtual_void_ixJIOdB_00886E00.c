/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x886E00
 * Type: Player
 * IL2CPP signature: protected virtual void ixJIOdB(int l]jgxbG, int TzzPYjI) { }
 * Ghidra function: FF1622_Player_protected_virtual_void_ixJIOdB_00886E00
 * Function entry: 00886e00
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_virtual_void_ixJIOdB_00886E00(int param_1)

{
  if (((*(byte *)(param_1 + 0xbf) & 2) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
                    /* WARNING: Could not recover jumptable at 0x00bce35c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&SUB_00bce364 + _UNK_00bce360))();
  return;
}


