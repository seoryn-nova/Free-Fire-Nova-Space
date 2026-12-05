/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C948C
 * Type: GameConfig
 * IL2CPP signature: public static string get_IPRegion() { }
 * Ghidra function: FF1622_GameConfig_public_static_string_get_IPRegion_011C948C
 * Function entry: 011c948c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_string_get_IPRegion_011C948C(undefined4 param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar1;
  
  func_0x01557ac0(param_1,0);
  if (*(code **)(_UNK_029f5750 + 0x29f5700) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x029f5704. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(_UNK_029f5750 + 0x29f5700))();
    return;
  }
  UNRECOVERED_JUMPTABLE = (code *)func_0x02aecc50(&UNK_029f5754);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    uVar1 = func_0x02aecc5c(&UNK_029f5754);
    func_0x02aecb30(uVar1,0,0);
  }
  *(code **)(_UNK_029f5780 + 0x29f574c) = UNRECOVERED_JUMPTABLE;
                    /* WARNING: Could not recover jumptable at 0x029f574c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


