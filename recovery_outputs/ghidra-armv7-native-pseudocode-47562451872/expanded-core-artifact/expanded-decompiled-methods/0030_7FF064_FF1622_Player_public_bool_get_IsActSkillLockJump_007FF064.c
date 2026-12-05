/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x7FF064
 * Type: Player
 * IL2CPP signature: public bool get_IsActSkillLockJump() { }
 * Ghidra function: FF1622_Player_public_bool_get_IsActSkillLockJump_007FF064
 * Function entry: 007ff064
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */

void FF1622_Player_public_bool_get_IsActSkillLockJump_007FF064
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined1 param_5)

{
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_lr;
  bool in_ZR;
  undefined4 in_cr0;
  undefined4 in_cr10;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined4 in_cr15;
  undefined1 uStack00000000;
  
  if (in_ZR) {
    param_2 = coproc_movefrom_Peripheral_System(0,in_cr13,5);
    coproc_movefrom_Peripheral_System(0,in_cr14,5);
    coproc_movefrom_Peripheral_System(0,in_cr15,5);
  }
  else {
    coprocessor_moveto(5,7,6,&param_5,in_cr15,in_cr10);
  }
  coprocessor_moveto(9,4,0,unaff_r5,in_cr15,in_cr14);
  if (in_ZR) {
    coprocessor_load(8,in_cr0,unaff_lr);
  }
  else {
    coprocessor_moveto(9,4,0,unaff_r4,in_cr13,in_cr12);
    coprocessor_moveto(0xf,1,0,param_2,in_cr14,in_cr12);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


