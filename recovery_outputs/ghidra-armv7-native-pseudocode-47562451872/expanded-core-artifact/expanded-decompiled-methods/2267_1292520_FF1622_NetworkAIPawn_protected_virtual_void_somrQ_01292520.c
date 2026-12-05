/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1292520
 * Type: NetworkAIPawn
 * IL2CPP signature: protected virtual void ^}somrQ(uint l]jgxbG, uint TzzPYjI) { }
 * Ghidra function: FF1622_NetworkAIPawn_protected_virtual_void_somrQ_01292520
 * Function entry: 01292520
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkAIPawn_protected_virtual_void_somrQ_01292520
               (undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  
  uVar1 = func_0x01f271b0(param_1,*param_2);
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
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = func_0x01f271b0();
  *(undefined4 *)(unaff_r4 + 0x2c) = uVar1;
  return;
}


