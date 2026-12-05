/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x80FFB0
 * Type: Player
 * IL2CPP signature: protected void WCSe~(ulong IyxY|Aa) { }
 * Ghidra function: FF1622_Player_protected_void_WCSe_0080FFB0
 * Function entry: 0080ffb0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_void_WCSe_0080FFB0(void)

{
  int unaff_r4;
  undefined4 unaff_r5;
  bool in_ZR;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  func_0x00bce0f4();
  *(undefined4 *)(unaff_r4 + 0x30) = unaff_r5;
                    /* WARNING: Could not recover jumptable at 0x00bcdf48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_00bcdf50 + _UNK_00bcdf4c))();
  return;
}


