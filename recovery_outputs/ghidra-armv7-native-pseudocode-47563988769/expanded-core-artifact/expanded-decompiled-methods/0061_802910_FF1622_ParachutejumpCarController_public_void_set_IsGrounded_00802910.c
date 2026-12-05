/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x802910
 * Type: ParachutejumpCarController
 * IL2CPP signature: public void set_IsGrounded(bool IyxY|Aa) { }
 * Ghidra function: FF1622_ParachutejumpCarController_public_void_set_IsGrounded_00802910
 * Function entry: 00802910
 * Range source: ARM_EHABI_EXIDX_plus_next_managed_RVA
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_ParachutejumpCarController_public_void_set_IsGrounded_00802910
               (undefined4 param_1,int param_2)

{
  bool in_ZR;
  
  if (in_ZR) {
    param_2 = (int)cRam008029b0;
  }
                    /* WARNING: Could not recover jumptable at 0x00802918. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(FF1622_ParachutejumpCarController_public_void_set_CurEngineRPM_00802920 +
    FF1622_ParachutejumpCarController_public_bool_get_IsGrounded_00802918))(param_1,param_2);
  return;
}


