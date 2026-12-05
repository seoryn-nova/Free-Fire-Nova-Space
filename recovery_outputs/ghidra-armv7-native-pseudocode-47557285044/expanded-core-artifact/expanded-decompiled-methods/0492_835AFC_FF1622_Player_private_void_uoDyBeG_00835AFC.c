/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x835AFC
 * Type: Player
 * IL2CPP signature: private void uoDyBeG(float }x[tOF, float OsUltaA) { }
 * Ghidra function: FF1622_Player_private_void_uoDyBeG_00835AFC
 * Function entry: 00835afc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_uoDyBeG_00835AFC(void)

{
  int unaff_r4;
  int iVar1;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  
  func_0x0079f71c();
  func_0x0167e470();
  iVar1 = *(int *)(unaff_r4 + 0x2ac);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
                    /* WARNING: Could not recover jumptable at 0x00bce950. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&SUB_00bce958 + _UNK_00bce954))
            (iVar1,in_stack_00000018,in_stack_0000001c,**(undefined4 **)(_UNK_00835b80 + 0x835b48));
  return;
}


