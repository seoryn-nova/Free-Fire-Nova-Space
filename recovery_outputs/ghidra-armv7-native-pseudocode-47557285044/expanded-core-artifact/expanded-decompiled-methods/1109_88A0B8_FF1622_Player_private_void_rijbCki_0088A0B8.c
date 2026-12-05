/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x88A0B8
 * Type: Player
 * IL2CPP signature: private void rijbCki() { }
 * Ghidra function: FF1622_Player_private_void_rijbCki_0088A0B8
 * Function entry: 0088a0b8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_rijbCki_0088A0B8
               (int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  int unaff_r5;
  int iVar9;
  int iVar10;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  int *piStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (*(char *)(param_1 + 0x88a0c4) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0088a114 + 0x88a0d8));
    *(undefined1 *)(_UNK_0088a118 + 0x88a0ec) = 1;
  }
  iVar2 = *(int *)(unaff_r5 + 0x20);
  if (iVar2 == 0) {
    return;
  }
  iVar8 = **(int **)(_UNK_0088a11c + 0x88a104);
  uStack_10 = param_6;
  uStack_14 = param_5;
  if (*(char *)(_UNK_01e651ac + 0x1e64e00) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01e651b0 + 0x1e64e18));
    *(undefined1 *)(_UNK_01e651b4 + 0x1e64e2c) = 1;
  }
  piStack_18 = (int *)0x0;
  uVar7 = *(uint *)(iVar2 + 0xc);
  iVar9 = (int)uVar7 >> 0x1f;
  if ((int)-(iVar9 + (uint)(7 < uVar7)) < 0 !=
      (SBORROW4(0,iVar9) != SBORROW4(-iVar9,(uint)(7 < uVar7)))) {
    iVar9 = *(int *)(iVar2 + 8);
    if (iVar9 == 0) {
      func_0x0079f71c(0,uVar7,7 - uVar7);
    }
    if (*(uint *)(iVar9 + 0xc) < 8) {
      uVar3 = func_0x007a068c();
      func_0x0079f670(uVar3,0,0);
    }
    iVar9 = *(int *)(iVar9 + 0x2c);
    if (iVar9 != 0) {
      uVar3 = *(undefined4 *)(iVar9 + 0xc);
      iVar10 = **(int **)(iVar8 + 0x18);
      uStack_19 = param_2;
      if ((*(byte *)(iVar10 + 0xbe) & 1) == 0) {
        func_0x0076b2c8(iVar10);
      }
      uVar4 = func_0x007add8c(iVar10,&uStack_19);
      iVar10 = func_0x024313c4(uVar3,uVar4,0);
      if (iVar10 == 0) {
        uVar3 = *(undefined4 *)(iVar9 + 0xc);
        iVar10 = **(int **)(iVar8 + 0x18);
        uStack_1a = param_2;
        if ((*(byte *)(iVar10 + 0xbe) & 1) == 0) {
          func_0x0076b2c8(iVar10);
        }
        uVar4 = func_0x007add8c(iVar10,&uStack_1a);
        *(undefined4 *)(iVar9 + 0xc) = uVar4;
        iVar2 = *(int *)(iVar2 + 0x10);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        iVar2 = FUN_0329a454(iVar2,7,&piStack_18,**(undefined4 **)(_UNK_01e651b8 + 0x1e64f24));
        if (piStack_18 != (int *)0x0 && iVar2 != 0) {
          piVar5 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_01e651bc + 0x1e64f4c),2);
          iVar2 = **(int **)(iVar8 + 0x18);
          if ((*(byte *)(iVar2 + 0xbe) & 1) == 0) {
            func_0x0076b2c8(iVar2);
          }
          puVar6 = (undefined1 *)func_0x006733fc(uVar3,iVar2);
          uStack_1b = *puVar6;
          iVar2 = **(int **)(iVar8 + 0x18);
          if ((*(byte *)(iVar2 + 0xbe) & 1) == 0) {
            func_0x0076b2c8(iVar2);
          }
          iVar2 = func_0x007add8c(iVar2,&uStack_1b);
          if (piVar5 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          if ((iVar2 != 0) &&
             (iVar10 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar5 + 0x20)), iVar10 == 0)) {
            uVar3 = func_0x007a0dd8();
            func_0x0079f670(uVar3,0,0);
          }
          if (piVar5[3] == 0) {
            uVar3 = func_0x007a068c();
            func_0x0079f670(uVar3,0,0);
          }
          piVar5[4] = iVar2;
          uVar3 = *(undefined4 *)(iVar9 + 0xc);
          iVar2 = **(int **)(iVar8 + 0x18);
          if ((*(byte *)(iVar2 + 0xbe) & 1) == 0) {
            func_0x0076b2c8(iVar2);
          }
          puVar6 = (undefined1 *)func_0x006733fc(uVar3,iVar2);
          uStack_1c = *puVar6;
          iVar2 = **(int **)(iVar8 + 0x18);
          if ((*(byte *)(iVar2 + 0xbe) & 1) == 0) {
            func_0x0076b2c8(iVar2);
          }
          iVar2 = func_0x007add8c(iVar2,&uStack_1c);
          if ((iVar2 != 0) &&
             (iVar8 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar5 + 0x20)), iVar8 == 0)) {
            uVar3 = func_0x007a0dd8();
            func_0x0079f670(uVar3,0,0);
          }
          if ((uint)piVar5[3] < 2) {
            uVar3 = func_0x007a068c();
            func_0x0079f670(uVar3,0,0);
          }
          piVar1 = piStack_18;
          piVar5[5] = iVar2;
          if (piStack_18 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          iVar2 = *piVar1;
          iVar2 = (**(code **)(iVar2 + 0x100))(piVar1,*(undefined4 *)(iVar2 + 0x104));
          uVar7 = 0;
          while( true ) {
            if (iVar2 == 0) {
              func_0x0079f71c(0);
            }
            if ((int)*(uint *)(iVar2 + 0xc) <= (int)uVar7) break;
            if (*(uint *)(iVar2 + 0xc) <= uVar7) {
              uVar3 = func_0x007a068c();
              func_0x0079f670(uVar3,0,0);
            }
            iVar8 = *(int *)(iVar2 + 0x10 + uVar7 * 4);
            if (iVar8 == 0) {
              func_0x0079f71c(0);
              iVar9 = func_0x0298b730(0,0);
              func_0x0079f71c(0);
            }
            else {
              iVar9 = func_0x0298b730(iVar8,0);
            }
            uVar3 = func_0x0298b874(iVar8,0);
            if (iVar9 == 0) {
              func_0x0079f71c(0);
            }
            func_0x0255c560(iVar9,uVar3,piVar5,0);
            uVar7 = uVar7 + 1;
          }
        }
      }
    }
  }
  return;
}


