/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8123F0
 * Type: Player
 * IL2CPP signature: public bool get_IsPoseFallingHigh() { }
 * Ghidra function: FF1622_Player_public_bool_get_IsPoseFallingHigh_008123F0
 * Function entry: 008123f0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_bool_get_IsPoseFallingHigh_008123F0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 unaff_r4;
  int unaff_r5;
  int *unaff_r7;
  int unaff_r8;
  
  iVar1 = func_0x007add8c(**(undefined4 **)(param_1 + 0x8123fc));
  if (unaff_r7 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar1 != 0) && (iVar2 = func_0x007ae0cc(iVar1,*(undefined4 *)(*unaff_r7 + 0x20)), iVar2 == 0)
     ) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if (unaff_r7[3] == 0) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  unaff_r7[4] = iVar1;
  if (unaff_r8 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  *(undefined1 *)(unaff_r5 + 0x1b0) = unaff_r4;
  return;
}


