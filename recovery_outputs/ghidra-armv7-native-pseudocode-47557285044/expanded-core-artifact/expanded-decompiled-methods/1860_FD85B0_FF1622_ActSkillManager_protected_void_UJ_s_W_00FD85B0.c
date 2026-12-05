/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xFD85B0
 * Type: ActSkillManager
 * IL2CPP signature: protected void UJ~s^W() { }
 * Ghidra function: FF1622_ActSkillManager_protected_void_UJ_s_W_00FD85B0
 * Function entry: 00fd85b0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_ActSkillManager_protected_void_UJ_s_W_00FD85B0(void)

{
  int unaff_r4;
  int iVar1;
  int unaff_r5;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r10;
  undefined4 *unaff_r11;
  
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  if (*(int *)(unaff_r5 + 0x14) != 0) {
    return;
  }
  iVar2 = *(int *)(unaff_r4 + 0x24);
  iVar1 = *(int *)(unaff_r4 + 0x28);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uVar3 = *(undefined4 *)(iVar2 + 0xc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00a6f678(iVar1,uVar3,0);
  if (((*(byte *)(**(int **)(_UNK_00fd86b0 + 0xfd861c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00fd86b0 + 0xfd861c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011c1d94(0);
  uVar3 = func_0x007b3b9c(**(undefined4 **)(_UNK_00fd86b4 + 0xfd8654),0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r10;
  unaff_r11[-2] = unaff_r11[-4];
  unaff_r11[-3] = unaff_r11[-5];
  unaff_r11[-4] = unaff_r11[-6];
  if (*(char *)(_UNK_01f6eb58 + 0x1f6eae4) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01f6eb5c + 0x1f6eaf8),0x2b9,uVar3,0);
    *(undefined1 *)(_UNK_01f6eb60 + 0x1f6eb0c) = 1;
  }
  unaff_r11[-5] = 0;
  if (((*(int *)(iVar1 + 8) != 0) &&
      (iVar1 = FUN_0329a454(*(int *)(iVar1 + 8),0x2b9,unaff_r11 + -5,
                            **(undefined4 **)(_UNK_01f6eb64 + 0x1f6eb2c)), iVar1 == 1)) &&
     (unaff_r11[-5] != 0)) {
    func_0x01f6eb68(unaff_r11[-5],uVar3,0);
  }
  return;
}


