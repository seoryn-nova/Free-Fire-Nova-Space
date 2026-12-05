/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x802970
 * Type: ParachutejumpCarController
 * IL2CPP signature: public void SetEngineTorqueRate(float dydHdTd) { }
 * Ghidra function: FF1622_ParachutejumpCarController_public_void_SetEngineTorqueRate_00802970
 * Function entry: 00802970
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_ParachutejumpCarController_public_void_SetEngineTorqueRate_00802970
               (uint param_1,undefined4 param_2,uint param_3)

{
  bool in_ZR;
  
  if (in_ZR) {
    param_3 = param_1 & 0x1b00000;
  }
                    /* WARNING: Could not recover jumptable at 0x00802978. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(FF1622_ParachutejumpCarController_public_float_GetDriverSpeedScale_0080297C +
    _FF1622_ParachutejumpCarController_public_float_GetDriverSpeedScale_0080297C + 4))
            (param_1,param_2,param_3);
  return;
}


