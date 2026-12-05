/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x167FB68
 * Type: LevelReviveTower
 * IL2CPP signature: protected override void OnUserDefineReplicationInfo() { }
 * Ghidra function: FF1622_LevelReviveTower_protected_override_void_OnUserDefineReplicationInfo_0167FB68
 * Function entry: 0167fb68
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_LevelReviveTower_protected_override_void_OnUserDefineReplicationInfo_0167FB68(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int unaff_r4;
  undefined4 uVar8;
  uint unaff_r5;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  undefined4 unaff_r7;
  int iVar12;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 uVar13;
  undefined4 *unaff_r11;
  bool in_ZR;
  
  if (in_ZR) {
    func_0x00785150();
  }
  iVar1 = func_0x011def1c(0);
  if (iVar1 == 1) {
    iVar1 = func_0x007ade20(**(undefined4 **)(_UNK_0167fc70 + 0x167fb8c));
    func_0x0249e11c(iVar1,0);
    uVar2 = func_0x00d3f0ec();
    if (iVar1 == 0) {
      func_0x0079f71c(0);
      uRam0000000c = uVar2;
      func_0x0079f71c(0);
    }
    else {
      *(undefined4 *)(iVar1 + 0xc) = uVar2;
    }
    iVar4 = _UNK_0167fc74;
    *(uint *)(iVar1 + 0x14) = unaff_r5 & 0xffff;
    if (((*(byte *)(**(int **)(iVar4 + 0x167fc20) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar4 + 0x167fc20) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x011df0ac(200,iVar1,2,0);
    return;
  }
  uVar3 = func_0x0167fc78();
  if (unaff_r5 < uVar3) {
    iVar1 = func_0x0167fc78();
    iVar1 = iVar1 - unaff_r5;
  }
  else {
    iVar1 = 0;
  }
  uVar2 = unaff_r11[-2];
  uVar13 = unaff_r11[-1];
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r11[-3];
  unaff_r11[-2] = unaff_r11[-4];
  if (*(char *)(_UNK_0167fd58 + 0x167fd0c) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0167fd5c + 0x167fd20));
    *(undefined1 *)(_UNK_0167fd60 + 0x167fd34) = 1;
  }
  iVar4 = *(int *)(unaff_r4 + 0x20);
  if (iVar4 == 0) {
    return;
  }
  iVar7 = **(int **)(_UNK_0167fd64 + 0x167fd4c);
  uVar8 = unaff_r11[-2];
  uVar9 = unaff_r11[-1];
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = uVar13;
  unaff_r11[-2] = unaff_r9;
  unaff_r11[-3] = unaff_r8;
  unaff_r11[-4] = unaff_r7;
  unaff_r11[-5] = uVar2;
  unaff_r11[-6] = uVar9;
  unaff_r11[-7] = uVar8;
  if (*(char *)(_UNK_01e6720c + 0x1e66e60) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01e67210 + 0x1e66e78));
    *(undefined1 *)(_UNK_01e67214 + 0x1e66e8c) = 1;
  }
  unaff_r11[-8] = 0;
  uVar3 = *(uint *)(iVar4 + 0xc);
  iVar10 = (int)uVar3 >> 0x1f;
  if ((int)-(iVar10 + (uint)(1 < uVar3)) < 0 !=
      (SBORROW4(0,iVar10) != SBORROW4(-iVar10,(uint)(1 < uVar3)))) {
    iVar10 = *(int *)(iVar4 + 8);
    if (iVar10 == 0) {
      func_0x0079f71c(0,uVar3,1 - uVar3);
    }
    if (*(uint *)(iVar10 + 0xc) < 2) {
      uVar2 = func_0x007a068c();
      func_0x0079f670(uVar2,0,0);
    }
    iVar10 = *(int *)(iVar10 + 0x14);
    if (iVar10 != 0) {
      uVar2 = *(undefined4 *)(iVar10 + 0xc);
      unaff_r11[-9] = iVar1;
      iVar12 = **(int **)(iVar7 + 0x18);
      if ((*(byte *)(iVar12 + 0xbe) & 1) == 0) {
        func_0x0076b2c8(iVar12);
      }
      uVar13 = func_0x007add8c(iVar12,unaff_r11 + -9);
      iVar12 = func_0x024313c4(uVar2,uVar13,0);
      if (iVar12 == 0) {
        uVar2 = *(undefined4 *)(iVar10 + 0xc);
        unaff_r11[-9] = iVar1;
        iVar1 = **(int **)(iVar7 + 0x18);
        if ((*(byte *)(iVar1 + 0xbe) & 1) == 0) {
          func_0x0076b2c8(iVar1);
        }
        uVar13 = func_0x007add8c(iVar1,unaff_r11 + -9);
        *(undefined4 *)(iVar10 + 0xc) = uVar13;
        iVar1 = *(int *)(iVar4 + 0x10);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = FUN_0329a454(iVar1,1,unaff_r11 + -8,**(undefined4 **)(_UNK_01e67218 + 0x1e66f84));
        if (unaff_r11[-8] != 0 && iVar1 != 0) {
          piVar5 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_01e6721c + 0x1e66fac),2);
          iVar1 = **(int **)(iVar7 + 0x18);
          if ((*(byte *)(iVar1 + 0xbe) & 1) == 0) {
            func_0x0076b2c8(iVar1);
          }
          puVar6 = (undefined4 *)func_0x006733fc(uVar2,iVar1);
          unaff_r11[-9] = *puVar6;
          iVar1 = **(int **)(iVar7 + 0x18);
          if ((*(byte *)(iVar1 + 0xbe) & 1) == 0) {
            func_0x0076b2c8(iVar1);
          }
          iVar1 = func_0x007add8c(iVar1,unaff_r11 + -9);
          if (piVar5 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          if ((iVar1 != 0) &&
             (iVar4 = func_0x007ae0cc(iVar1,*(undefined4 *)(*piVar5 + 0x20)), iVar4 == 0)) {
            uVar2 = func_0x007a0dd8();
            func_0x0079f670(uVar2,0,0);
          }
          if (piVar5[3] == 0) {
            uVar2 = func_0x007a068c();
            func_0x0079f670(uVar2,0,0);
          }
          piVar5[4] = iVar1;
          uVar2 = *(undefined4 *)(iVar10 + 0xc);
          iVar1 = **(int **)(iVar7 + 0x18);
          if ((*(byte *)(iVar1 + 0xbe) & 1) == 0) {
            func_0x0076b2c8(iVar1);
          }
          puVar6 = (undefined4 *)func_0x006733fc(uVar2,iVar1);
          unaff_r11[-10] = *puVar6;
          iVar1 = **(int **)(iVar7 + 0x18);
          if ((*(byte *)(iVar1 + 0xbe) & 1) == 0) {
            func_0x0076b2c8(iVar1);
          }
          iVar1 = func_0x007add8c(iVar1,unaff_r11 + -10);
          if ((iVar1 != 0) &&
             (iVar4 = func_0x007ae0cc(iVar1,*(undefined4 *)(*piVar5 + 0x20)), iVar4 == 0)) {
            uVar2 = func_0x007a0dd8();
            func_0x0079f670(uVar2,0,0);
          }
          if ((uint)piVar5[3] < 2) {
            uVar2 = func_0x007a068c();
            func_0x0079f670(uVar2,0,0);
          }
          piVar5[5] = iVar1;
          piVar11 = (int *)unaff_r11[-8];
          if (piVar11 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          iVar1 = (**(code **)(*piVar11 + 0x100))(piVar11,*(undefined4 *)(*piVar11 + 0x104));
          uVar3 = 0;
          while( true ) {
            if (iVar1 == 0) {
              func_0x0079f71c(0);
            }
            if ((int)*(uint *)(iVar1 + 0xc) <= (int)uVar3) break;
            if (*(uint *)(iVar1 + 0xc) <= uVar3) {
              uVar2 = func_0x007a068c();
              func_0x0079f670(uVar2,0,0);
            }
            iVar4 = *(int *)(iVar1 + 0x10 + uVar3 * 4);
            if (iVar4 == 0) {
              func_0x0079f71c(0);
              iVar7 = func_0x0298b730(0,0);
              func_0x0079f71c(0);
            }
            else {
              iVar7 = func_0x0298b730(iVar4,0);
            }
            uVar2 = func_0x0298b874(iVar4,0);
            if (iVar7 == 0) {
              func_0x0079f71c(0);
            }
            func_0x0255c560(iVar7,uVar2,piVar5,0);
            uVar3 = uVar3 + 1;
          }
        }
      }
    }
  }
  return;
}


