/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x818CFC
 * Type: Player
 * IL2CPP signature: private void BiEic{C() { }
 * Ghidra function: FF1622_Player_private_void_BiEic_C_00818CFC
 * Function entry: 00818cfc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_BiEic_C_00818CFC(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  int unaff_r9;
  uint uVar19;
  int unaff_r11;
  undefined4 uStack00000040;
  undefined4 uStack00000044;
  undefined4 uStack00000048;
  
  iVar1 = func_0x00bce514();
  uVar19 = 0;
  piVar2 = *(int **)(_UNK_008191d8 + 0x818d24);
  piVar3 = *(int **)(_UNK_008191dc + 0x818d30);
  piVar4 = *(int **)(_UNK_008191e0 + 0x818d3c);
  piVar5 = *(int **)(_UNK_008191e4 + 0x818d48);
  puVar6 = *(undefined4 **)(_UNK_008191ec + 0x818d54);
  piVar7 = *(int **)(_UNK_008191e8 + 0x818d60);
  while( true ) {
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    if ((int)*(uint *)(iVar1 + 0xc) <= (int)uVar19) break;
    if (*(uint *)(iVar1 + 0xc) <= uVar19) {
      uVar8 = func_0x007a068c();
      func_0x0079f670(uVar8,0,0);
    }
    iVar18 = *(int *)(iVar1 + 0x10 + uVar19 * 4);
    if (iVar18 == 0) {
      func_0x0079f71c(0);
    }
    uVar8 = func_0x0280a20c(iVar18,0);
    if (((*(byte *)(*piVar2 + 0xbf) & 2) != 0) && (*(int *)(*piVar2 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar9 = func_0x00bcdfc8(uVar8);
    if (iVar9 == 0) {
      uVar8 = func_0x0280a20c(unaff_r9,0);
      if (iVar18 == 0) {
        func_0x0079f71c(0);
      }
      uVar17 = *(undefined4 *)(iVar18 + 0xc);
      if (((*(byte *)(*piVar3 + 0xbf) & 2) != 0) && (*(int *)(*piVar3 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar9 = func_0x01f6e358(uVar8,uVar17,0);
      if (((*(byte *)(*piVar4 + 0xbf) & 2) != 0) && (*(int *)(*piVar4 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar10 = func_0x00bcdf38(iVar9,0,0);
      if (iVar10 == 1) {
        iVar10 = func_0x0280a17c(iVar18,0);
        if (iVar10 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bce520(unaff_r11 + -0x34,iVar10,0);
        uVar8 = *(undefined4 *)(unaff_r11 + -0x34);
        uVar17 = *(undefined4 *)(unaff_r11 + -0x30);
        uVar11 = *(undefined4 *)(unaff_r11 + -0x2c);
        if (iVar10 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bce52c(unaff_r11 + -0x44,iVar10,0);
        uVar12 = *(undefined4 *)(unaff_r11 + -0x44);
        uVar13 = *(undefined4 *)(unaff_r11 + -0x40);
        uVar14 = *(undefined4 *)(unaff_r11 + -0x3c);
        func_0x0280a20c(iVar18,0);
        iVar15 = func_0x008191f0();
        if (iVar10 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bce538(unaff_r11 + -0x50,iVar10,0);
        uStack00000048 = *(undefined4 *)(unaff_r11 + -0x50);
        uStack00000044 = *(undefined4 *)(unaff_r11 + -0x4c);
        uStack00000040 = *(undefined4 *)(unaff_r11 + -0x48);
        if (iVar15 == 1) {
          iVar16 = func_0x0280a17c(unaff_r9,0);
          if (iVar16 == 0) {
            func_0x0079f71c(0);
          }
          func_0x00bce3b8(unaff_r11 + -0x44,iVar16,0);
          if (((*(byte *)(*piVar5 + 0xbf) & 2) != 0) && (*(int *)(*piVar5 + 0x70) == 0)) {
            func_0x00785150();
          }
          func_0x00bcdfa4(unaff_r11 + -0x34,uStack00000048,uStack00000044,uStack00000040);
          uStack00000048 = *(undefined4 *)(unaff_r11 + -0x34);
          uStack00000044 = *(undefined4 *)(unaff_r11 + -0x30);
          uStack00000040 = *(undefined4 *)(unaff_r11 + -0x2c);
        }
        if (iVar10 == 0) {
          func_0x0079f71c(0);
          func_0x00bce544(0,iVar9,0);
          func_0x0079f71c(0);
        }
        else {
          func_0x00bce544(iVar10,iVar9,0);
        }
        func_0x00bcdff8(iVar10,uVar8,uVar17,uVar11);
        if (iVar10 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bce004(iVar10,uVar12,uVar13,uVar14);
        if (iVar15 == 1) {
          if (iVar10 == 0) {
            func_0x0079f71c(0);
          }
          func_0x00bce178(iVar10,uStack00000048,uStack00000044,uStack00000040);
        }
        if (*(char *)(iVar18 + 0x10) != '\0') {
          if (iVar10 == 0) {
            func_0x0079f71c(0);
          }
          func_0x00bce538(unaff_r11 + -0x44,iVar10,0);
          if (iVar9 == 0) {
            func_0x0079f71c(0);
          }
          func_0x00bce538(unaff_r11 + -0x34,iVar9,0);
          if (((*(byte *)(*piVar7 + 0xbf) & 2) != 0) && (*(int *)(*piVar7 + 0x70) == 0)) {
            func_0x00785150();
          }
          func_0x00bcdfa4(unaff_r11 + -0x50,*(undefined4 *)(unaff_r11 + -0x44),
                          *(undefined4 *)(unaff_r11 + -0x40),*(undefined4 *)(unaff_r11 + -0x3c));
          if (iVar10 == 0) {
            func_0x0079f71c(0);
          }
          func_0x00bce178(iVar10,*(undefined4 *)(unaff_r11 + -0x50),
                          *(undefined4 *)(unaff_r11 + -0x4c),*(undefined4 *)(unaff_r11 + -0x48));
        }
        iVar9 = *(int *)(unaff_r9 + 0x10);
        uVar8 = func_0x0280a20c(iVar18,0);
        if (iVar9 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bce238(iVar9,uVar8,*puVar6);
      }
    }
    uVar19 = uVar19 + 1;
  }
  return;
}


