/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x82D71C
 * Type: Player
 * IL2CPP signature: private void ybtrO{w() { }
 * Ghidra function: FF1622_Player_private_void_ybtrO_w_0082D71C
 * Function entry: 0082d71c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_private_void_ybtrO_w_0082D71C(int *param_1)

{
  int iVar1;
  
  iVar1 = func_0x00809b00();
  if ((iVar1 == 1) && (iVar1 = func_0x0083dfc4(param_1), iVar1 == 1)) {
    (**(code **)(*param_1 + 0x778))(param_1,1,10,*(undefined4 *)(*param_1 + 0x77c));
  }
  param_1[199] = 0;
  return;
}


