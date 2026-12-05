/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1293328
 * Type: NetworkAIPawn
 * IL2CPP signature: public void SetCollisionEnable(bool wqTuwxJ) { }
 * Ghidra function: FF1622_NetworkAIPawn_public_void_SetCollisionEnable_01293328
 * Function entry: 01293328
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_NetworkAIPawn_public_void_SetCollisionEnable_01293328(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  
  uVar1 = func_0x01f271b0();
  *(undefined4 *)(unaff_r4 + 0x24) = uVar1;
  uVar1 = func_0x01f271b0();
  *(undefined4 *)(unaff_r4 + 0x28) = uVar1;
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = func_0x01f271b0();
  *(undefined4 *)(unaff_r4 + 0x2c) = uVar1;
  return;
}


