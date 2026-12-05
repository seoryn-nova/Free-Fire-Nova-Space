/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2F77C
 * Type: PlayerAttributes
 * IL2CPP signature: public float get_CostHPAddDamageScale() { }
 * Ghidra function: FF1622_PlayerAttributes_public_float_get_CostHPAddDamageScale_00C2F77C
 * Function entry: 00c2f77c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_PlayerAttributes_public_float_get_CostHPAddDamageScale_00C2F77C(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int iVar2;
  int unaff_r5;
  int unaff_r6;
  undefined4 unaff_r7;
  bool in_ZR;
  
  if (in_ZR) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  *(undefined4 *)(unaff_r6 + 0x10) = unaff_r7;
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  iVar2 = *(int *)(unaff_r4 + 0xc);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x008141f4(iVar2,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x012baa20(iVar2,0,0,1);
  return;
}


