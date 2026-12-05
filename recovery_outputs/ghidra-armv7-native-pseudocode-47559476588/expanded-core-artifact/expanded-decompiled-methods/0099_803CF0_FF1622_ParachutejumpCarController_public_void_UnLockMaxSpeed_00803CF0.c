/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x803CF0
 * Type: ParachutejumpCarController
 * IL2CPP signature: public void UnLockMaxSpeed() { }
 * Ghidra function: FF1622_ParachutejumpCarController_public_void_UnLockMaxSpeed_00803CF0
 * Function entry: 00803cf0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */

void FF1622_ParachutejumpCarController_public_void_UnLockMaxSpeed_00803CF0(void)

{
  int unaff_r7;
  bool in_ZR;
  undefined4 in_cr2;
  
  if (!in_ZR) {
    coprocessor_store(6,in_cr2,unaff_r7 + -0x23c);
  }
  func_0xfe83b978();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


