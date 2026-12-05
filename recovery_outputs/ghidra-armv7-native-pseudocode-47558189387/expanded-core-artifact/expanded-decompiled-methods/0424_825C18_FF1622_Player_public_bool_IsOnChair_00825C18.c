/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x825C18
 * Type: Player
 * IL2CPP signature: public bool IsOnChair() { }
 * Ghidra function: FF1622_Player_public_bool_IsOnChair_00825C18
 * Function entry: 00825c18
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_bool_IsOnChair_00825C18(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int *piVar3;
  
  iVar1 = func_0x00bcdf38();
  piVar3 = *(int **)(unaff_r4 + 0x208);
  if (iVar1 == 1) {
    uVar2 = func_0x00821d3c();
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
  piVar3 = *(int **)(unaff_r4 + 0x208);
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


