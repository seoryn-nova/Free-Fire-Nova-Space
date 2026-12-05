/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2F784
 * Type: PlayerAttributes
 * IL2CPP signature: public void set_CostHPAddDamageScale(float IyxY|Aa) { }
 * Ghidra function: FF1622_PlayerAttributes_public_void_set_CostHPAddDamageScale_00C2F784
 * Function entry: 00c2f784
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_PlayerAttributes_public_void_set_CostHPAddDamageScale_00C2F784(undefined4 param_1)

{
  int unaff_r4;
  int iVar1;
  int unaff_r5;
  int unaff_r6;
  undefined4 unaff_r7;
  
  func_0x0079f670(param_1,0,0);
  *(undefined4 *)(unaff_r6 + 0x10) = unaff_r7;
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  iVar1 = *(int *)(unaff_r4 + 0xc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x008141f4(iVar1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x012baa20(iVar1,0,0,1);
  return;
}


