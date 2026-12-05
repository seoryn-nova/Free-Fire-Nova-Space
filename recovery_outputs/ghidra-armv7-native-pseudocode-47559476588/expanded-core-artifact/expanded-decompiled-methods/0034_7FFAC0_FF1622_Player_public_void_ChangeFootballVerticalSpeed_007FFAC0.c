/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x7FFAC0
 * Type: Player
 * IL2CPP signature: public void ChangeFootballVerticalSpeed(float ]M[tdcT) { }
 * Ghidra function: FF1622_Player_public_void_ChangeFootballVerticalSpeed_007FFAC0
 * Function entry: 007ffac0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_ChangeFootballVerticalSpeed_007FFAC0
               (undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r8;
  undefined1 unaff_lr;
  undefined4 unaff_pc;
  bool in_ZR;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr7;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr14;
  undefined4 in_cr15;
  
  iVar1 = coprocessor_movefromRt(0xf,5,0,in_cr15,in_cr10);
  coprocessor_movefromRt(0xf,5,0,in_cr15,in_cr9);
  coprocessor_function2(0,3,1,in_cr14,in_cr0,in_cr12);
  coprocessor_moveto2(0xf,1,param_2,unaff_pc,in_cr7);
  coprocessor_movefromRt(0xf,5,0,in_cr15,in_cr15);
  if (!in_ZR) {
    *(undefined1 *)(iVar1 + 0xec) = unaff_lr;
  }
  uVar2 = coprocessor_movefromRt(0xf,5,0,in_cr15,in_cr9);
  coprocessor_moveto2(0xf,1,uVar2,unaff_r8,in_cr9);
  coprocessor_movefromRt(0xf,5,0,in_cr15,in_cr10);
  coprocessor_movefromRt(0xf,5,0,in_cr15,in_cr11);
  coprocessor_load2(0xf,in_cr1,0x7ffafc);
  coprocessor_load2(0,in_cr12,param_3 + 0x198);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


