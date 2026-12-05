/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x81D380
 * Type: Player
 * IL2CPP signature: public void OnGetOutCatapult(LevelCatapult ROp~r[w) { }
 * Ghidra function: FF1622_Player_public_void_OnGetOutCatapult_0081D380
 * Function entry: 0081d380
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FF1622_Player_public_void_OnGetOutCatapult_0081D380(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int unaff_r5;
  int iVar2;
  
  if (*(char *)(_UNK_0081d420 + 0x81d390) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0081d424 + 0x81d3a4));
    *(undefined1 *)(_UNK_0081d428 + 0x81d3b8) = 1;
  }
  iVar2 = *(int *)(unaff_r5 + 0xd0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x00bce61c(iVar2,param_2,**(undefined4 **)(_UNK_0081d42c + 0x81d3d8));
  if (iVar2 != 1) {
    return 0;
  }
  iVar2 = *(int *)(unaff_r5 + 0xd0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
                    /* WARNING: Could not recover jumptable at 0x00bce62c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)(&SUB_00bce634 + _UNK_00bce630))
                    (iVar2,param_2,**(undefined4 **)(_UNK_0081d430 + 0x81d40c));
  return uVar1;
}


