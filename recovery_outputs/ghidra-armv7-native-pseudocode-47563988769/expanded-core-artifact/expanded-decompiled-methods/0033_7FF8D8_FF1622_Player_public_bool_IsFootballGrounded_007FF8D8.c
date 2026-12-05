/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x7FF8D8
 * Type: Player
 * IL2CPP signature: public bool IsFootballGrounded() { }
 * Ghidra function: FF1622_Player_public_bool_IsFootballGrounded_007FF8D8
 * Function entry: 007ff8d8
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: 2 bytes inside the indexed range were carved for overlapping functions.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_bool_IsFootballGrounded_007FF8D8(void)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 uVar3;
  int unaff_r9;
  undefined4 unaff_pc;
  undefined1 in_ZR;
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
  undefined8 uVar4;
  
  uVar4 = func_0xfeac365c();
  coprocessor_storelong2(0xf,in_cr7,0x7ff86c);
  uVar1 = (int)((ulonglong)uVar4 >> 0x20);
  if (!(bool)in_ZR) {
    uVar1 = _UNK_007fe9cd;
  }
  func_0xfeacb670((int)uVar4 + unaff_r9,uVar1);
  coprocessor_load2(0xf,in_cr1,0x7ff8f8);
  uVar1 = coprocessor_movefromRt(0xf,5,0,in_cr15,in_cr10);
  uVar3 = coprocessor_movefromRt(0xf,5,0,in_cr15,in_cr11);
  func_0xfee8b530(uVar1,extraout_r1,extraout_r2,uVar3);
  uVar4 = func_0xfea8b544();
  uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
  puVar2 = (undefined1 *)uVar4;
  coprocessor_function2(0,3,1,in_cr14,in_cr0,in_cr12);
  coprocessor_moveto2(0xf,1,uVar1,unaff_pc,in_cr7);
  if (!(bool)in_ZR) {
    puVar2 = puVar2 + 0xef;
    *puVar2 = 4;
  }
  coprocessor_moveto2(0xf,1,uVar1,unaff_pc,in_cr8);
  if ((bool)in_ZR) {
    puVar2 = puVar2 + 0xec;
    *puVar2 = 4;
  }
  uVar1 = coprocessor_movefromRt(0xf,5,0,in_cr15,in_cr9);
  func_0xfeac36a0(puVar2,uVar1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


