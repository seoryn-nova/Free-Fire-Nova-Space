/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12AB5C4
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public void UpdateSpeedScale(float Q]vTnVN) { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_void_UpdateSpeedScale_012AB5C4
 * Function entry: 012ab5c4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NewPlayerAnimationSystemComponent_public_void_UpdateSpeedScale_012AB5C4
               (undefined4 param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  ushort uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int unaff_r11;
  undefined1 auStack_8 [8];
  
  *(undefined4 *)(unaff_r11 + -0x38) = param_1;
  if (*(char *)(_UNK_012aba28 + 0x12ab5d4) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_012aba2c + 0x12ab5e8));
    *(undefined1 *)(_UNK_012aba30 + 0x12ab5fc) = 1;
  }
  *(undefined1 **)(unaff_r11 + -0x44) = auStack_8;
  iVar5 = *(int *)(*(int *)(unaff_r11 + -0x38) + 0x28);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar7 = 0;
  iVar5 = func_0x0139abe0(iVar5,0);
  *(int *)(unaff_r11 + -0x3c) = iVar5;
  if (0 < iVar5) {
    iVar5 = -1;
    piVar9 = *(int **)(_UNK_012aba34 + 0x12ab648);
    piVar8 = *(int **)(_UNK_012aba38 + 0x12ab650);
    *(undefined4 *)(unaff_r11 + -0x30) = *(undefined4 *)(_UNK_012aba3c + 0x12ab658);
    *(undefined4 *)(unaff_r11 + -0x34) = *(undefined4 *)(_UNK_012aba40 + 0x12ab664);
    *(undefined4 *)(unaff_r11 + -0x40) = *(undefined4 *)(_UNK_012aba44 + 0x12ab670);
    *(undefined4 *)(unaff_r11 + -0x48) = *(undefined4 *)(_UNK_012aba48 + 0x12ab67c);
    *(undefined4 *)(unaff_r11 + -0x2c) = 0;
    do {
      *(int *)(unaff_r11 + -0x28) = iVar5;
      iVar5 = *(int *)(*(int *)(unaff_r11 + -0x38) + 0x28);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      piVar1 = (int *)func_0x0139abec(iVar5,0);
      do {
        do {
          if (piVar1 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          iVar5 = *piVar1;
          if (*(ushort *)(iVar5 + 0xb6) != 0) {
            uVar6 = 0;
            do {
              if (*(int *)(*(int *)(iVar5 + 0x58) + (uint)uVar6 * 8) == *piVar9) {
                puVar2 = (undefined4 *)
                         (iVar5 + *(int *)(*(int *)(iVar5 + 0x58) + (uint)uVar6 * 8 + 4) * 8 + 200);
                goto LAB_012ab71c;
              }
              uVar6 = uVar6 + 1;
            } while (uVar6 < *(ushort *)(iVar5 + 0xb6));
          }
          puVar2 = (undefined4 *)func_0x0076bdec(piVar1,*piVar9,1);
LAB_012ab71c:
          iVar5 = (*(code *)*puVar2)(piVar1,puVar2[1]);
          if (iVar5 == 0) goto LAB_012ab8b8;
          if (piVar1 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          iVar5 = *piVar1;
          if (*(ushort *)(iVar5 + 0xb6) != 0) {
            uVar6 = 0;
            do {
              if (*(int *)(*(int *)(iVar5 + 0x58) + (uint)uVar6 * 8) == *piVar8) {
                puVar2 = (undefined4 *)
                         (iVar5 + *(int *)(*(int *)(iVar5 + 0x58) + (uint)uVar6 * 8 + 4) * 8 + 0xc0)
                ;
                goto LAB_012ab7a0;
              }
              uVar6 = uVar6 + 1;
            } while (uVar6 < *(ushort *)(iVar5 + 0xb6));
          }
          puVar2 = (undefined4 *)func_0x0076bdec(piVar1,*piVar8,0);
LAB_012ab7a0:
          piVar3 = (int *)(*(code *)*puVar2)(piVar1,puVar2[1]);
          if (piVar3 == (int *)0x0) {
LAB_012ab7f8:
            piVar3 = (int *)0x0;
          }
          else if (*piVar3 != **(int **)(unaff_r11 + -0x30)) {
            func_0x007d5514(unaff_r11 + -0x24,*(undefined4 *)(*piVar3 + 0x20));
            uVar4 = func_0x007a0650(*(undefined4 *)(unaff_r11 + -0x24));
            func_0x0079f670(uVar4,0,0);
            func_0x007dba24(unaff_r11 + -0x24);
            goto LAB_012ab7f8;
          }
          iVar5 = func_0x02a01dec(piVar3,0,0);
        } while (iVar5 == 0);
        if (piVar3 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        uVar4 = func_0x0139a61c(piVar3,0);
        if (((*(byte *)(**(int **)(unaff_r11 + -0x34) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(unaff_r11 + -0x34) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar5 = func_0x029326a4(uVar4,0,0);
      } while (iVar5 != 1);
      iVar5 = *(int *)(*(int *)(unaff_r11 + -0x38) + 0x28);
      if (piVar3 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      uVar4 = func_0x0139a61c(piVar3,0);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      func_0x0139abf8(iVar5,uVar4,0);
LAB_012ab8b8:
      iVar5 = *(int *)(unaff_r11 + -0x28) + 1;
      *(int *)(unaff_r11 + -0x28) = iVar5;
      *(undefined4 *)(*(int *)(unaff_r11 + -0x44) + iVar5 * 4) = 0x89;
      piVar1 = (int *)func_0x007ae0cc(piVar1,**(undefined4 **)(unaff_r11 + -0x40));
      if (piVar1 != (int *)0x0) {
        iVar5 = *piVar1;
        if (*(ushort *)(iVar5 + 0xb6) != 0) {
          uVar6 = 0;
          do {
            if (*(int *)(*(int *)(iVar5 + 0x58) + (uint)uVar6 * 8) == **(int **)(unaff_r11 + -0x48))
            {
              puVar2 = (undefined4 *)
                       (iVar5 + *(int *)(*(int *)(iVar5 + 0x58) + (uint)uVar6 * 8 + 4) * 8 + 0xc0);
              goto LAB_012ab9a8;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < *(ushort *)(iVar5 + 0xb6));
        }
        puVar2 = (undefined4 *)func_0x0076bdec(piVar1,**(int **)(unaff_r11 + -0x48),0);
LAB_012ab9a8:
        (*(code *)*puVar2)(piVar1,puVar2[1]);
      }
      iVar5 = *(int *)(unaff_r11 + -0x28);
      if ((iVar5 == -1) || (*(int *)(*(int *)(unaff_r11 + -0x44) + iVar5 * 4) != 0x89)) {
        if (*(int *)(unaff_r11 + -0x2c) != 0) {
          func_0x0079f670(*(int *)(unaff_r11 + -0x2c),0,0);
        }
        *(undefined4 *)(unaff_r11 + -0x2c) = 0;
      }
      else {
        iVar5 = iVar5 + ~(iVar5 >> 0x1f);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(unaff_r11 + -0x3c));
  }
  return;
}


