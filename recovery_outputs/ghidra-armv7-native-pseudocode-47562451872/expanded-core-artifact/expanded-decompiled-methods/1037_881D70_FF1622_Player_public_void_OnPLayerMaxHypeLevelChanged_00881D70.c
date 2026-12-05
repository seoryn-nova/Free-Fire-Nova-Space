/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x881D70
 * Type: Player
 * IL2CPP signature: public void OnPLayerMaxHypeLevelChanged(byte l]jgxbG, byte TzzPYjI) { }
 * Ghidra function: FF1622_Player_public_void_OnPLayerMaxHypeLevelChanged_00881D70
 * Function entry: 00881d70
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_void_OnPLayerMaxHypeLevelChanged_00881D70(void)

{
  int unaff_r4;
  float *unaff_r8;
  undefined4 *unaff_r9;
  float fVar1;
  float fVar2;
  
  func_0x0079f71c(0);
  fVar2 = *unaff_r8;
  fVar1 = *(float *)(unaff_r4 + 0x24);
  *unaff_r9 = 0;
  unaff_r9[1] = fVar1 / fVar2;
  return;
}


