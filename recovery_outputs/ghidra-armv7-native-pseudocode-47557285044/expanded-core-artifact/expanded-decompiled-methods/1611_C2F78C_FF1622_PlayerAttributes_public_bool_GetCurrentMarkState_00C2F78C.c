/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2F78C
 * Type: PlayerAttributes
 * IL2CPP signature: public bool GetCurrentMarkState(uint sfSvu) { }
 * Ghidra function: FF1622_PlayerAttributes_public_bool_GetCurrentMarkState_00C2F78C
 * Function entry: 00c2f78c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_PlayerAttributes_public_bool_GetCurrentMarkState_00C2F78C(void)

{
  int unaff_r4;
  int iVar1;
  int unaff_r5;
  int unaff_r6;
  undefined4 unaff_r7;
  
  func_0x0079f670();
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


