/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x802D6C
 * Type: ParachutejumpCarController
 * IL2CPP signature: public void VehicleLazyFixedUpdate(float }x[tOF, float OsUltaA) { }
 * Ghidra function: FF1622_ParachutejumpCarController_public_void_VehicleLazyFixedUpdate_00802D6C
 * Function entry: 00802d6c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_ParachutejumpCarController_public_void_VehicleLazyFixedUpdate_00802D6C
               (undefined4 param_1,uint param_2)

{
  uint unaff_r7;
  bool in_ZR;
  
  if (in_ZR) {
    param_2 = unaff_r7 & 0x3e;
  }
                    /* WARNING: Could not recover jumptable at 0x00802d74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_00802d7c + _UNK_00802d78))(param_1,param_2);
  return;
}


