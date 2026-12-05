/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x7F8C00
 * Type: Player
 * IL2CPP signature: public bool IsFoldWingGlideFalling() { }
 * Ghidra function: FF1622_Player_public_bool_IsFoldWingGlideFalling_007F8C00
 * Function entry: 007f8c00
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */

void FF1622_Player_public_bool_IsFoldWingGlideFalling_007F8C00
               (int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 unaff_r6;
  bool in_ZR;
  bool in_CY;
  undefined4 in_cr14;
  
  if (in_CY) {
    *(undefined4 *)(param_1 - (param_4 >> 1 | param_4 << 0x1f)) = unaff_r6;
  }
  if (!in_ZR) {
    coprocessor_store(4,in_cr14,param_1);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


