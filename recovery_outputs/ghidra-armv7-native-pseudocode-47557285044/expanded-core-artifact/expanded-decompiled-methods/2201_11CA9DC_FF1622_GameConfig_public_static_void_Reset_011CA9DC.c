/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11CA9DC
 * Type: GameConfig
 * IL2CPP signature: public static void Reset() { }
 * Ghidra function: FF1622_GameConfig_public_static_void_Reset_011CA9DC
 * Function entry: 011ca9dc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_void_Reset_011CA9DC(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int unaff_r5;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int unaff_r9;
  int *piVar11;
  undefined4 *puVar12;
  int unaff_r11;
  undefined4 uStack00000040;
  undefined4 in_stack_00000044;
  undefined1 uStack00000050;
  
  func_0x0216dd40();
  if (unaff_r5 != 0) {
    func_0x0079f670();
  }
  iVar8 = *(int *)(unaff_r9 + 8);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0139a070(&uStack00000050,iVar8,**(undefined4 **)(_UNK_011cac14 + 0x11caa1c));
  puVar9 = *(undefined4 **)(_UNK_011cac18 + 0x11caa34);
  puVar7 = *(undefined4 **)(_UNK_011cac20 + 0x11caa3c);
  puVar10 = *(undefined4 **)(_UNK_011cac24 + 0x11caa44);
  piVar11 = *(int **)(_UNK_011cac28 + 0x11caa4c);
  puVar1 = *(undefined4 **)(_UNK_011cac2c + 0x11caa54);
  puVar2 = *(undefined4 **)(_UNK_011cac30 + 0x11caa60);
  puVar3 = *(undefined4 **)(_UNK_011cac34 + 0x11caa68);
  piVar4 = *(int **)(_UNK_011cac38 + 0x11caa74);
  puVar12 = *(undefined4 **)(_UNK_011cac3c + 0x11caa80);
  while (iVar8 = func_0x02119da0(&uStack00000050,*puVar9), iVar8 != 0) {
    func_0x02119f5c(&uStack00000040,&uStack00000050,*puVar7);
    uVar6 = *puVar10;
    *(undefined4 *)(unaff_r11 + -0x3c) = in_stack_00000044;
    *(undefined4 *)(unaff_r11 + -0x40) = uStack00000040;
    iVar8 = func_0x027f3ba4(unaff_r11 + -0x40,uVar6);
    iVar5 = *piVar11;
    if (**(int **)(iVar5 + 0x5c) == 0) {
      uVar6 = func_0x007ade20(*puVar1);
      func_0x02bcab98(uVar6,0,*puVar3,*puVar2);
      **(undefined4 **)(*piVar4 + 0x5c) = uVar6;
      iVar5 = *piVar4;
    }
    uVar6 = **(undefined4 **)(iVar5 + 0x5c);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01399ca4(iVar8,uVar6,*puVar12);
  }
  func_0x0211a230(&uStack00000050,**(undefined4 **)(_UNK_011cac1c + 0x11cab4c));
  return;
}


