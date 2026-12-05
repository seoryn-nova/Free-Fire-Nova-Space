/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8196E8
 * Type: Player
 * IL2CPP signature: public void ShowShieldAttackedEffect(Player SwdqkVR) { }
 * Ghidra function: FF1622_Player_public_void_ShowShieldAttackedEffect_008196E8
 * Function entry: 008196e8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_ShowShieldAttackedEffect_008196E8(undefined4 *param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  (*(code *)*param_1)();
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02804f8c + 0x2804f40);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)func_0x02aecc50(&UNK_02804f90);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      uVar1 = func_0x02aecc5c(&UNK_02804f90);
      func_0x02aecb30(uVar1,0,0);
    }
    *(code **)(_UNK_02804fc4 + 0x2804f80) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02804f88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


