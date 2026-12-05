/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x819B74
 * Type: Player
 * IL2CPP signature: public bool ShowWeaponSkin() { }
 * Ghidra function: FF1622_Player_public_bool_ShowWeaponSkin_00819B74
 * Function entry: 00819b74
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_bool_ShowWeaponSkin_00819B74(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(char *)(_UNK_00819c8c + 0x819b88) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00819c90 + 0x819b9c));
    *(undefined1 *)(_UNK_00819c94 + 0x819bb0) = 1;
  }
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 == 0) {
    uVar1 = func_0x007ade20(**(undefined4 **)(_UNK_00819c98 + 0x819bc4));
    func_0x00bce574(uVar1,**(undefined4 **)(_UNK_00819c9c + 0x819bd8));
    iVar2 = _UNK_00819ca0;
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar1 = func_0x007ade20(**(undefined4 **)(iVar2 + 0x819bf0));
    func_0x00bce0b8(uVar1,**(undefined4 **)(_UNK_00819ca4 + 0x819c04));
    iVar2 = *(int *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
  }
  if (param_2 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = *(undefined4 *)(param_2 + 8);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce580(iVar2,uVar1,param_2,**(undefined4 **)(_UNK_00819ca8 + 0x819c4c));
  iVar2 = *(int *)(param_1 + 0x14);
  uVar1 = *(undefined4 *)(param_2 + 0xc);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
                    /* WARNING: Could not recover jumptable at 0x00bce0f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(thunk_FUN_0329a454 + _UNK_00bce0fc))
            (iVar2,uVar1,param_2,**(undefined4 **)(_UNK_00819cac + 0x819c80));
  return;
}


