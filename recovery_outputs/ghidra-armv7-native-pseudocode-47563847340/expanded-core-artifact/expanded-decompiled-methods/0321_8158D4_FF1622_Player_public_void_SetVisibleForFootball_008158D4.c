/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8158D4
 * Type: Player
 * IL2CPP signature: public void SetVisibleForFootball(bool wLdlWCv) { }
 * Ghidra function: FF1622_Player_public_void_SetVisibleForFootball_008158D4
 * Function entry: 008158d4
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_SetVisibleForFootball_008158D4(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  float unaff_s16;
  
  func_0x0081571c();
  if (((*(byte *)(**(int **)(iRam00815a34 + 0x8158e4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00815a34 + 0x8158e4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01f91f70();
  if (iVar1 == 0) {
    uVar2 = *(undefined4 *)(unaff_r4 + 0x3c);
    if (((*(byte *)(**(int **)(iRam00815a3c + 0x815938) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam00815a3c + 0x815938) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x00bcdfc8(uVar2,0,0);
    if (iVar1 == 1) {
      uVar2 = *(undefined4 *)(unaff_r4 + 0x38);
      if (((*(byte *)(**(int **)(iRam00815a40 + 0x81597c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00815a40 + 0x81597c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x00bcdf38(uVar2,0,0);
      if (iVar1 == 1) {
        iVar1 = *(int *)(unaff_r4 + 0x38);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        uVar2 = func_0x02812ee8(iVar1,0);
        *(undefined4 *)(unaff_r4 + 0x3c) = uVar2;
      }
    }
    func_0x00815aa0();
    if (fRam00815a44 <= unaff_s16) {
      func_0x00815e40();
                    /* WARNING: Could not recover jumptable at 0x00bce2fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&SUB_00bce304 + _UNK_00bce300))();
      return;
    }
  }
  iVar1 = *(int *)(unaff_r4 + 0x4c);
  if (iVar1 == 0) {
    return;
  }
  *(undefined4 *)(unaff_r4 + 0x4c) = 0;
  func_0x00bce430(iVar1,0);
  iVar1 = *(int *)(unaff_r4 + 0x38);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x028131d8(iVar1,0);
  if (iVar1 == 0) {
    *(undefined4 *)(unaff_r4 + 0x14) = 0;
  }
  return;
}


