/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x7F6654
 * Type: Player
 * IL2CPP signature: public bool get_IsDriver() { }
 * Ghidra function: FF1622_Player_public_bool_get_IsDriver_007F6654
 * Function entry: 007f6654
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */

void FF1622_Player_public_bool_get_IsDriver_007F6654
               (undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 unaff_r4;
  undefined4 unaff_r6;
  bool in_OV;
  
  if (in_OV) {
    *(undefined4 *)(param_3 + -4) = unaff_r6;
    *(undefined4 *)(param_3 + -8) = unaff_r4;
    *(undefined4 *)(param_3 + -0xc) = param_4;
    *(int *)(param_3 + -0x10) = param_3;
    *(undefined4 *)(param_3 + -0x14) = param_1;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


