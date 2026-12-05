/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x852804
 * Type: Player
 * IL2CPP signature: protected void {w}uBG(float aixgwfQ) { }
 * Ghidra function: FF1622_Player_protected_void_w_uBG_00852804
 * Function entry: 00852804
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


float FF1622_Player_protected_void_w_uBG_00852804(int param_1)

{
  int unaff_r4;
  int iVar1;
  float fVar2;
  
  fVar2 = *(float *)(param_1 + 0x628);
  iVar1 = *(int *)(unaff_r4 + 0x2e0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  return fVar2 + *(float *)(iVar1 + 0xd0);
}


