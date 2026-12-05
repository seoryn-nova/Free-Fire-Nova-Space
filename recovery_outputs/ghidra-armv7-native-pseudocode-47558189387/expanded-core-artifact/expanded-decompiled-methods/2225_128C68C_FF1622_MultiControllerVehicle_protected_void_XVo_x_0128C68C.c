/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x128C68C
 * Type: MultiControllerVehicle
 * IL2CPP signature: protected void ^XVox}(VehicleControllerInterface qitlpK, VehicleControllerInterface jpWUHP) { }
 * Ghidra function: FF1622_MultiControllerVehicle_protected_void_XVo_x_0128C68C
 * Function entry: 0128c68c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_MultiControllerVehicle_protected_void_XVo_x_0128C68C(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  uVar1 = func_0x007a068c();
  func_0x0079f670(uVar1,0,0);
  *(undefined4 *)(unaff_r5 + 0x10) = unaff_r4;
  if ((unaff_r6 != 0) && (iVar2 = func_0x007ae0cc(), iVar2 == 0)) {
    uVar1 = func_0x007a0dd8();
    func_0x0079f670(uVar1,0,0);
  }
  if (*(uint *)(unaff_r5 + 0xc) < 2) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  *(int *)(unaff_r5 + 0x14) = unaff_r6;
  if (unaff_r7 == 0) {
    func_0x0079f71c(0);
  }
  func_0x019b9834();
  if (unaff_r8 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4();
  return;
}


