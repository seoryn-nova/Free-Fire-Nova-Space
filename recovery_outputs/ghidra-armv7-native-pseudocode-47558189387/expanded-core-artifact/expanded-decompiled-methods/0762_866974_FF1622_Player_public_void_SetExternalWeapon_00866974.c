/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x866974
 * Type: Player
 * IL2CPP signature: public void SetExternalWeapon(mMxsvC |BbeZ[~) { }
 * Ghidra function: FF1622_Player_public_void_SetExternalWeapon_00866974
 * Function entry: 00866974
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_SetExternalWeapon_00866974(char *param_1)

{
  int iVar1;
  int unaff_r4;
  int *piVar2;
  undefined4 uVar3;
  
  if (*param_1 == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00866a04 + 0x86698c));
    *(undefined1 *)(_UNK_00866a08 + 0x8669a0) = 1;
  }
  piVar2 = *(int **)(unaff_r4 + 0x208);
  iVar1 = **(int **)(_UNK_00866a0c + 0x8669ac);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(FF1622_Player_public_bool_CanCombineWeapon_008669D4 + _UNK_00866a10);
  }
  uVar3 = **(undefined4 **)(iVar1 + 0x5c);
  if (piVar2 == (int *)0x0) {
    func_0x0079f71c(0);
  }
                    /* WARNING: Could not recover jumptable at 0x0173ccf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0xf8))(piVar2,uVar3,*(undefined4 *)(*piVar2 + 0xfc));
  return;
}


