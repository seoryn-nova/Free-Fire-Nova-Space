/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x818C10
 * Type: Player
 * IL2CPP signature: protected void wOazrev() { }
 * Ghidra function: FF1622_Player_protected_void_wOazrev_00818C10
 * Function entry: 00818c10
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_void_wOazrev_00818C10
               (int param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  undefined4 *puVar14;
  int *piVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint unaff_r4;
  int iVar21;
  undefined4 uVar22;
  int iVar23;
  uint uVar24;
  bool in_ZR;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (in_ZR) {
    param_4 = unaff_r4 | 0x1d00;
  }
  if (*(char *)(_UNK_008191bc + 0x818c54) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_008191c0 + 0x818c68),param_2,param_3,param_4);
    *(undefined1 *)(_UNK_008191c4 + 0x818c7c) = 1;
  }
  iVar21 = *(int *)(param_1 + 0x10);
  if (iVar21 == 0) {
    iVar21 = func_0x007ade20(**(undefined4 **)(_UNK_008191c8 + 0x818c90));
    func_0x00bce1d8(iVar21,**(undefined4 **)(_UNK_008191cc + 0x818ca4));
    *(int *)(param_1 + 0x10) = iVar21;
    if (iVar21 == 0) {
      iVar21 = 0;
      func_0x0079f71c(0);
    }
  }
  func_0x00bce238(iVar21,param_2,**(undefined4 **)(_UNK_008191d0 + 0x818cd4));
  if (param_2 == 0) {
    func_0x0079f71c(0);
  }
  iVar21 = func_0x00bce514(param_2,**(undefined4 **)(_UNK_008191d4 + 0x818cf8));
  uVar24 = 0;
  piVar10 = *(int **)(_UNK_008191d8 + 0x818d24);
  piVar11 = *(int **)(_UNK_008191dc + 0x818d30);
  piVar12 = *(int **)(_UNK_008191e0 + 0x818d3c);
  piVar13 = *(int **)(_UNK_008191e4 + 0x818d48);
  puVar14 = *(undefined4 **)(_UNK_008191ec + 0x818d54);
  piVar15 = *(int **)(_UNK_008191e8 + 0x818d60);
  while( true ) {
    if (iVar21 == 0) {
      func_0x0079f71c(0);
    }
    if ((int)*(uint *)(iVar21 + 0xc) <= (int)uVar24) break;
    if (*(uint *)(iVar21 + 0xc) <= uVar24) {
      uVar16 = func_0x007a068c();
      func_0x0079f670(uVar16,0,0);
    }
    iVar23 = *(int *)(iVar21 + 0x10 + uVar24 * 4);
    if (iVar23 == 0) {
      func_0x0079f71c(0);
    }
    uVar16 = func_0x0280a20c(iVar23,0);
    if (((*(byte *)(*piVar10 + 0xbf) & 2) != 0) && (*(int *)(*piVar10 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar17 = func_0x00bcdfc8(uVar16,param_2,0);
    if (iVar17 == 0) {
      uVar16 = func_0x0280a20c(param_1,0);
      if (iVar23 == 0) {
        func_0x0079f71c(0);
      }
      uVar22 = *(undefined4 *)(iVar23 + 0xc);
      if (((*(byte *)(*piVar11 + 0xbf) & 2) != 0) && (*(int *)(*piVar11 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar17 = func_0x01f6e358(uVar16,uVar22,0);
      if (((*(byte *)(*piVar12 + 0xbf) & 2) != 0) && (*(int *)(*piVar12 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar18 = func_0x00bcdf38(iVar17,0,0);
      if (iVar18 == 1) {
        iVar18 = func_0x0280a17c(iVar23,0);
        if (iVar18 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bce520(&uStack_3c,iVar18,0);
        uVar9 = uStack_34;
        uVar22 = uStack_38;
        uVar16 = uStack_3c;
        if (iVar18 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bce52c(&uStack_4c,iVar18,0);
        uVar8 = uStack_40;
        uVar7 = uStack_44;
        uVar6 = uStack_48;
        uVar4 = uStack_4c;
        func_0x0280a20c(iVar23,0);
        iVar19 = func_0x008191f0();
        if (iVar18 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bce538(&uStack_58,iVar18,0);
        uVar3 = uStack_50;
        uVar2 = uStack_54;
        uVar1 = uStack_58;
        uStack_68 = uStack_58;
        uStack_6c = uStack_54;
        uStack_70 = uStack_50;
        if (iVar19 == 1) {
          iVar20 = func_0x0280a17c(param_1,0);
          if (iVar20 == 0) {
            func_0x0079f71c(0);
          }
          func_0x00bce3b8(&uStack_4c,iVar20,0);
          uVar5 = uStack_4c;
          if (((*(byte *)(*piVar13 + 0xbf) & 2) != 0) && (*(int *)(*piVar13 + 0x70) == 0)) {
            func_0x00785150();
          }
          func_0x00bcdfa4(&uStack_3c,uVar1,uVar2,uVar3,uVar5,0);
          uStack_68 = uStack_3c;
          uStack_6c = uStack_38;
          uStack_70 = uStack_34;
        }
        if (iVar18 == 0) {
          func_0x0079f71c(0);
          func_0x00bce544(0,iVar17,0);
          func_0x0079f71c(0);
        }
        else {
          func_0x00bce544(iVar18,iVar17,0);
        }
        func_0x00bcdff8(iVar18,uVar16,uVar22,uVar9,0);
        if (iVar18 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bce004(iVar18,uVar4,uVar6,uVar7,uVar8,0);
        if (iVar19 == 1) {
          if (iVar18 == 0) {
            func_0x0079f71c(0);
          }
          func_0x00bce178(iVar18,uStack_68,uStack_6c,uStack_70,0);
        }
        if (*(char *)(iVar23 + 0x10) != '\0') {
          if (iVar18 == 0) {
            func_0x0079f71c(0);
          }
          func_0x00bce538(&uStack_4c,iVar18,0);
          if (iVar17 == 0) {
            func_0x0079f71c(0);
          }
          func_0x00bce538(&uStack_3c,iVar17,0);
          uVar16 = uStack_3c;
          if (((*(byte *)(*piVar15 + 0xbf) & 2) != 0) && (*(int *)(*piVar15 + 0x70) == 0)) {
            func_0x00785150();
          }
          func_0x00bcdfa4(&uStack_58,uStack_4c,uStack_48,uStack_44,uVar16,0);
          if (iVar18 == 0) {
            func_0x0079f71c(0);
          }
          func_0x00bce178(iVar18,uStack_58,uStack_54,uStack_50,0);
        }
        iVar17 = *(int *)(param_1 + 0x10);
        uVar16 = func_0x0280a20c(iVar23,0);
        if (iVar17 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bce238(iVar17,uVar16,*puVar14);
      }
    }
    uVar24 = uVar24 + 1;
  }
  return;
}


