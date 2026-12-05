/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x80297C
 * Type: ParachutejumpCarController
 * IL2CPP signature: public float GetDriverSpeedScale() { }
 * Ghidra function: FF1622_ParachutejumpCarController_public_float_GetDriverSpeedScale_0080297C
 * Function entry: 0080297c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_ParachutejumpCarController_public_float_GetDriverSpeedScale_0080297C
               (uint param_1,undefined4 param_2,uint param_3)

{
  bool in_ZR;
  
  if (in_ZR) {
    param_3 = param_1 & 0x4c0000;
  }
                    /* WARNING: Could not recover jumptable at 0x00802984. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(FF1622_ParachutejumpCarController_public_void_VehicleLasyUpdate_0080298C +
    _FF1622_ParachutejumpCarController_public_void_UpdateVehicleSteerAngle_00802988))
            (param_1,param_2,param_3);
  return;
}


