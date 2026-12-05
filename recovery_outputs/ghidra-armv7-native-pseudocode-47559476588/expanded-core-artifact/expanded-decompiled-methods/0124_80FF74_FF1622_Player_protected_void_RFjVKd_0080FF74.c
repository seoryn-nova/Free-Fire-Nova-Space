/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x80FF74
 * Type: Player
 * IL2CPP signature: protected void RFjVKd({QAb~u IyxY|Aa) { }
 * Ghidra function: FF1622_Player_protected_void_RFjVKd_0080FF74
 * Function entry: 0080ff74
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_void_RFjVKd_0080FF74(undefined4 param_1,undefined4 *param_2)

{
  int unaff_r4;
  int unaff_r5;
  
  func_0x00bce0f4(param_1,0x3e9,*param_2);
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


