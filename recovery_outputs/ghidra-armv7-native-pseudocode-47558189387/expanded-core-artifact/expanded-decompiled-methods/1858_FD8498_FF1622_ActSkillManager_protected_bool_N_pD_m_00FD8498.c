/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xFD8498
 * Type: ActSkillManager
 * IL2CPP signature: protected bool N]pDm(int YisSZ[G) { }
 * Ghidra function: FF1622_ActSkillManager_protected_bool_N_pD_m_00FD8498
 * Function entry: 00fd8498
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_ActSkillManager_protected_bool_N_pD_m_00FD8498(int param_1)

{
  char cVar1;
  int unaff_r4;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 unaff_r10;
  undefined4 *unaff_r11;
  
  if (param_1 == 0) {
LAB_00fd8554:
    iVar2 = *(int *)(unaff_r4 + 0x20);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = *(int *)(iVar2 + 0x30);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x0280a20c(iVar2,0);
  }
  else {
    iVar2 = *(int *)(unaff_r4 + 0x24);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    if (*(int *)(iVar2 + 0x14) == 0) goto LAB_00fd8554;
    iVar2 = *(int *)(unaff_r4 + 0x24);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = *(int *)(unaff_r4 + 0x20);
    cVar1 = *(char *)(iVar2 + 0x1e);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = *(int *)(iVar3 + 0x38);
    if (cVar1 == '\0') {
      iVar4 = *(int *)(unaff_r4 + 0x24);
      iVar3 = *(int *)(unaff_r4 + 0x28);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      uVar5 = *(undefined4 *)(iVar4 + 0xc);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      uVar5 = func_0x00a6f578(iVar3,uVar5,0);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      goto LAB_00fd85a4;
    }
  }
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uVar5 = 0;
LAB_00fd85a4:
  FUN_02813134(iVar2,uVar5,0);
  iVar2 = *(int *)(unaff_r4 + 0x24);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  if (*(int *)(iVar2 + 0x14) != 0) {
    return;
  }
  iVar3 = *(int *)(unaff_r4 + 0x24);
  iVar2 = *(int *)(unaff_r4 + 0x28);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  uVar5 = *(undefined4 *)(iVar3 + 0xc);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00a6f678(iVar2,uVar5,0);
  if (((*(byte *)(**(int **)(_UNK_00fd86b0 + 0xfd861c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00fd86b0 + 0xfd861c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x011c1d94(0);
  uVar5 = func_0x007b3b9c(**(undefined4 **)(_UNK_00fd86b4 + 0xfd8654),0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r10;
  unaff_r11[-2] = unaff_r11[-4];
  unaff_r11[-3] = unaff_r11[-5];
  unaff_r11[-4] = unaff_r11[-6];
  if (*(char *)(_UNK_01f6eb58 + 0x1f6eae4) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01f6eb5c + 0x1f6eaf8),0x2b9,uVar5,0);
    *(undefined1 *)(_UNK_01f6eb60 + 0x1f6eb0c) = 1;
  }
  unaff_r11[-5] = 0;
  if (((*(int *)(iVar2 + 8) != 0) &&
      (iVar2 = FUN_0329a454(*(int *)(iVar2 + 8),0x2b9,unaff_r11 + -5,
                            **(undefined4 **)(_UNK_01f6eb64 + 0x1f6eb2c)), iVar2 == 1)) &&
     (unaff_r11[-5] != 0)) {
    func_0x01f6eb68(unaff_r11[-5],uVar5,0);
  }
  return;
}


