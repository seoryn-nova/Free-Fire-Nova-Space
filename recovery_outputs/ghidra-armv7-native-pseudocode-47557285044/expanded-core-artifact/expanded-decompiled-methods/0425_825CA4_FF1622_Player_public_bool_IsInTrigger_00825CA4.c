/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x825CA4
 * Type: Player
 * IL2CPP signature: public bool IsInTrigger() { }
 * Ghidra function: FF1622_Player_public_bool_IsInTrigger_00825CA4
 * Function entry: 00825ca4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_bool_IsInTrigger_00825CA4(void)

{
  int *unaff_r4;
  undefined4 in_stack_00000000;
  undefined4 uStack00000008;
  
  uStack00000008 = in_stack_00000000;
  if (*(char *)(_UNK_012b702c + 0x12b6fbc) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_012b7030 + 0x12b6fd0),0);
    *(undefined1 *)(_UNK_012b7034 + 0x12b6fe4) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_012b7038 + 0x12b6fec) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_012b7038 + 0x12b6fec) + 0x70) == 0)) {
    func_0x00785150();
  }
                    /* WARNING: Could not recover jumptable at 0x0173ccf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*unaff_r4 + 0xf8))();
  return;
}


