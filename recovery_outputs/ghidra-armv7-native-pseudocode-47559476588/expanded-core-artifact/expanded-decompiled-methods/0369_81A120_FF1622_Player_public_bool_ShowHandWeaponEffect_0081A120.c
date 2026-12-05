/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x81A120
 * Type: Player
 * IL2CPP signature: public bool ShowHandWeaponEffect() { }
 * Ghidra function: FF1622_Player_public_bool_ShowHandWeaponEffect_0081A120
 * Function entry: 0081a120
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x0081a13c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0081a15c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0081a1a4: Changing call to branch */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_bool_ShowHandWeaponEffect_0081A120(void)

{
  undefined4 uVar1;
  int in_stack_00000004;
  
  uVar1 = func_0x00819cb0();
  if ((in_stack_00000004 != 0) &&
     (func_0x0081a424(uVar1,*(undefined4 *)(in_stack_00000004 + 0x14)), in_stack_00000004 != 0)) {
    if (*(int *)(in_stack_00000004 + 0x18) == 0) {
      return;
    }
    if (in_stack_00000004 == 0) {
      func_0x0079f71c(0);
    }
    else if (*(int *)(in_stack_00000004 + 0x18) != 0) {
      func_0x02600e8c(*(int *)(in_stack_00000004 + 0x18),*(undefined4 *)(in_stack_00000004 + 0x14),
                      **(undefined4 **)(_UNK_0081a420 + 0x81a1b8));
      return;
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


