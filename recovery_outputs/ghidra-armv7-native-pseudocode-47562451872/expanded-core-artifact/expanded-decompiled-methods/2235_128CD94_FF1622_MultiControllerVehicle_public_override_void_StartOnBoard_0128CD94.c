/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x128CD94
 * Type: MultiControllerVehicle
 * IL2CPP signature: public override void StartOnBoard() { }
 * Ghidra function: FF1622_MultiControllerVehicle_public_override_void_StartOnBoard_0128CD94
 * Function entry: 0128cd94
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_MultiControllerVehicle_public_override_void_StartOnBoard_0128CD94(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r5;
  
  iVar1 = func_0x027d5e2c(**(undefined4 **)(param_1 + 0x128cd9c));
  uVar2 = func_0x007b3b9c(**(undefined4 **)(iRam0128cf00 + 0x128cdb4),0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x019b9834(iVar1,**(undefined4 **)(iRam0128cf04 + 0x128cde0),uVar2,0);
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00fcd8dc();
  func_0x0128cf08();
  return;
}


