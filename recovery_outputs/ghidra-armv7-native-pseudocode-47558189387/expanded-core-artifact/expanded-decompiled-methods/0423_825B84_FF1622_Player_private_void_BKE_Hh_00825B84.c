/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x825B84
 * Type: Player
 * IL2CPP signature: private void BKE}Hh(LevelEmote atO}Pkb) { }
 * Ghidra function: FF1622_Player_private_void_BKE_Hh_00825B84
 * Function entry: 00825b84
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_BKE_Hh_00825B84(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  if (*(char *)(_UNK_00825cb4 + 0x825ba8) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00825cb8 + 0x825bbc));
    *(undefined1 *)(_UNK_00825cbc + 0x825bd0) = 1;
  }
  iVar1 = *(int *)(param_1 + 0x208);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x012bb48c(iVar1,0);
  uVar2 = *(undefined4 *)(param_1 + 0x2cc);
  if (((*(byte *)(**(int **)(_UNK_00825cc0 + 0x825bfc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00825cc0 + 0x825bfc) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdf38(uVar2,0,0);
  piVar3 = *(int **)(param_1 + 0x208);
  if (iVar1 == 1) {
    uVar2 = func_0x00821d3c(param_1);
    if (piVar3 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    (**(code **)(*piVar3 + 0x148))(piVar3,uVar2,*(undefined4 *)(*piVar3 + 0x14c));
  }
  else {
    if (piVar3 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    (**(code **)(*piVar3 + 0x150))(piVar3,*(undefined4 *)(*piVar3 + 0x154));
  }
  piVar3 = *(int **)(param_1 + 0x208);
  if (piVar3 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if (*(char *)(_UNK_012b702c + 0x12b6fbc) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_012b7030 + 0x12b6fd0),0);
    *(undefined1 *)(_UNK_012b7034 + 0x12b6fe4) = 1;
  }
  iVar1 = **(int **)(_UNK_012b7038 + 0x12b6fec);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_012b703c + 0x12b7014);
  }
                    /* WARNING: Could not recover jumptable at 0x0173ccf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar3 + 0xf8))
            (piVar3,**(undefined4 **)(iVar1 + 0x5c),*(undefined4 *)(*piVar3 + 0xfc));
  return;
}


