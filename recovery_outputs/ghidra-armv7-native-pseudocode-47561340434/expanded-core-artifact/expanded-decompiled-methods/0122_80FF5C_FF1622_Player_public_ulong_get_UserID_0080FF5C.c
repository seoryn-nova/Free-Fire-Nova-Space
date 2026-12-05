/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x80FF5C
 * Type: Player
 * IL2CPP signature: public ulong get_UserID() { }
 * Ghidra function: FF1622_Player_public_ulong_get_UserID_0080FF5C
 * Function entry: 0080ff5c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_ulong_get_UserID_0080FF5C(void)

{
  int unaff_r4;
  int unaff_r5;
  
  func_0x00bce0f4();
  func_0x0079f71c(0);
  func_0x00bce0f4();
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce0f4();
  *(int *)(unaff_r4 + 0x30) = unaff_r5;
                    /* WARNING: Could not recover jumptable at 0x00bcdf48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_00bcdf50 + _UNK_00bcdf4c))();
  return;
}


