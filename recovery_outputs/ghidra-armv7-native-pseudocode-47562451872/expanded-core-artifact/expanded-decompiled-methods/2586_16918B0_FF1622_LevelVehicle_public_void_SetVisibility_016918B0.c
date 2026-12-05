/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x16918B0
 * Type: LevelVehicle
 * IL2CPP signature: public void SetVisibility(uint UOhq{XI, bool lyabLZX) { }
 * Ghidra function: FF1622_LevelVehicle_public_void_SetVisibility_016918B0
 * Function entry: 016918b0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_LevelVehicle_public_void_SetVisibility_016918B0(int *param_1,int param_2,int param_3)

{
  func_0x01666f74();
  if (param_2 == param_3) {
    return;
  }
  if (param_3 == 2) {
                    /* WARNING: Could not recover jumptable at 0x016918ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x210))(param_1,*(undefined4 *)(*param_1 + 0x214));
    return;
  }
  return;
}


