/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x814230
 * Type: Player
 * IL2CPP signature: private void XwFd^Kj(bool wqTuwxJ) { }
 * Ghidra function: FF1622_Player_private_void_XwFd_Kj_00814230
 * Function entry: 00814230
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Possible PIC construction at 0x012b6f5c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x012b6f60) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_XwFd_Kj_00814230(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (FF1622_Player_public_void_SetVisibleOnTrainingZoneChange_00814244[_UNK_00814338] == (code)0x0)
  {
    func_0x00775e50(**(undefined4 **)(_UNK_0081433c + 0x814258));
    *(undefined1 *)(_UNK_00814340 + 0x81426c) = 1;
  }
  iVar1 = func_0x00fe6050(param_1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined1 *)(iVar1 + 0x268) = 0;
  iVar1 = func_0x00fe6050(param_1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar3 = *(undefined4 *)(iVar1 + 0x208);
  if (((*(byte *)(**(int **)(_UNK_00814344 + 0x8142c0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00814344 + 0x8142c0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdf38(uVar3,0,0);
  if (iVar1 != 1) {
    return;
  }
  iVar1 = func_0x00fe6050(param_1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  piVar2 = *(int **)(iVar1 + 0x208);
  if (piVar2 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if (*(char *)(_UNK_012b6f84 + 0x12b6ea0) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_012b6f88 + 0x12b6eb4),0);
    *(undefined1 *)(_UNK_012b6f8c + 0x12b6ec8) = 1;
  }
  iVar1 = **(int **)(_UNK_012b6f90 + 0x12b6ed0);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(&LAB_012b6ef8 + _UNK_012b6f94);
  }
  iVar1 = func_0x0173cc4c(piVar2,**(undefined4 **)(iVar1 + 0x5c),0);
  if (iVar1 == 1) {
    FUN_012b6fa4(piVar2);
  }
  iVar1 = **(int **)(_UNK_012b6f98 + 0x12b6f24);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(&LAB_012b6f4c + _UNK_012b6f9c);
  }
                    /* WARNING: Could not recover jumptable at 0x0173ccf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0xf8))
            (piVar2,*(undefined4 *)(*(int *)(iVar1 + 0x5c) + 4),*(undefined4 *)(*piVar2 + 0xfc));
  return;
}


