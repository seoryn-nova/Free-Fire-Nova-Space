/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x886E04
 * Type: Player
 * IL2CPP signature: public float get_PlayerArmorReduceDamageIncrement() { }
 * Ghidra function: FF1622_Player_public_float_get_PlayerArmorReduceDamageIncrement_00886E04
 * Function entry: 00886e04
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_float_get_PlayerArmorReduceDamageIncrement_00886E04
               (int param_1,uint param_2)

{
  if (((param_2 & 2) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
                    /* WARNING: Could not recover jumptable at 0x00bce35c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&SUB_00bce364 + _UNK_00bce360))();
  return;
}


