/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x7FFB50
 * Type: Player
 * IL2CPP signature: public bool CheckCeiling(float aG~GsH = 1000) { }
 * Ghidra function: FF1622_Player_public_bool_CheckCeiling_007FFB50
 * Function entry: 007ffb50
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: 6 bytes inside the indexed range were carved for overlapping functions.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_bool_CheckCeiling_007FFB50
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_r12;
  undefined4 unaff_pc;
  bool in_ZR;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr14;
  undefined4 in_cr15;
  
  coprocessor_load2(0xf,in_cr1,0x7ffb58);
  uVar3 = coprocessor_movefromRt(0xf,5,0,in_cr15,in_cr11);
  coprocessor_function2(0,3,1,in_cr14,in_cr0,in_cr12);
  coprocessor_moveto2(0xf,1,param_2,unaff_pc,in_cr8);
  if (!in_ZR) {
    param_2 = _UNK_007fec4d;
  }
  coprocessor_moveto2(0xf,1,param_2,unaff_pc,in_cr7);
  coprocessor_movefromRt(0xf,5,0,in_cr15,in_cr10);
  iVar1 = coprocessor_movefromRt(0xf,5,0,in_cr15,in_cr11);
  uVar2 = coprocessor_movefromRt(0xf,5,0,in_cr15,in_cr9);
  func_0xfeac3900(iVar1 + in_r12,uVar2,param_3,uVar3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


