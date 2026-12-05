/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8121C4
 * Type: Player
 * IL2CPP signature: protected Transform qIyAEs() { }
 * Ghidra function: FF1622_Player_protected_Transform_qIyAEs_008121C4
 * Function entry: 008121c4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4 FF1622_Player_protected_Transform_qIyAEs_008121C4(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r8;
  
  iVar4 = *(int *)(unaff_r8 + 0xc);
  iVar1 = func_0x0208e284();
  iVar2 = func_0x01c935e8();
  if (iVar2 == 1) {
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    if (*(char *)(iVar4 + 0x1b0) != '\0') goto LAB_00812210;
    uVar3 = 1;
  }
  else {
LAB_00812210:
    iVar2 = func_0x01c93530();
    if (iVar2 != 1) {
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      goto LAB_00812270;
    }
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    if (*(char *)(iVar4 + 0x1b0) == '\0') goto LAB_00812270;
    uVar3 = 0;
  }
  func_0x00812304(iVar4,uVar3);
LAB_00812270:
  iVar2 = func_0x00812078(iVar4);
  if (iVar2 == 1) {
    iVar2 = func_0x01c935e8();
    if (iVar2 == 1) {
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uVar3 = *(undefined4 *)(iVar1 + 0x60);
    }
    else {
      iVar2 = func_0x01c935e8();
      if (iVar2 != 1) {
        return 1;
      }
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uVar3 = *(undefined4 *)(iVar1 + 0x14);
    }
    *(undefined4 *)(unaff_r8 + 0x14) = uVar3;
  }
  return 1;
}


