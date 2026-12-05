/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xB52E84
 * Type: PlayerReaper
 * IL2CPP signature: public void TestSetSoulCount(ushort tgAKrr]) { }
 * Ghidra function: FF1622_PlayerReaper_public_void_TestSetSoulCount_00B52E84
 * Function entry: 00b52e84
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


/* WARNING: Possible PIC construction at 0x0252afcc: Changing call to branch */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerReaper_public_void_TestSetSoulCount_00B52E84(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int extraout_r1;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  int unaff_r7;
  int *unaff_r8;
  int iVar13;
  int *unaff_r9;
  int iVar14;
  undefined1 *puVar15;
  bool bVar16;
  undefined4 uVar17;
  undefined8 unaff_d8;
  undefined4 *in_stack_00000000;
  int *in_stack_00000004;
  int in_stack_00000008;
  int in_stack_0000000c;
  undefined1 *in_stack_00000010;
  undefined1 *in_stack_00000014;
  undefined1 uStack00000018;
  
  iVar9 = *(int *)(param_1 + 0x28);
  if (iVar9 == 0) {
    func_0x0079f71c(0);
  }
  iVar10 = *(int *)(param_1 + 0x2c);
  iVar9 = *(int *)(iVar9 + 0x14);
  if (iVar10 == 0) {
    func_0x0079f71c(0);
  }
  cVar1 = *(char *)(iVar10 + 0x14);
  if (iVar9 == 0) {
    func_0x0079f71c(0);
  }
  bVar16 = cVar1 != '\0';
  uVar6 = (uint)bVar16;
  puVar15 = &uStack00000018;
  if (*(char *)(iVar9 + 0x4d) == '\0') {
    *(bool *)(iVar9 + 0x24) = bVar16;
    return;
  }
  uVar7 = *(uint *)(iVar9 + 0xc);
  if (uVar7 != 0) {
    if (uVar6 == 0) {
      uVar7 = (uint)*(byte *)(iVar9 + 0x27);
    }
    if (uVar6 == 0 && uVar7 == 0) {
      return;
    }
  }
SUB_0252adb4:
  *(undefined1 **)(puVar15 + -4) = in_stack_00000014;
  *(undefined1 **)(puVar15 + -8) = in_stack_00000010;
  *(int *)(puVar15 + -0xc) = in_stack_0000000c;
  *(int **)(puVar15 + -0x10) = unaff_r9;
  *(int **)(puVar15 + -0x14) = unaff_r8;
  *(int *)(puVar15 + -0x18) = unaff_r7;
  *(int *)(puVar15 + -0x1c) = in_stack_00000008;
  *(int **)(puVar15 + -0x20) = in_stack_00000004;
  *(undefined4 **)(puVar15 + -0x24) = in_stack_00000000;
  in_stack_00000010 = puVar15 + -8;
  *(undefined8 *)(puVar15 + -0x30) = unaff_d8;
  if (*(char *)(_UNK_0252b8e4 + 0x252ade0) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0252b8e8 + 0x252adf4));
    *(undefined1 *)(_UNK_0252b8ec + 0x252ae08) = 1;
  }
  if ((*(int *)(iVar9 + 0x2c) == 0) ||
     (iVar10 = func_0x0252c22c(*(int *)(iVar9 + 0x2c),uVar6,0), iVar10 == 1)) {
    iVar10 = _UNK_0252b978;
    if (*(char *)(iVar9 + 0x4d) == '\0') {
      *(char *)(iVar9 + 0x24) = (char)uVar6;
      *(char *)(iVar9 + 0x4c) = (char)uVar6;
      uVar11 = *(undefined4 *)(iVar9 + 0x10);
      if (((*(byte *)(**(int **)(iVar10 + 0x252b18c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iVar10 + 0x252b18c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar10 = func_0x029326a4(uVar11,0,0);
      if (iVar10 == 1) {
        piVar2 = *(int **)(iVar9 + 0x10);
        uVar17 = _UNK_0252b3b8;
        uVar11 = 0x3f800000;
        if (uVar6 != 0) {
          uVar17 = 0x3f800000;
          uVar11 = _UNK_0252b3b8;
        }
        if (*(char *)(iVar9 + 0x14) == '\0') {
          uVar11 = uVar17;
        }
        if (piVar2 == (int *)0x0) {
          func_0x0079f71c(0);
        }
                    /* WARNING: Could not recover jumptable at 0x0252b220. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar2 + 0x100))(piVar2,uVar11,*(undefined4 *)(*piVar2 + 0x104));
        return;
      }
    }
    else if ((*(char *)(iVar9 + 0x4c) != '\0') != uVar6) {
      *(undefined4 *)(puVar15 + -0x48) = 1;
      *(uint *)(puVar15 + -0x3c) = uVar6;
      *(int *)(puVar15 + -0x38) = iVar9;
      bVar16 = *(int *)(iVar9 + 0xc) != 0;
      iVar9 = 0;
      if (bVar16) {
        iVar9 = *(int *)(puVar15 + -0x3c);
      }
      if (bVar16 && iVar9 != 0) {
        iVar9 = **(int **)(_UNK_0252b8f0 + 0x252ae70);
        if (((*(byte *)(iVar9 + 0xbf) & 2) != 0) && (*(int *)(iVar9 + 0x70) == 0)) {
          func_0x00785150();
          iVar9 = **(int **)(&LAB_0252ae98 + _UNK_0252b8f4);
        }
        iVar9 = **(int **)(iVar9 + 0x5c);
        if (iVar9 == 0) {
          func_0x0079f71c(0);
        }
        in_stack_0000000c = *(int *)(iVar9 + 0xc);
        if (0 < in_stack_0000000c) {
          in_stack_00000004 = *(int **)(_UNK_0252b8f8 + 0x252aec8);
          in_stack_00000000 = *(undefined4 **)(_UNK_0252b900 + 0x252aed0);
          unaff_r8 = *(int **)(&FF1622_T00629_M0000_ctor + _UNK_0252b904);
          unaff_r9 = *(int **)(_UNK_0252b908 + 0x252aee0);
          *(undefined4 *)(puVar15 + -0x4c) = *(undefined4 *)(_UNK_0252b910 + 0x252aee8);
          *(undefined4 *)(puVar15 + -0x50) = *(undefined4 *)(_UNK_0252b914 + 0x252aef4);
          *(undefined4 *)(puVar15 + -0x40) = *(undefined4 *)(_UNK_0252b90c + 0x252af00);
          *(undefined4 *)(puVar15 + -0x44) = *(undefined4 *)(&LAB_0252af0c + _UNK_0252b8fc);
          do {
            unaff_r7 = 0;
            while( true ) {
              iVar9 = *in_stack_00000004;
              if (((*(byte *)(iVar9 + 0xbf) & 2) != 0) && (*(int *)(iVar9 + 0x70) == 0)) {
                func_0x00785150();
                iVar9 = **(int **)(puVar15 + -0x44);
              }
              iVar9 = **(int **)(iVar9 + 0x5c);
              if (iVar9 == 0) {
                func_0x0079f71c(0);
              }
              iVar9 = func_0x01968114(iVar9,unaff_r7,*in_stack_00000000);
              if (((*(byte *)(*unaff_r8 + 0xbf) & 2) != 0) && (*(int *)(*unaff_r8 + 0x70) == 0)) {
                func_0x00785150();
              }
              iVar10 = func_0x029326a4(iVar9,*(undefined4 *)(puVar15 + -0x38),0);
              if (iVar10 == 1) {
                if (iVar9 == 0) {
                  func_0x0079f71c(0);
                }
                if (*(int *)(iVar9 + 0xc) == *(int *)(*(int *)(puVar15 + -0x38) + 0xc)) {
                  uVar6 = 0;
                  in_stack_00000014 = &LAB_0252afd0;
                  in_stack_00000008 = iVar9;
                  puVar15 = puVar15 + -0x58;
                  goto SUB_0252adb4;
                }
              }
              iVar9 = *unaff_r9;
              if (((*(byte *)(iVar9 + 0xbf) & 2) != 0) && (*(int *)(iVar9 + 0x70) == 0)) {
                func_0x00785150();
                iVar9 = **(int **)(puVar15 + -0x40);
              }
              iVar9 = **(int **)(iVar9 + 0x5c);
              if (iVar9 == 0) {
                func_0x0079f71c(0);
              }
              if (*(int *)(iVar9 + 0xc) != in_stack_0000000c) break;
              unaff_r7 = unaff_r7 + 1;
              if (in_stack_0000000c <= unaff_r7) goto LAB_0252b07c;
            }
            iVar9 = **(int **)(puVar15 + -0x4c);
            if (((*(byte *)(iVar9 + 0xbf) & 2) != 0) && (*(int *)(iVar9 + 0x70) == 0)) {
              func_0x00785150();
              iVar9 = **(int **)(puVar15 + -0x50);
            }
            iVar9 = **(int **)(iVar9 + 0x5c);
            if (iVar9 == 0) {
              func_0x0079f71c(0);
            }
            in_stack_0000000c = *(int *)(iVar9 + 0xc);
          } while (0 < in_stack_0000000c);
        }
      }
LAB_0252b07c:
      iVar10 = *(int *)(puVar15 + -0x38);
      iVar9 = *(int *)(puVar15 + -0x3c);
      piVar2 = *(int **)(_UNK_0252b918 + 0x252b090);
      *(char *)(iVar10 + 0x4c) = (char)iVar9;
      uVar11 = *(undefined4 *)(iVar10 + 0x10);
      if (((*(byte *)(*piVar2 + 0xbf) & 2) != 0) && (*(int *)(*piVar2 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar3 = func_0x029326a4(uVar11,0,0);
      iVar8 = *(int *)(puVar15 + -0x48);
      if (iVar3 == 1) {
        if (*(char *)(iVar10 + 0x26) == '\0') {
          if (((*(byte *)(**(int **)(_UNK_0252b91c + 0x252b0e8) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_0252b91c + 0x252b0e8) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar3 = func_0x028b85bc(iVar10,0);
          if (iVar3 != 0) {
            iVar3 = *(int *)(iVar10 + 0x10);
            if (iVar3 == 0) {
              func_0x0079f71c(0);
            }
            uVar4 = func_0x0280a20c(iVar3,0);
            uVar17 = _UNK_0252b3b8;
            uVar11 = 0x3f800000;
            if (*(char *)(iVar10 + 0x4c) != '\0') {
              uVar17 = 0x3f800000;
              uVar11 = _UNK_0252b3b8;
            }
            if (*(char *)(iVar10 + 0x14) == '\0') {
              uVar11 = uVar17;
            }
            func_0x022b064c(uVar4,0x3e19999a,uVar11,0);
            goto LAB_0252b278;
          }
        }
        piVar2 = *(int **)(iVar10 + 0x10);
        uVar17 = _UNK_0252b3b8;
        uVar11 = 0x3f800000;
        if (*(char *)(iVar10 + 0x4c) != '\0') {
          uVar17 = 0x3f800000;
          uVar11 = _UNK_0252b3b8;
        }
        if (*(char *)(iVar10 + 0x14) == '\0') {
          uVar11 = uVar17;
        }
        if (piVar2 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        (**(code **)(*piVar2 + 0x100))(piVar2,uVar11,*(undefined4 *)(*piVar2 + 0x104));
      }
LAB_0252b278:
      if (iVar8 == 1) {
        iVar3 = **(int **)(_UNK_0252b924 + 0x252b28c);
        if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
          func_0x00785150();
          iVar3 = **(int **)(&LAB_0252b2b4 + _UNK_0252b928);
        }
        uVar11 = *(undefined4 *)(*(int *)(iVar3 + 0x5c) + 4);
        if (((*(byte *)(**(int **)(_UNK_0252b92c + 0x252b2c4) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_0252b92c + 0x252b2c4) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar3 = func_0x02920b48(uVar11,0,0);
        if (iVar3 == 1) {
          iVar3 = **(int **)(_UNK_0252b930 + 0x252b308);
          if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
            func_0x00785150();
            iVar3 = **(int **)(&LAB_0252b330 + _UNK_0252b934);
          }
          piVar2 = *(int **)(_UNK_0252b938 + 0x252b340);
          uVar11 = *(undefined4 *)(*(int *)(iVar3 + 0x5c) + 4);
          *(int *)(*(int *)(iVar3 + 0x5c) + 4) = iVar10;
          uVar17 = *(undefined4 *)(iVar10 + 0x28);
          if (((*(byte *)(*piVar2 + 0xbf) & 2) != 0) && (*(int *)(*piVar2 + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar3 = func_0x024a24f4(uVar17,0);
          if (iVar3 == 1) {
            uVar17 = *(undefined4 *)(iVar10 + 0x28);
            if (((*(byte *)(**(int **)(_UNK_0252b948 + 0x252b38c) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(_UNK_0252b948 + 0x252b38c) + 0x70) == 0)) {
              func_0x00785150();
            }
            func_0x024a2e90(uVar17,0);
          }
          else {
            uVar17 = *(undefined4 *)(iVar10 + 0x38);
            if (((*(byte *)(**(int **)(_UNK_0252b93c + 0x252b3cc) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(_UNK_0252b93c + 0x252b3cc) + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar3 = func_0x029326a4(uVar17,0,0);
            if (iVar3 == 1) {
              uVar17 = *(undefined4 *)(iVar10 + 0x3c);
              if (((*(byte *)(**(int **)(_FF1622_T00664_M0000_ctor + 0x252b410) + 0xbf) & 2) != 0)
                 && (*(int *)(**(int **)(_FF1622_T00664_M0000_ctor + 0x252b410) + 0x70) == 0)) {
                func_0x00785150();
              }
              iVar3 = func_0x027af988(uVar17,0);
              if (iVar3 == 0) {
                iVar9 = *(int *)(iVar10 + 0x38);
                puVar5 = *(undefined4 **)(_UNK_0252b944 + 0x252b454);
                uVar4 = *(undefined4 *)(iVar10 + 0x3c);
                puVar15[-0x31] = *(undefined1 *)(iVar10 + 0x4c);
                uVar17 = func_0x007add8c(*puVar5,puVar15 + -0x31);
                if (iVar9 == 0) {
                  func_0x0079f71c(0);
                }
                *(undefined4 *)(puVar15 + -0x58) = 0;
                func_0x02812dd8(iVar9,uVar4,uVar17,1);
                iVar9 = *(int *)(puVar15 + -0x3c);
              }
            }
          }
          iVar3 = **(int **)(_UNK_0252b94c + 0x252b4a4);
          if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
            func_0x00785150();
            iVar3 = **(int **)(&LAB_0252b4cc + _UNK_0252b950);
          }
          *(undefined4 *)(*(int *)(iVar3 + 0x5c) + 4) = uVar11;
        }
      }
      uVar11 = *(undefined4 *)(iVar10 + 0x1c);
      if (((*(byte *)(**(int **)(_UNK_0252b954 + 0x252b4e4) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0252b954 + 0x252b4e4) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar3 = func_0x029326a4(uVar11,0,0);
      if (iVar3 == 1) {
        uVar11 = *(undefined4 *)(iVar10 + 0x1c);
        uVar17 = 0xffffffff;
        if (iVar9 != 0) {
          uVar17 = 1;
        }
        *(undefined4 *)(puVar15 + -0x58) = 0;
        *(undefined4 *)(puVar15 + -0x54) = 0;
        iVar9 = func_0x024a3de4(uVar11,0,uVar17,2);
        if (((*(byte *)(**(int **)(_FF1622_T00664_M0001_FixupImpl + 0x252b550) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_FF1622_T00664_M0001_FixupImpl + 0x252b550) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar3 = func_0x029326a4(iVar9,0,0);
        if (iVar3 != 1) {
          return;
        }
        if (*(char *)(iVar10 + 0x26) == '\0') {
          piVar2 = *(int **)(&LAB_0252b59c + _UNK_0252b974);
LAB_0252b660:
          if (((*(byte *)(*piVar2 + 0xbf) & 2) != 0) && (*(int *)(*piVar2 + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar10 = func_0x028b85bc(iVar10,0);
          if (iVar10 != 0) {
            return;
          }
        }
      }
      else {
        uVar11 = *(undefined4 *)(iVar10 + 0x18);
        if (((*(byte *)(**(int **)(_UNK_0252b958 + 0x252b5ac) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_0252b958 + 0x252b5ac) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar3 = func_0x029326a4(uVar11,0,0);
        if (iVar3 != 1) {
          uVar11 = *(undefined4 *)(iVar10 + 0x20);
          if (((*(byte *)(**(int **)(_UNK_0252b95c + 0x252b6c4) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_0252b95c + 0x252b6c4) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar3 = func_0x029326a4(uVar11,0,0);
          if (iVar3 != 1) {
            return;
          }
          if (((*(byte *)(**(int **)(_UNK_0252b960 + 0x252b704) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_0252b960 + 0x252b704) + 0x70) == 0)) {
            func_0x00785150();
          }
          uVar6 = func_0x028b85bc(iVar10,0);
          iVar3 = *(int *)(iVar10 + 0x20);
          if (iVar3 == 0) {
            func_0x0079f71c(0);
            iVar8 = iRam00000028;
            iVar3 = *(int *)(iVar10 + 0x20);
            if (iVar3 == 0) {
              func_0x0079f71c(0);
              iVar3 = 0;
            }
          }
          else {
            iVar8 = *(int *)(iVar3 + 0x28);
          }
          if (iVar8 == 0) {
            func_0x0252c458(iVar3,iVar9);
            if ((*(char *)(iVar10 + 0x26) == '\0') && (uVar6 != 0)) {
              return;
            }
            iVar3 = *(int *)(iVar10 + 0x20);
            iVar10 = _UNK_0252b920;
            if (iVar9 != 0) {
              iVar10 = 0x3f800000;
            }
            if (iVar3 == 0) {
              func_0x0079f71c(0);
            }
            func_0x0252c518(iVar3,iVar10);
            return;
          }
          iVar3 = func_0x035b99e8(iVar3,1,**(undefined4 **)(_UNK_0252b964 + 0x252b758));
          if (iVar3 == 0) {
            func_0x0079f71c(0);
          }
          uVar7 = *(uint *)(iVar3 + 0xc);
          if ((int)uVar7 < 1) {
            return;
          }
          *(uint *)(puVar15 + -0x40) = uVar6 ^ 1;
          uVar6 = uVar7 - 1;
          uVar12 = 0;
          iVar8 = _UNK_0252b920;
          if (iVar9 != 0) {
            iVar8 = 0x3f800000;
          }
          *(int *)(puVar15 + -0x44) = iVar8;
          while( true ) {
            if (uVar7 <= uVar12) {
              uVar11 = func_0x007a068c(uVar7,iVar8);
              func_0x0079f670(uVar11,0,0);
            }
            iVar9 = *(int *)(iVar3 + 0x10 + uVar12 * 4);
            if (iVar9 == 0) {
              func_0x0079f71c(0);
            }
            iVar14 = *(int *)(iVar10 + 0x20);
            iVar13 = *(int *)(iVar9 + 0x28);
            if (iVar14 == 0) {
              func_0x0079f71c(0);
            }
            iVar10 = *(int *)(puVar15 + -0x38);
            iVar8 = *(int *)(puVar15 + -0x3c);
            if (iVar13 == *(int *)(iVar14 + 0x28)) {
              func_0x0252c458(iVar9);
              iVar8 = *(int *)(puVar15 + -0x40);
              if (*(char *)(iVar10 + 0x26) != '\0' || iVar8 != 0) {
                func_0x0252c518(iVar9,*(undefined4 *)(puVar15 + -0x44));
                iVar8 = extraout_r1;
              }
            }
            if (uVar6 == uVar12) break;
            uVar12 = uVar12 + 1;
            uVar7 = *(uint *)(iVar3 + 0xc);
          }
          return;
        }
        uVar11 = *(undefined4 *)(iVar10 + 0x18);
        uVar17 = 0xffffffff;
        if (iVar9 != 0) {
          uVar17 = 1;
        }
        *(undefined4 *)(puVar15 + -0x58) = 0;
        *(undefined4 *)(puVar15 + -0x54) = 0;
        iVar9 = func_0x024a3994(uVar11,0,uVar17,2);
        if (((*(byte *)(**(int **)(_UNK_0252b968 + 0x252b618) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_0252b968 + 0x252b618) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar3 = func_0x029326a4(iVar9,0,0);
        if (iVar3 != 1) {
          return;
        }
        if (*(char *)(iVar10 + 0x26) == '\0') {
          piVar2 = *(int **)(_UNK_0252b96c + 0x252b664);
          goto LAB_0252b660;
        }
      }
      if (iVar9 == 0) {
        func_0x0079f71c(0);
      }
      func_0x024a1ad8(iVar9,0);
    }
  }
  return;
}


