/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x7FFAE8
 * Type: Player
 * IL2CPP signature: public bool get_IsDieing() { }
 * Ghidra function: FF1622_Player_public_bool_get_IsDieing_007FFAE8
 * Function entry: 007ffae8
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: 1 bytes inside the indexed range were carved for overlapping functions.
 */


/* WARNING: Control flow encountered bad instruction data */

void FF1622_Player_public_bool_get_IsDieing_007FFAE8
               (undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 in_cr1;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr15;
  
  coprocessor_movefromRt(0xf,5,0,in_cr15,in_cr10);
  coprocessor_movefromRt(0xf,5,0,in_cr15,in_cr11);
  coprocessor_load2(0xf,in_cr1,0x7ffafc);
  coprocessor_load2(0,in_cr12,param_3 + 0x198);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


