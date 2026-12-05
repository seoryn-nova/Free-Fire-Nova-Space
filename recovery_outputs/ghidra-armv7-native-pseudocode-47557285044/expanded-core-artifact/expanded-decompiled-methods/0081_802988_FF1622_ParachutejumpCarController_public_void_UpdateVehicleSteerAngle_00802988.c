/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x802988
 * Type: ParachutejumpCarController
 * IL2CPP signature: public void UpdateVehicleSteerAngle(float TflL) { }
 * Ghidra function: FF1622_ParachutejumpCarController_public_void_UpdateVehicleSteerAngle_00802988
 * Function entry: 00802988
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_ParachutejumpCarController_public_void_UpdateVehicleSteerAngle_00802988
               (uint param_1,undefined4 param_2,uint param_3)

{
  bool in_ZR;
  
  if (in_ZR) {
    param_3 = param_1 & 0xf00000;
  }
                    /* WARNING: Could not recover jumptable at 0x00802990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(FF1622_ParachutejumpCarController_public_int_GetWheelType_00802994 +
    _FF1622_ParachutejumpCarController_public_int_GetWheelType_00802994 + 4))
            (param_1,param_2,param_3);
  return;
}


