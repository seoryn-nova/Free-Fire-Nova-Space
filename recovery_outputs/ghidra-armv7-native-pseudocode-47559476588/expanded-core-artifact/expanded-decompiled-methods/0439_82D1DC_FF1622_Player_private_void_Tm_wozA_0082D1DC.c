/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x82D1DC
 * Type: Player
 * IL2CPP signature: private void TmwozA() { }
 * Ghidra function: FF1622_Player_private_void_Tm_wozA_0082D1DC
 * Function entry: 0082d1dc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_private_void_Tm_wozA_0082D1DC(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  bool in_ZR;
  
  if (in_ZR) {
    uVar1 = func_0x007a0dd8();
    func_0x0079f670(uVar1,0,0);
  }
  if (*(int *)(unaff_r7 + 0xc) == 0) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  *(undefined4 *)(unaff_r7 + 0x10) = unaff_r6;
  if (unaff_r8 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  *(char *)(unaff_r4 + 0x6ec) = (char)unaff_r5;
  if ((unaff_r5 != 0) && (iVar2 = func_0x0082ad38(), iVar2 == 1)) {
    uVar1 = func_0x00bce028(0);
    *(undefined4 *)(unaff_r4 + 0x6f0) = uVar1;
  }
  return;
}


