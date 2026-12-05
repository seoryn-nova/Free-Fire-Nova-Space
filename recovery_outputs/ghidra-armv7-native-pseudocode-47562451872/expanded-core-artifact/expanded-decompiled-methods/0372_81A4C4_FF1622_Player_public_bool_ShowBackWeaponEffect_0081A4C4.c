/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x81A4C4
 * Type: Player
 * IL2CPP signature: public bool ShowBackWeaponEffect() { }
 * Ghidra function: FF1622_Player_public_bool_ShowBackWeaponEffect_0081A4C4
 * Function entry: 0081a4c4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_Player_public_bool_ShowBackWeaponEffect_0081A4C4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  bool in_ZR;
  
  if ((!in_ZR) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdfc8();
  if (iVar1 != 0) {
    return 0;
  }
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x00aadf54();
  iVar1 = _UNK_0081a56c;
  *(undefined4 *)(unaff_r4 + 0xc) = uVar2;
  if (((*(byte *)(**(int **)(iVar1 + 0x81a528) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar1 + 0x81a528) + 0x70) == 0)) {
    func_0x00785150();
  }
                    /* WARNING: Could not recover jumptable at 0x00bcdf3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(FUN_00bcdf44 + _UNK_00bcdf40))(uVar2,0,0);
  return uVar2;
}


