/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8029A0
 * Type: ParachutejumpCarController
 * IL2CPP signature: public void StopBoost() { }
 * Ghidra function: FF1622_ParachutejumpCarController_public_void_StopBoost_008029A0
 * Function entry: 008029a0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_ParachutejumpCarController_public_void_StopBoost_008029A0
               (uint param_1,undefined4 param_2,uint param_3)

{
  bool in_ZR;
  
  if (in_ZR) {
    param_3 = param_1 & 0x1c00;
  }
                    /* WARNING: Could not recover jumptable at 0x008029a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_008029b0 + _UNK_008029ac))(param_1,param_2,param_3);
  return;
}


