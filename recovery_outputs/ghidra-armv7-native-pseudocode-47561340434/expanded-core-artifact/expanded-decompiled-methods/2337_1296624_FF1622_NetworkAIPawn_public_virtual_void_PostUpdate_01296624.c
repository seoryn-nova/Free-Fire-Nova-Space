/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1296624
 * Type: NetworkAIPawn
 * IL2CPP signature: public virtual void PostUpdate(float }x[tOF, float OsUltaA) { }
 * Ghidra function: FF1622_NetworkAIPawn_public_virtual_void_PostUpdate_01296624
 * Function entry: 01296624
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkAIPawn_public_virtual_void_PostUpdate_01296624(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  
  uVar1 = func_0x01f271b0();
  *(undefined4 *)(unaff_r4 + 0x1c) = uVar1;
  uVar1 = func_0x01f271b0();
  *(undefined4 *)(unaff_r4 + 0x20) = uVar1;
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
    uVar1 = func_0x01f271b0();
    *(undefined4 *)(unaff_r4 + 0x24) = uVar1;
    func_0x0079f71c(0);
  }
  else {
    uVar1 = func_0x01f271b0();
    *(undefined4 *)(unaff_r4 + 0x24) = uVar1;
  }
  uVar1 = func_0x01f271b0();
  *(undefined4 *)(unaff_r4 + 0x28) = uVar1;
  return;
}


