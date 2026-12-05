/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C12F4
 * Type: GameConfig
 * IL2CPP signature: public static bool get_GMSDKEnableDebugLog() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_GMSDKEnableDebugLog_011C12F4
 * Function entry: 011c12f4
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_bool_get_GMSDKEnableDebugLog_011C12F4
               (undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0281319c + 0x2813150);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)func_0x02aecc50(&UNK_028131a0);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      uVar1 = func_0x02aecc5c(&UNK_028131a0);
      func_0x02aecb30(uVar1,0,0);
    }
    *(code **)(_UNK_028131d4 + 0x2813190) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02813198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_2);
  return;
}


