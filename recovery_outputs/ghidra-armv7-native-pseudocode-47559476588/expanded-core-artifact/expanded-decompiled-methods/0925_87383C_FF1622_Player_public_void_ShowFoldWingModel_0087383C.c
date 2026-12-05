/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x87383C
 * Type: Player
 * IL2CPP signature: public void ShowFoldWingModel(eGHwBLs CpDRv{) { }
 * Ghidra function: FF1622_Player_public_void_ShowFoldWingModel_0087383C
 * Function entry: 0087383c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_void_ShowFoldWingModel_0087383C(int param_1)

{
  int *piVar1;
  int unaff_r5;
  
  piVar1 = (int *)func_0x007add8c(**(undefined4 **)(param_1 + 0x873844));
  if (piVar1 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  (**(code **)(*piVar1 + 0xd8))(piVar1,*(undefined4 *)(*piVar1 + 0xdc));
  if (piVar1 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  func_0x007ae300(piVar1);
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01ee6898();
  return;
}


