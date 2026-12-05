/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x80FFA8
 * Type: Player
 * IL2CPP signature: public ulong get_ServiceGroupID() { }
 * Ghidra function: FF1622_Player_public_ulong_get_ServiceGroupID_0080FFA8
 * Function entry: 0080ffa8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_ulong_get_ServiceGroupID_0080FFA8(void)

{
  int unaff_r4;
  int unaff_r5;
  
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


