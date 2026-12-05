/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x81210C
 * Type: Player
 * IL2CPP signature: public Transform get_HipsBoneTransform() { }
 * Ghidra function: FF1622_Player_public_Transform_get_HipsBoneTransform_0081210C
 * Function entry: 0081210c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_Player_public_Transform_get_HipsBoneTransform_0081210C(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_r5;
  
  func_0x00775e50(**(undefined4 **)(param_1 + 0x812114));
  *(undefined1 *)(_UNK_008122f0 + 0x812128) = 1;
  if (unaff_r5 == 0) {
    unaff_r5 = 0;
    func_0x0079f71c(0);
    iVar1 = func_0x0208debc(0,**(undefined4 **)(_UNK_008122f8 + 0x812164));
    func_0x0079f71c(0);
  }
  else {
    iVar1 = func_0x0208debc();
  }
  iVar2 = func_0x0208debc(unaff_r5,**(undefined4 **)(_UNK_008122fc + 0x812184));
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x10);
  if (iVar2 == 0) {
    return 1;
  }
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = *(int *)(iVar1 + 0xc);
  iVar3 = func_0x0208e284();
  iVar4 = func_0x01c935e8(iVar2,0x2b,0);
  if (iVar4 == 1) {
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    if (*(char *)(iVar6 + 0x1b0) != '\0') goto LAB_00812210;
    uVar5 = 1;
  }
  else {
LAB_00812210:
    iVar4 = func_0x01c93530(iVar2,0x2b,0);
    if (iVar4 != 1) {
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      goto LAB_00812270;
    }
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    if (*(char *)(iVar6 + 0x1b0) == '\0') goto LAB_00812270;
    uVar5 = 0;
  }
  func_0x00812304(iVar6,uVar5);
LAB_00812270:
  iVar4 = func_0x00812078(iVar6);
  if (iVar4 == 1) {
    iVar4 = func_0x01c935e8(iVar2,0x29,0);
    if (iVar4 == 1) {
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      uVar5 = *(undefined4 *)(iVar3 + 0x60);
    }
    else {
      iVar2 = func_0x01c935e8(iVar2,7,0);
      if (iVar2 != 1) {
        return 1;
      }
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      uVar5 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar1 + 0x14) = uVar5;
  }
  return 1;
}


