/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x7F8B20
 * Type: Player
 * IL2CPP signature: public bool get_IsInJetFlyDash() { }
 * Ghidra function: FF1622_Player_public_bool_get_IsInJetFlyDash_007F8B20
 * Function entry: 007f8b20
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */

void FF1622_Player_public_bool_get_IsInJetFlyDash_007F8B20
               (uint param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int unaff_r9;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined4 in_cr14;
  
  if (in_ZR || in_NG != in_OV) {
    param_3 = param_1 & unaff_r9 >> 0x16;
  }
  uVar1 = param_1;
  if (!in_ZR) {
    uVar1 = param_1 - 0x3d8;
    coprocessor_store(5,in_cr14,param_1);
  }
  func_0x00fb6b20(uVar1,param_2,param_3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


