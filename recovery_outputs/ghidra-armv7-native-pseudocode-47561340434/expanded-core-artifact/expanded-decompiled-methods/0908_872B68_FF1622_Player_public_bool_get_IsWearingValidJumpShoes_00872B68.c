/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x872B68
 * Type: Player
 * IL2CPP signature: public bool get_IsWearingValidJumpShoes() { }
 * Ghidra function: FF1622_Player_public_bool_get_IsWearingValidJumpShoes_00872B68
 * Function entry: 00872b68
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_bool_get_IsWearingValidJumpShoes_00872B68(void)

{
  int unaff_r5;
  int iVar1;
  
  iVar1 = *(int *)(unaff_r5 + 0x208);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x012b5be4(iVar1);
  return;
}


