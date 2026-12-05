/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x872B54
 * Type: Player
 * IL2CPP signature: public bool get_CanDoubleJump() { }
 * Ghidra function: FF1622_Player_public_bool_get_CanDoubleJump_00872B54
 * Function entry: 00872b54
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_bool_get_CanDoubleJump_00872B54
               (undefined4 param_1,undefined4 param_2,code *param_3)

{
  int iVar1;
  int unaff_r5;
  
  iVar1 = (*param_3)();
  if (iVar1 == 1) {
    iVar1 = *(int *)(unaff_r5 + 0x208);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x012b5be4(iVar1);
  }
  return;
}


