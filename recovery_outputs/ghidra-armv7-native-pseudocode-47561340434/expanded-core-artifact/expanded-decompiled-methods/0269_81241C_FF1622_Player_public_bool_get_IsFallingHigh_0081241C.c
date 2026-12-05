/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x81241C
 * Type: Player
 * IL2CPP signature: public bool get_IsFallingHigh() { }
 * Ghidra function: FF1622_Player_public_bool_get_IsFallingHigh_0081241C
 * Function entry: 0081241c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_bool_get_IsFallingHigh_0081241C(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  iVar1 = func_0x007ae0cc();
  if (iVar1 == 0) {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if (*(int *)(unaff_r7 + 0xc) == 0) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  *(undefined4 *)(unaff_r7 + 0x10) = unaff_r6;
  if (unaff_r8 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  *(undefined1 *)(unaff_r5 + 0x1b0) = unaff_r4;
  return;
}


