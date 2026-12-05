/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C3038
 * Type: GameConfig
 * IL2CPP signature: public static int get_TestIAPBundleDuration() { }
 * Ghidra function: FF1622_GameConfig_public_static_int_get_TestIAPBundleDuration_011C3038
 * Function entry: 011c3038
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_int_get_TestIAPBundleDuration_011C3038(void)

{
  undefined4 uVar1;
  uint uVar2;
  int *unaff_r5;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  
  uVar1 = func_0x007a0650(uStack00000004);
  func_0x0079f670(uVar1,0,0);
  func_0x007dba24(&uStack00000004);
  func_0x0079f71c(0);
  uVar2 = (uint)*(byte *)(**(int **)(_UNK_011c314c + 0x11c3068) + 0xb8);
  if ((*(byte *)(*unaff_r5 + 0xb8) < uVar2) ||
     (*(int *)(*(int *)(*unaff_r5 + 100) + uVar2 * 4 + -4) != **(int **)(_UNK_011c314c + 0x11c3068))
     ) {
    func_0x007d5514();
    uVar1 = func_0x007a0650(in_stack_00000000);
    func_0x0079f670(uVar1,0,0);
    uVar1 = func_0x007dba24();
    func_0x007dba24();
                    /* WARNING: Could not recover jumptable at 0x0058f048. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR____Zsbnsi_Wjxzrj_040f1094)(uVar1);
    return;
  }
  if (((*(byte *)(**(int **)(_UNK_011c3150 + 0x11c30a0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_011c3150 + 0x11c30a0) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x027a4704();
  return;
}


