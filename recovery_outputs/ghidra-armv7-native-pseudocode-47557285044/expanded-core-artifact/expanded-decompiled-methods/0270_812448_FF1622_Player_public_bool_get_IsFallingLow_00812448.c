/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x812448
 * Type: Player
 * IL2CPP signature: public bool get_IsFallingLow() { }
 * Ghidra function: FF1622_Player_public_bool_get_IsFallingLow_00812448
 * Function entry: 00812448
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_bool_get_IsFallingLow_00812448(int param_1)

{
  undefined4 uVar1;
  undefined1 unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  if (param_1 == 0) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  *(undefined4 *)(unaff_r7 + 0x10) = unaff_r6;
  if (unaff_r8 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  *(undefined1 *)(unaff_r5 + 0x1b0) = unaff_r4;
  return;
}


