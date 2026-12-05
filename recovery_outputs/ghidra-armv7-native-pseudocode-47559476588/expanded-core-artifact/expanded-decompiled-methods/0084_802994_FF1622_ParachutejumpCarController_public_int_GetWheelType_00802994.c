/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x802994
 * Type: ParachutejumpCarController
 * IL2CPP signature: public int GetWheelType(GameObject OvVn`fc) { }
 * Ghidra function: FF1622_ParachutejumpCarController_public_int_GetWheelType_00802994
 * Function entry: 00802994
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_ParachutejumpCarController_public_int_GetWheelType_00802994
               (uint param_1,undefined4 param_2,uint param_3)

{
  bool in_ZR;
  
  if (in_ZR) {
    param_3 = param_1 & 0x15000;
  }
                    /* WARNING: Could not recover jumptable at 0x0080299c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(FF1622_ParachutejumpCarController_protected_void_Awake_008029A4 +
    _FF1622_ParachutejumpCarController_public_void_StopBoost_008029A0))(param_1,param_2,param_3);
  return;
}


