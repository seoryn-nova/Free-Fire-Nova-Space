/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8029A0
 * Type: ParachutejumpCarController
 * IL2CPP signature: public void StopBoost() { }
 * Ghidra function: FF1622_ParachutejumpCarController_public_void_StopBoost_008029A0
 * Function entry: 008029a0
 * Range source: ARM_EHABI_EXIDX_plus_next_managed_RVA
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_ParachutejumpCarController_public_void_StopBoost_008029A0
               (uint param_1,undefined4 param_2,uint param_3)

{
  bool in_ZR;
  
  if (in_ZR) {
    param_3 = param_1 & 0x1c00;
  }
                    /* WARNING: Could not recover jumptable at 0x008029a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(iRam008029ac + 0x8029b0))(param_1,param_2,param_3);
  return;
}


