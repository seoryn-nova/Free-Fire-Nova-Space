/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x102B58C
 * Type: MatchGame
 * IL2CPP signature: public bool ShowGameOpeingAnimation() { }
 * Ghidra function: FF1622_MatchGame_public_bool_ShowGameOpeingAnimation_0102B58C
 * Function entry: 0102b58c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_MatchGame_public_bool_ShowGameOpeingAnimation_0102B58C(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r4;
  undefined4 *unaff_r11;
  
  piVar1 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_0102bb4c + 0x102b59c),1);
  if (((*(byte *)(**(int **)(_UNK_0102bb50 + 0x102b5b0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0102bb50 + 0x102b5b0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x027d5e2c(**(undefined4 **)(_UNK_0102bb54 + 0x102b5d8));
  uVar3 = func_0x007b3b9c(**(undefined4 **)(_UNK_0102bb58 + 0x102b5f0),0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x019b9834(iVar2,**(undefined4 **)(_UNK_0102bb5c + 0x102b61c),uVar3,0);
  if (piVar1 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar2 != 0) && (iVar4 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar1 + 0x20)), iVar4 == 0))
  {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if (piVar1[3] == 0) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  piVar1[4] = iVar2;
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r11[-1];
  unaff_r11[-2] = unaff_r11[-5];
  unaff_r11[-3] = unaff_r11[-6];
  unaff_r11[-4] = unaff_r11[-7];
  if (*(char *)(_UNK_01f6eb58 + 0x1f6eae4) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01f6eb5c + 0x1f6eaf8),0x11b,piVar1,0);
    *(undefined1 *)(_UNK_01f6eb60 + 0x1f6eb0c) = 1;
  }
  unaff_r11[-5] = 0;
  if (((*(int *)(unaff_r4 + 8) != 0) &&
      (iVar2 = FUN_0329a454(*(int *)(unaff_r4 + 8),0x11b,unaff_r11 + -5,
                            **(undefined4 **)(_UNK_01f6eb64 + 0x1f6eb2c)), iVar2 == 1)) &&
     (unaff_r11[-5] != 0)) {
    func_0x01f6eb68(unaff_r11[-5],piVar1,0);
  }
  return;
}


