/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x128F524
 * Type: MultiControllerVehicle
 * IL2CPP signature: public override bool IsInParachuteJumpState() { }
 * Ghidra function: FF1622_MultiControllerVehicle_public_override_bool_IsInParachuteJumpState_0128F524
 * Function entry: 0128f524
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_MultiControllerVehicle_public_override_bool_IsInParachuteJumpState_0128F524(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int iVar2;
  
  FUN_02813134();
  iVar2 = *(int *)(unaff_r4 + 0x40);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x34);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar2,0,0);
  iVar2 = *(int *)(unaff_r4 + 0x40);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x24);
  uVar1 = func_0x007ade20(**(undefined4 **)(_UNK_0128f5f0 + 0x128f590));
  func_0x024f0408(uVar1);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar2 + 0x6c) = uVar1;
  return;
}


