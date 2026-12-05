/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x128BBD0
 * Type: MultiControllerVehicle
 * IL2CPP signature: public override void LockSpeed() { }
 * Ghidra function: FF1622_MultiControllerVehicle_public_override_void_LockSpeed_0128BBD0
 * Function entry: 0128bbd0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_MultiControllerVehicle_public_override_void_LockSpeed_0128BBD0
               (undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  
  uVar1 = func_0x01f271b0(param_1,*param_2);
  *(undefined4 *)(unaff_r4 + 0x1c) = uVar1;
  uVar1 = func_0x01f271b0();
  *(undefined4 *)(unaff_r4 + 0x20) = uVar1;
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = func_0x01f271b0();
  *(undefined4 *)(unaff_r4 + 0x24) = uVar1;
  return;
}


