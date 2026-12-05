/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x7F8CC0
 * Type: Player
 * IL2CPP signature: public bool IsFiring() { }
 * Ghidra function: FF1622_Player_public_bool_IsFiring_007F8CC0
 * Function entry: 007f8cc0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */

void FF1622_Player_public_bool_IsFiring_007F8CC0(void)

{
  undefined4 unaff_r10;
  bool in_ZR;
  undefined4 in_cr0;
  undefined4 in_cr14;
  undefined4 in_cr15;
  
  if (!in_ZR) {
    coprocessor_load(6,in_cr14,unaff_r10);
  }
  coprocessor_function2(0,9,0,in_cr15,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


