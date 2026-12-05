/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x128F588
 * Type: MultiControllerVehicle
 * IL2CPP signature: public override void StopParachutEffect() { }
 * Ghidra function: FF1622_MultiControllerVehicle_public_override_void_StopParachutEffect_0128F588
 * Function entry: 0128f588
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_MultiControllerVehicle_public_override_void_StopParachutEffect_0128F588(int param_1)

{
  undefined4 uVar1;
  int unaff_r6;
  
  uVar1 = func_0x007ade20(**(undefined4 **)(param_1 + 0x128f590));
  func_0x024f0408(uVar1);
  if (unaff_r6 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(unaff_r6 + 0x6c) = uVar1;
  return;
}


