/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x82F804
 * Type: Player
 * IL2CPP signature: private void yaQrLVJ() { }
 * Ghidra function: FF1622_Player_private_void_yaQrLVJ_0082F804
 * Function entry: 0082f804
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_yaQrLVJ_0082F804(int param_1)

{
  byte bVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  float fVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  int unaff_r5;
  undefined8 *unaff_r6;
  undefined1 uVar15;
  int unaff_r7;
  undefined8 *unaff_r8;
  undefined8 *unaff_r10;
  int iVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  uint uStack00000040;
  undefined4 uStack00000048;
  float in_stack_0000004c;
  undefined4 uStack00000060;
  float in_stack_00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  undefined4 in_stack_00000070;
  undefined4 in_stack_00000074;
  undefined1 uStack00000078;
  
  if (param_1 == 1) {
    if (unaff_r5 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = func_0x020903f4();
    if (((*(byte *)(**(int **)(_UNK_0083081c + 0x82f840) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0083081c + 0x82f840) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar7 = func_0x00bcdf38(iVar6,0,0);
    if (iVar7 == 1) {
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00fef8ec(iVar6,0);
    }
  }
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = func_0x0280aa5c();
  if (iVar6 == 1) {
    func_0x0083387c();
    return;
  }
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = func_0x0280aa5c();
  if (iVar6 == 1) {
    iVar6 = *(int *)(unaff_r7 + 0x2a0);
    if (unaff_r5 == 0) {
      func_0x0079f71c(0);
    }
    piVar8 = (int *)func_0x0280a20c();
    if (piVar8 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    uVar9 = (**(code **)(*piVar8 + 0xd0))(piVar8,*(undefined4 *)(*piVar8 + 0xd4));
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce898(iVar6,uVar9,**(undefined4 **)(_UNK_0083089c + 0x82f96c));
    return;
  }
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
    iVar6 = func_0x0280aa5c();
    func_0x0079f71c(0);
    if (iVar6 == 1) goto LAB_0082f9a0;
  }
  else {
    iVar6 = func_0x0280aa5c();
    if (iVar6 != 0) {
LAB_0082f9a0:
      func_0x020903f4();
      func_0x008339ac();
      return;
    }
  }
  iVar6 = func_0x0280aa5c();
  if (iVar6 == 1) {
    iVar6 = func_0x00809b00();
    if (iVar6 == 1) {
      if (unaff_r5 == 0) {
        func_0x0079f71c(0);
      }
      iVar6 = func_0x020903f4();
      if (((*(byte *)(**(int **)(_UNK_008308b4 + 0x82fa60) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_008308b4 + 0x82fa60) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar7 = func_0x00bcdf38(iVar6,0,0);
      if (iVar7 == 1) {
        iVar7 = *(int *)(unaff_r7 + 0x3b0);
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        iVar7 = func_0x00bce8b0(iVar7,iVar6,**(undefined4 **)(_UNK_008308b8 + 0x82fabc));
        if (iVar7 == 0) {
          if (((*(byte *)(**(int **)(_UNK_008308bc + 0x82fad8) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_008308bc + 0x82fad8) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar7 = func_0x011dcbb0(0);
          if (iVar6 == 0) {
            func_0x0079f71c(0);
          }
          func_0x0169e47c(&uStack00000060,iVar6,0);
          if (iVar7 == 0) {
            func_0x0079f71c(0);
          }
          iVar7 = func_0x009fab20(iVar7,in_stack_0000006c,uStack00000060,in_stack_00000064);
          if (((*(byte *)(**(int **)(_UNK_008308c0 + 0x82fb70) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_008308c0 + 0x82fb70) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar10 = func_0x00bcdf38(iVar7,0,0);
          if (iVar10 == 1) {
            func_0x01f6d938(&uStack00000060,unaff_r7,0);
            fVar4 = in_stack_00000064;
            if (iVar7 == 0) {
              func_0x0079f71c(0);
            }
            func_0x01f6d938(&uStack00000048,iVar7,0);
            fVar3 = in_stack_0000004c;
            if (iVar7 == 0) {
              func_0x0079f71c(0);
            }
            fVar11 = (float)func_0x00833dec(iVar7);
            iVar7 = **(int **)(_UNK_00830bf8 + 0x82fc08);
            if (((*(byte *)(iVar7 + 0xbf) & 2) != 0) && (*(int *)(iVar7 + 0x70) == 0)) {
              func_0x00785150();
              iVar7 = **(int **)(_UNK_00830bfc + 0x82fc30);
            }
            if (fVar11 - *(float *)(*(int *)(iVar7 + 0x5c) + 0xa68) < fVar4 - fVar3) {
              iVar7 = *(int *)(unaff_r7 + 0x3b0);
              if (iVar7 == 0) {
                func_0x0079f71c(0);
              }
              func_0x00bce238(iVar7,iVar6,**(undefined4 **)(_UNK_00830c00 + 0x82fc7c));
              if (iVar6 == 0) {
                func_0x0079f71c(0);
              }
              func_0x0169e4c8(iVar6,0);
              if (((*(byte *)(**(int **)(_UNK_00830c04 + 0x82fcac) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(_UNK_00830c04 + 0x82fcac) + 0x70) == 0)) {
                func_0x00785150();
              }
              iVar7 = func_0x011c1d94(0);
              piVar8 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00830c08 + 0x82fce8),1);
              uStack00000060 = CONCAT31(uStack00000060._1_3_,1);
              iVar6 = func_0x007add8c(**(undefined4 **)(_UNK_00830c0c + 0x82fd04),&uStack00000060);
              if (piVar8 == (int *)0x0) {
                func_0x0079f71c(0);
              }
              if ((iVar6 != 0) &&
                 (iVar10 = func_0x007ae0cc(iVar6,*(undefined4 *)(*piVar8 + 0x20)), iVar10 == 0)) {
                uVar9 = func_0x007a0dd8();
                func_0x0079f670(uVar9,0,0);
              }
              if (piVar8[3] == 0) {
                uVar9 = func_0x007a068c();
                func_0x0079f670(uVar9,0,0);
              }
              piVar8[4] = iVar6;
              if (iVar7 == 0) {
                func_0x0079f71c(0);
              }
              uVar9 = 0x309;
              goto LAB_0082feac;
            }
          }
        }
      }
    }
  }
  else {
    if (unaff_r5 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = func_0x0280aa5c();
    if (iVar6 == 1) {
      iVar6 = func_0x00809b00();
      if (iVar6 == 1) {
        if (((*(byte *)(**(int **)(_UNK_00830c14 + 0x82fdd4) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00830c14 + 0x82fdd4) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar7 = func_0x011c1d94(0);
        piVar8 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00830c18 + 0x82fe10),1);
        uStack00000060 = CONCAT31(uStack00000060._1_3_,1);
        iVar6 = func_0x007add8c(**(undefined4 **)(_UNK_00830c1c + 0x82fe2c),&uStack00000060);
        if (piVar8 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        if ((iVar6 != 0) &&
           (iVar10 = func_0x007ae0cc(iVar6,*(undefined4 *)(*piVar8 + 0x20)), iVar10 == 0)) {
          uVar9 = func_0x007a0dd8();
          func_0x0079f670(uVar9,0,0);
        }
        if (piVar8[3] == 0) {
          uVar9 = func_0x007a068c();
          func_0x0079f670(uVar9,0,0);
        }
        piVar8[4] = iVar6;
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        uVar9 = 0x412;
        goto LAB_0082feac;
      }
    }
    else {
      if (unaff_r5 == 0) {
        func_0x0079f71c(0);
      }
      iVar6 = func_0x0280aa5c();
      if (iVar6 == 1) {
        iVar6 = func_0x00809b00();
        if (iVar6 == 1) {
          iVar6 = **(int **)(_UNK_00830ed0 + 0x82ff08);
          if (((*(byte *)(iVar6 + 0xbf) & 2) != 0) && (*(int *)(iVar6 + 0x70) == 0)) {
            func_0x00785150();
            iVar6 = **(int **)(&LAB_0082ff30 + _UNK_00830ed4);
          }
          if ((int *)**(int **)(iVar6 + 0x5c) != (int *)0x0) {
            iVar6 = *(int *)**(int **)(iVar6 + 0x5c);
            uVar13 = (uint)*(byte *)(**(int **)(_UNK_00830ed8 + 0x82ff50) + 0xb8);
            if ((uVar13 <= *(byte *)(iVar6 + 0xb8)) &&
               (*(int *)(*(int *)(iVar6 + 100) + uVar13 * 4 + -4) ==
                **(int **)(_UNK_00830ed8 + 0x82ff50))) {
              if (unaff_r5 == 0) {
                func_0x0079f71c(0);
              }
              iVar6 = func_0x020903f4();
              if (((*(byte *)(**(int **)(_UNK_00830f98 + 0x82ffa8) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(_UNK_00830f98 + 0x82ffa8) + 0x70) == 0)) {
                func_0x00785150();
              }
              iVar7 = func_0x00bcdf38(iVar6,0,0);
              if (iVar7 == 1) {
                if (iVar6 == 0) {
                  func_0x0079f71c(0);
                }
                iVar6 = *(int *)(iVar6 + 0x1c);
                if (iVar6 != 2) {
                  piVar8 = *(int **)(_UNK_00830f9c + 0x830008);
                  *(int *)(unaff_r7 + 0x458) = iVar6;
                  iVar7 = *piVar8;
                  if (((*(byte *)(iVar7 + 0xbf) & 2) != 0) && (*(int *)(iVar7 + 0x70) == 0)) {
                    func_0x00785150();
                    iVar6 = *(int *)(unaff_r7 + 0x458);
                    iVar7 = **(int **)(_UNK_0083100c + 0x830038);
                  }
                  if (iVar6 == 3) {
                    if (((*(byte *)(**(int **)(_UNK_00831f1c + 0x83120c) + 0xbf) & 2) != 0) &&
                       (*(int *)(**(int **)(_UNK_00831f1c + 0x83120c) + 0x70) == 0)) {
                      func_0x00785150();
                    }
                    iVar6 = func_0x027d5e2c(**(undefined4 **)(_UNK_00831f20 + 0x831234));
                    uVar9 = func_0x007b3b9c(**(undefined4 **)(_UNK_00831f24 + 0x83124c),0);
                    if (iVar6 == 0) {
                      func_0x0079f71c(0);
                    }
                    iVar6 = func_0x019b9834(iVar6,**(undefined4 **)(_UNK_00832268 + 0x831278),uVar9,
                                            0);
                    piVar8 = *(int **)(_UNK_0083226c + 0x831290);
LAB_0083128c:
                    iVar10 = *piVar8;
                  }
                  else {
                    if (iVar6 == 1) {
                      if (((*(byte *)(**(int **)(_UNK_00831010 + 0x830058) + 0xbf) & 2) != 0) &&
                         (*(int *)(**(int **)(_UNK_00831010 + 0x830058) + 0x70) == 0)) {
                        func_0x00785150();
                      }
                      iVar6 = func_0x027d5e2c(**(undefined4 **)(_UNK_00831014 + 0x830080));
                      uVar9 = func_0x007b3b9c(**(undefined4 **)(_UNK_00831018 + 0x830098),0);
                      if (iVar6 == 0) {
                        func_0x0079f71c(0);
                      }
                      iVar6 = func_0x019b9834(iVar6,**(undefined4 **)(_UNK_0083101c + 0x8300c4),
                                              uVar9,0);
                      piVar8 = *(int **)(&LAB_008300dc + _UNK_00831020);
                      goto LAB_0083128c;
                    }
                    iVar10 = **(int **)(iVar7 + 0x5c);
                    iVar6 = iVar10;
                  }
                  if (((*(byte *)(**(int **)(_UNK_00832270 + 0x8312c4) + 0xbf) & 2) != 0) &&
                     (*(int *)(**(int **)(_UNK_00832270 + 0x8312c4) + 0x70) == 0)) {
                    func_0x00785150();
                  }
                  iVar7 = func_0x011c1d94(0);
                  piVar8 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00832274 + 0x8312fc),4);
                  if (piVar8 == (int *)0x0) {
                    func_0x0079f71c(0);
                  }
                  if ((iVar6 != 0) &&
                     (iVar16 = func_0x007ae0cc(iVar6,*(undefined4 *)(*piVar8 + 0x20)), iVar16 == 0))
                  {
                    uVar9 = func_0x007a0dd8();
                    func_0x0079f670(uVar9,0,0);
                  }
                  if (piVar8[3] == 0) {
                    uVar9 = func_0x007a068c();
                    func_0x0079f670(uVar9,0,0);
                  }
                  iVar16 = _UNK_00832278;
                  piVar8[4] = iVar6;
                  uStack00000060 = 0;
                  iVar6 = func_0x007add8c(**(undefined4 **)(iVar16 + 0x83137c),&uStack00000060);
                  if ((iVar6 != 0) &&
                     (iVar16 = func_0x007ae0cc(iVar6,*(undefined4 *)(*piVar8 + 0x20)), iVar16 == 0))
                  {
                    uVar9 = func_0x007a0dd8();
                    func_0x0079f670(uVar9,0,0);
                  }
                  if ((uint)piVar8[3] < 2) {
                    uVar9 = func_0x007a068c();
                    func_0x0079f670(uVar9,0,0);
                  }
                  piVar8[5] = iVar6;
                  if ((iVar10 != 0) &&
                     (iVar6 = func_0x007ae0cc(iVar10,*(undefined4 *)(*piVar8 + 0x20)), iVar6 == 0))
                  {
                    uVar9 = func_0x007a0dd8();
                    func_0x0079f670(uVar9,0,0);
                  }
                  if ((uint)piVar8[3] < 3) {
                    uVar9 = func_0x007a068c();
                    func_0x0079f670(uVar9,0,0);
                  }
                  iVar6 = _FF1622_Player_public_bool_IsGrounded_0083227C;
                  piVar8[6] = iVar10;
                  uStack00000048 = 9;
                  iVar6 = func_0x007add8c(**(undefined4 **)(iVar6 + 0x83143c),&uStack00000048);
                  if ((iVar6 != 0) &&
                     (iVar10 = func_0x007ae0cc(iVar6,*(undefined4 *)(*piVar8 + 0x20)), iVar10 == 0))
                  {
                    uVar9 = func_0x007a0dd8();
                    func_0x0079f670(uVar9,0,0);
                  }
                  if ((uint)piVar8[3] < 4) {
                    uVar9 = func_0x007a068c();
                    func_0x0079f670(uVar9,0,0);
                  }
                  piVar8[7] = iVar6;
                  if (iVar7 == 0) {
                    func_0x0079f71c(0);
                  }
                  uVar9 = 0x216;
                  goto LAB_0082feac;
                }
              }
            }
          }
        }
      }
      else {
        if (unaff_r5 == 0) {
          func_0x0079f71c(0);
        }
        iVar6 = func_0x0280aa5c();
        if (iVar6 == 1) {
          iVar6 = func_0x00809b00();
          if (iVar6 == 1) {
            if (unaff_r5 == 0) {
              func_0x0079f71c(0);
            }
            iVar6 = func_0x020903f4();
            if (iVar6 == 0) {
              func_0x0079f71c(0);
            }
            func_0x01699ff0(iVar6,0);
          }
        }
        else {
          if (unaff_r5 == 0) {
            func_0x0079f71c(0);
            iVar6 = func_0x0280aa5c();
            func_0x0079f71c(0);
            if (iVar6 == 1) goto LAB_00830338;
          }
          else {
            iVar6 = func_0x0280aa5c();
            if (iVar6 != 0) {
LAB_00830338:
              uVar9 = func_0x020903f4();
              func_0x00833e20(unaff_r7,uVar9,0);
              return;
            }
          }
          iVar6 = func_0x0280aa5c();
          if (iVar6 == 1) {
            iVar6 = *(int *)(unaff_r7 + 0x66c);
            if (iVar6 == 0) {
              func_0x0079f71c(0);
            }
            iVar6 = func_0x00c37c88(iVar6,0);
            if (iVar6 != 0) {
              return;
            }
            if (unaff_r5 == 0) {
              func_0x0079f71c(0);
            }
            iVar6 = func_0x020903f4();
            if (iVar6 == 0) {
              func_0x0079f71c(0);
            }
            if (*(char *)(iVar6 + 0x40) == '\0') {
              return;
            }
            iVar7 = *(int *)(unaff_r7 + 0x2b0);
            if (iVar7 == 0) {
              func_0x0079f71c(0);
            }
            func_0x00bce238(iVar7,iVar6,**(undefined4 **)(_UNK_00831928 + 0x8309b0));
            piVar8 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_0083192c + 0x8309c8),4);
            if (piVar8 == (int *)0x0) {
              func_0x0079f71c(0);
            }
            if ((**(int **)(_UNK_00831930 + 0x8309ec) != 0) &&
               (iVar6 = func_0x007ae0cc(**(int **)(_UNK_00831930 + 0x8309ec),
                                        *(undefined4 *)(*piVar8 + 0x20)), iVar6 == 0)) {
              uVar9 = func_0x007a0dd8();
              func_0x0079f670(uVar9,0,0);
            }
            iVar6 = **(int **)(_UNK_008319fc + 0x830a28);
            if (piVar8[3] == 0) {
              uVar9 = func_0x007a068c();
              func_0x0079f670(uVar9,0,0);
            }
            piVar8[4] = iVar6;
            if (unaff_r5 == 0) {
              func_0x0079f71c(0);
            }
            iVar6 = func_0x00bce22c();
            if ((iVar6 != 0) &&
               (iVar7 = func_0x007ae0cc(iVar6,*(undefined4 *)(*piVar8 + 0x20)), iVar7 == 0)) {
              uVar9 = func_0x007a0dd8();
              func_0x0079f670(uVar9,0,0);
            }
            if ((uint)piVar8[3] < 2) {
              uVar9 = func_0x007a068c();
              func_0x0079f670(uVar9,0,0);
            }
            iVar7 = _UNK_00831a00;
            piVar8[5] = iVar6;
            if ((**(int **)(iVar7 + 0x830ac0) != 0) &&
               (iVar6 = func_0x007ae0cc(**(int **)(iVar7 + 0x830ac0),*(undefined4 *)(*piVar8 + 0x20)
                                       ), iVar6 == 0)) {
              uVar9 = func_0x007a0dd8();
              func_0x0079f670(uVar9,0,0);
            }
            iVar6 = **(int **)(_UNK_00831ac4 + 0x830afc);
            if ((uint)piVar8[3] < 3) {
              uVar9 = func_0x007a068c();
              func_0x0079f670(uVar9,0,0);
            }
            piVar8[6] = iVar6;
            iVar6 = *(int *)(unaff_r7 + 0x2b0);
            if (iVar6 == 0) {
              func_0x0079f71c(0);
            }
            uStack00000060 = func_0x00bce28c(iVar6,**(undefined4 **)(_UNK_00831ac8 + 0x830b3c));
            iVar6 = func_0x007add8c(**(undefined4 **)(_UNK_00831acc + 0x830b54),&uStack00000060);
            if ((iVar6 != 0) &&
               (iVar7 = func_0x007ae0cc(iVar6,*(undefined4 *)(*piVar8 + 0x20)), iVar7 == 0)) {
              uVar9 = func_0x007a0dd8();
              func_0x0079f670(uVar9,0,0);
            }
            if ((uint)piVar8[3] < 4) {
              uVar9 = func_0x007a068c();
              func_0x0079f670(uVar9,0,0);
            }
            iVar7 = _UNK_00831b98;
            piVar8[7] = iVar6;
            if (((*(byte *)(**(int **)(iVar7 + 0x830bc0) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(iVar7 + 0x830bc0) + 0x70) == 0)) {
              func_0x00785150();
            }
            uVar9 = func_0x027b2fe0(piVar8,0);
            piVar8 = *(int **)(&UNK_00830bf8 + _UNK_00831b9c);
            goto LAB_00830644;
          }
          if (unaff_r5 == 0) {
            func_0x0079f71c(0);
            iVar6 = func_0x0280aa5c();
            func_0x0079f71c(0);
            if (iVar6 == 1) goto LAB_00830e64;
            iVar6 = func_0x0280aa5c();
            func_0x0079f71c(0);
            if (iVar6 == 1) goto LAB_00830c68;
          }
          else {
            iVar6 = func_0x0280aa5c();
            if (iVar6 != 0) {
LAB_00830e64:
              uVar9 = func_0x020903f4();
              if (((*(byte *)(**(int **)(iRam00831c90 + 0x830e88) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(iRam00831c90 + 0x830e88) + 0x70) == 0)) {
                func_0x00785150();
              }
              iVar6 = func_0x00bcdf38(uVar9,0,0);
              if (iVar6 == 1) {
                func_0x00835758(unaff_r7,uVar9);
                return;
              }
              return;
            }
            iVar6 = func_0x0280aa5c();
            if (iVar6 != 0) {
LAB_00830c68:
              uVar9 = func_0x020907a0();
              if (((*(byte *)(**(int **)(_UNK_00831c74 + 0x830c8c) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(_UNK_00831c74 + 0x830c8c) + 0x70) == 0)) {
                func_0x00785150();
              }
              iVar6 = func_0x00bcdf38(uVar9,0,0);
              if (iVar6 != 1) {
                return;
              }
              func_0x0083581c(unaff_r7,uVar9);
              if (((*(byte *)(**(int **)(_UNK_00831c78 + 0x830cd8) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(_UNK_00831c78 + 0x830cd8) + 0x70) == 0)) {
                func_0x00785150();
              }
              iVar7 = func_0x011c1d94(0);
              piVar8 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00831c7c + 0x830d14),2);
              uStack00000060 = 0;
              iVar6 = func_0x007add8c(**(undefined4 **)
                                        (_FF1622_Player_public_bool_IsInTrigger_00831C80 + 0x830d30)
                                      ,&uStack00000060);
              if (piVar8 == (int *)0x0) {
                func_0x0079f71c(0);
              }
              if ((iVar6 != 0) &&
                 (iVar10 = func_0x007ae0cc(iVar6,*(undefined4 *)(*piVar8 + 0x20)), iVar10 == 0)) {
                uVar9 = func_0x007a0dd8();
                func_0x0079f670(uVar9,0,0);
              }
              if (piVar8[3] == 0) {
                uVar9 = func_0x007a068c();
                func_0x0079f670(uVar9,0,0);
              }
              iVar10 = FF1622_Player_public_bool_IsInTrigger_00831C80;
              piVar8[4] = iVar6;
              uStack00000048 = uStack00000048 & 0xffffff00;
              iVar6 = func_0x007add8c(**(undefined4 **)(iVar10 + 0x830db0),&uStack00000048);
              if ((iVar6 != 0) &&
                 (iVar10 = func_0x007ae0cc(iVar6,*(undefined4 *)(*piVar8 + 0x20)), iVar10 == 0)) {
                uVar9 = func_0x007a0dd8();
                func_0x0079f670(uVar9,0,0);
              }
              if ((uint)piVar8[3] < 2) {
                uVar9 = func_0x007a068c();
                func_0x0079f670(uVar9,0,0);
              }
              piVar8[5] = iVar6;
              if (iVar7 == 0) {
                func_0x0079f71c(0);
              }
              uVar9 = 0x48f;
              goto LAB_00830e20;
            }
          }
          iVar6 = func_0x0280aa5c();
          if (iVar6 == 1) {
            iVar6 = *(int *)(unaff_r7 + 0x2b8);
            if (iVar6 == 0) {
              func_0x0079f71c(0);
            }
            iVar6 = func_0x00bce8b0(iVar6);
            if (iVar6 != 0) {
              return;
            }
            iVar6 = *(int *)(unaff_r7 + 0x2b8);
            if (iVar6 == 0) {
              func_0x0079f71c(0);
            }
            func_0x00bce238(iVar6);
            return;
          }
          if (unaff_r5 == 0) {
            func_0x0079f71c(0);
            iVar6 = func_0x0280aa5c();
            func_0x0079f71c(0);
            if (iVar6 == 1) goto LAB_0083106c;
            iVar6 = func_0x0280aa5c();
            func_0x0079f71c(0);
            if (iVar6 == 1) goto LAB_00830fe8;
          }
          else {
            iVar6 = func_0x0280aa5c();
            if (iVar6 != 0) {
LAB_0083106c:
              iVar6 = func_0x020903f4();
              if (((*(byte *)(**(int **)(_UNK_00831f0c + 0x831090) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(_UNK_00831f0c + 0x831090) + 0x70) == 0)) {
                func_0x00785150();
              }
              iVar7 = func_0x00bcdf38(iVar6,0,0);
              if (iVar7 != 1) {
                return;
              }
              if (((*(byte *)(**(int **)(_UNK_00831f10 + 0x8310d0) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(_UNK_00831f10 + 0x8310d0) + 0x70) == 0)) {
                func_0x00785150();
              }
              iVar7 = func_0x011c1d94(0);
              piVar8 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00831f14 + 0x831108),2);
              if (piVar8 == (int *)0x0) {
                func_0x0079f71c(0);
              }
              if ((iVar6 != 0) &&
                 (iVar10 = func_0x007ae0cc(iVar6,*(undefined4 *)(*piVar8 + 0x20)), iVar10 == 0)) {
                uVar9 = func_0x007a0dd8();
                func_0x0079f670(uVar9,0,0);
              }
              if (piVar8[3] == 0) {
                uVar9 = func_0x007a068c();
                func_0x0079f670(uVar9,0,0);
              }
              iVar10 = _UNK_00831f18;
              piVar8[4] = iVar6;
              uStack00000060 = CONCAT31(uStack00000060._1_3_,1);
              iVar6 = func_0x007add8c(**(undefined4 **)(iVar10 + 0x831188),&uStack00000060);
              if ((iVar6 != 0) &&
                 (iVar10 = func_0x007ae0cc(iVar6,*(undefined4 *)(*piVar8 + 0x20)), iVar10 == 0)) {
                uVar9 = func_0x007a0dd8();
                func_0x0079f670(uVar9,0,0);
              }
              if ((uint)piVar8[3] < 2) {
                uVar9 = func_0x007a068c();
                func_0x0079f670(uVar9,0,0);
              }
              piVar8[5] = iVar6;
              if (iVar7 == 0) {
                func_0x0079f71c(0);
              }
              uVar9 = 0x2fa;
              goto LAB_00830e20;
            }
            iVar6 = func_0x0280aa5c();
            if (iVar6 != 0) {
LAB_00830fe8:
              uVar9 = func_0x020903f4();
              func_0x00835940(unaff_r7,uVar9);
              return;
            }
          }
          iVar6 = func_0x0280aa5c();
          if (iVar6 == 1) {
            iVar6 = func_0x00809b00(unaff_r7);
            if (((iVar6 == 1) && (iVar6 = func_0x0082b2c0(unaff_r7), iVar6 != 2)) &&
               (iVar6 = func_0x0082b2c0(unaff_r7), iVar6 != 4)) {
              if (((*(byte *)(**(int **)(_UNK_008324e8 + 0x831550) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(_UNK_008324e8 + 0x831550) + 0x70) == 0)) {
                func_0x00785150();
              }
              iVar6 = func_0x01d154c8(**(undefined4 **)(_UNK_008324ec + 0x831578));
              if (unaff_r5 == 0) {
                func_0x0079f71c(0);
              }
              uVar9 = func_0x00bce22c();
              if (iVar6 == 0) {
                func_0x0079f71c(0);
              }
              uVar9 = func_0x00e75b2c(iVar6,uVar9,0);
              iVar6 = func_0x01d154c8(**(undefined4 **)(_UNK_008324f0 + 0x8315d0));
              if (iVar6 == 0) {
                func_0x0079f71c(0);
              }
              func_0x00e75c24(iVar6,uVar9,0);
              iVar6 = func_0x01d154c8(**(undefined4 **)(_UNK_008324f4 + 0x831604));
              if (iVar6 == 0) {
                func_0x0079f71c(0);
              }
              func_0x00e75eac(iVar6,uVar9,1,0);
            }
          }
          else {
            if (unaff_r5 == 0) {
              func_0x0079f71c(0);
            }
            iVar6 = func_0x0280aa5c();
            if (iVar6 == 1) {
              if (((*(byte *)(**(int **)(_UNK_008324fc + 0x831678) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(_UNK_008324fc + 0x831678) + 0x70) == 0)) {
                func_0x00785150();
              }
              iVar6 = func_0x01d154c8(**(undefined4 **)(_UNK_00832500 + 0x8316a0));
              if (iVar6 == 0) {
                func_0x0079f71c(0);
              }
              func_0x00e76050(iVar6,0);
            }
            else if (unaff_r5 == 0) {
              func_0x0079f71c(0);
              iVar6 = func_0x0280aa5c();
              func_0x0079f71c(0);
              if (iVar6 == 1) goto LAB_008317e0;
              iVar6 = func_0x0280aa5c();
              func_0x0079f71c(0);
              if (iVar6 != 1) goto LAB_0083183c;
LAB_00831728:
              iVar6 = func_0x020903f4();
              if (((*(byte *)(**(int **)(_UNK_00832720 + 0x83174c) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(_UNK_00832720 + 0x83174c) + 0x70) == 0)) {
                func_0x00785150();
              }
              iVar7 = func_0x00bcdf38(iVar6,0,0);
              if (iVar7 == 1) {
                if (iVar6 == 0) {
                  func_0x0079f71c(0);
                }
                func_0x01691e24(iVar6,0);
              }
            }
            else {
              iVar6 = func_0x0280aa5c();
              if (iVar6 != 0) {
LAB_008317e0:
                uVar9 = func_0x020903f4();
                func_0x00835b84(unaff_r7,uVar9);
                return;
              }
              iVar6 = func_0x0280aa5c();
              if (iVar6 != 0) goto LAB_00831728;
LAB_0083183c:
              iVar6 = func_0x0280aa5c();
              if (iVar6 != 0) goto LAB_00830160;
              if (unaff_r5 == 0) {
                func_0x0079f71c(0);
              }
              iVar6 = func_0x0280aa5c();
              if (iVar6 == 1) {
                iVar6 = func_0x00809b00(unaff_r7);
                if (iVar6 == 1) {
                  if (unaff_r5 == 0) {
                    func_0x0079f71c(0);
                  }
                  iVar6 = func_0x020903f4();
                  if (((*(byte *)(**(int **)(iRam00832840 + 0x8318d0) + 0xbf) & 2) != 0) &&
                     (*(int *)(**(int **)(iRam00832840 + 0x8318d0) + 0x70) == 0)) {
                    func_0x00785150();
                  }
                  iVar7 = func_0x00bcdf38(iVar6,0,0);
                  if (iVar7 == 1) {
                    if (iVar6 == 0) {
                      func_0x0079f71c(0);
                    }
                    func_0x0165cef8(iVar6,0);
                  }
                }
                goto LAB_00830160;
              }
              if (unaff_r5 == 0) {
                func_0x0079f71c(0);
              }
              iVar6 = func_0x0280aa5c();
              if (iVar6 == 1) {
                iVar6 = func_0x00809b00(unaff_r7);
                if (iVar6 == 1) {
                  if (unaff_r5 == 0) {
                    func_0x0079f71c(0);
                  }
                  iVar6 = func_0x020903f4();
                  if (((*(byte *)(**(int **)(_UNK_0083290c + 0x8319a8) + 0xbf) & 2) != 0) &&
                     (*(int *)(**(int **)(_UNK_0083290c + 0x8319a8) + 0x70) == 0)) {
                    func_0x00785150();
                  }
                  iVar7 = func_0x00bcdf38(iVar6,0,0);
                  if (iVar7 == 1) {
                    if (iVar6 == 0) {
                      func_0x0079f71c(0);
                    }
                    func_0x01642948(iVar6,0);
                  }
                }
                goto LAB_00830160;
              }
              if (unaff_r5 == 0) {
                func_0x0079f71c(0);
              }
              iVar6 = func_0x0280aa5c();
              if (iVar6 == 1) {
                iVar6 = func_0x00809b00(unaff_r7);
                if (iVar6 == 1) {
                  if (unaff_r5 == 0) {
                    func_0x0079f71c(0);
                  }
                  iVar6 = func_0x020903f4();
                  if (((*(byte *)(**(int **)(_UNK_00832918 + 0x831a78) + 0xbf) & 2) != 0) &&
                     (*(int *)(**(int **)(_UNK_00832918 + 0x831a78) + 0x70) == 0)) {
                    func_0x00785150();
                  }
                  iVar7 = func_0x00bcdf38(iVar6,0,0);
                  if (iVar7 == 1) {
                    if (iVar6 == 0) {
                      func_0x0079f71c(0);
                      *(undefined4 *)(unaff_r7 + 0xd0) = uRam00000048;
                      func_0x0079f71c(0);
                    }
                    else {
                      *(undefined4 *)(unaff_r7 + 0xd0) = *(undefined4 *)(iVar6 + 0x48);
                    }
                    func_0x016533fc(iVar6,0);
                    if (3 < *(uint *)(unaff_r7 + 0xd0)) {
                      if (((*(byte *)(**(int **)(_UNK_00832f18 + 0x831f6c) + 0xbf) & 2) != 0) &&
                         (*(int *)(**(int **)(_UNK_00832f18 + 0x831f6c) + 0x70) == 0)) {
                        func_0x00785150();
                      }
                      iVar6 = func_0x011c1d94(0);
                      piVar8 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00832f1c + 0x831fa4),3)
                      ;
                      if (((*(byte *)(**(int **)(_UNK_00832f20 + 0x831fb8) + 0xbf) & 2) != 0) &&
                         (*(int *)(**(int **)(_UNK_00832f20 + 0x831fb8) + 0x70) == 0)) {
                        func_0x00785150();
                      }
                      iVar7 = func_0x027d5e2c(**(undefined4 **)(_UNK_00832f24 + 0x831fe0));
                      uVar9 = func_0x007b3b9c(**(undefined4 **)(_UNK_00832f28 + 0x831ff8),0);
                      if (iVar7 == 0) {
                        func_0x0079f71c(0);
                      }
                      iVar7 = func_0x019b9834(iVar7,**(undefined4 **)(_UNK_00832f2c + 0x832024),
                                              uVar9,0);
                      if (piVar8 == (int *)0x0) {
                        func_0x0079f71c(0);
                      }
                      if ((iVar7 != 0) &&
                         (iVar10 = func_0x007ae0cc(iVar7,*(undefined4 *)(*piVar8 + 0x20)),
                         iVar10 == 0)) {
                        uVar9 = func_0x007a0dd8();
                        func_0x0079f670(uVar9,0,0);
                      }
                      if (piVar8[3] == 0) {
                        uVar9 = func_0x007a068c();
                        func_0x0079f670(uVar9,0,0);
                      }
                      iVar10 = _UNK_00832f30;
                      piVar8[4] = iVar7;
                      uStack00000060 = 0;
                      iVar7 = func_0x007add8c(**(undefined4 **)(iVar10 + 0x8320a8),&uStack00000060);
                      if ((iVar7 != 0) &&
                         (iVar10 = func_0x007ae0cc(iVar7,*(undefined4 *)(*piVar8 + 0x20)),
                         iVar10 == 0)) {
                        uVar9 = func_0x007a0dd8();
                        func_0x0079f670(uVar9,0,0);
                      }
                      if ((uint)piVar8[3] < 2) {
                        uVar9 = func_0x007a068c();
                        func_0x0079f670(uVar9,0,0);
                      }
                      iVar10 = _UNK_00832f34;
                      piVar8[5] = iVar7;
                      if ((**(int **)(iVar10 + 0x83210c) != 0) &&
                         (iVar7 = func_0x007ae0cc(**(int **)(iVar10 + 0x83210c),
                                                  *(undefined4 *)(*piVar8 + 0x20)), iVar7 == 0)) {
                        uVar9 = func_0x007a0dd8();
                        func_0x0079f670(uVar9,0,0);
                      }
                      iVar7 = **(int **)(_UNK_00833110 + 0x832148);
                      if ((uint)piVar8[3] < 3) {
                        uVar9 = func_0x007a068c();
                        func_0x0079f670(uVar9,0,0);
                      }
                      piVar8[6] = iVar7;
                      if (iVar6 == 0) {
                        func_0x0079f71c(0);
                      }
                      func_0x01f6eac0(iVar6,0x216,piVar8,0);
                      iVar6 = func_0x011c1d94(0);
                      piVar8 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00833198 + 0x8321a8),1)
                      ;
                      uStack00000048 = CONCAT31(uStack00000048._1_3_,1);
                      iVar7 = func_0x007add8c(**(undefined4 **)(_UNK_0083319c + 0x8321c4),
                                              &uStack00000048);
                      if (piVar8 == (int *)0x0) {
                        func_0x0079f71c(0);
                      }
                      if ((iVar7 != 0) &&
                         (iVar10 = func_0x007ae0cc(iVar7,*(undefined4 *)(*piVar8 + 0x20)),
                         iVar10 == 0)) {
                        uVar9 = func_0x007a0dd8();
                        func_0x0079f670(uVar9,0,0);
                      }
                      if (piVar8[3] == 0) {
                        uVar9 = func_0x007a068c();
                        func_0x0079f670(uVar9,0,0);
                      }
                      piVar8[4] = iVar7;
                      if (iVar6 == 0) {
                        func_0x0079f71c(0);
                      }
                      func_0x01f6eac0(iVar6,0x473,piVar8,0);
                    }
                  }
                  *(undefined4 *)(unaff_r7 + 0x26c) = 0x70;
                  *(undefined4 *)(unaff_r7 + 0x270) = 1;
                  return;
                }
                goto LAB_00830160;
              }
              if (unaff_r5 == 0) {
                func_0x0079f71c(0);
              }
              iVar6 = func_0x0280aa5c();
              if (iVar6 == 1) {
                iVar6 = func_0x00809b00(unaff_r7);
                if (iVar6 == 1) {
                  if (unaff_r5 == 0) {
                    func_0x0079f71c(0);
                  }
                  iVar6 = func_0x020903f4();
                  if (((*(byte *)(**(int **)(_UNK_00832924 + 0x831b44) + 0xbf) & 2) != 0) &&
                     (*(int *)(**(int **)(_UNK_00832924 + 0x831b44) + 0x70) == 0)) {
                    func_0x00785150();
                  }
                  iVar7 = func_0x00bcdf38(iVar6,0,0);
                  if (iVar7 == 1) {
                    if (iVar6 == 0) {
                      func_0x0079f71c(0);
                    }
                    func_0x01689bf4(iVar6,0);
                  }
                }
                goto LAB_00830160;
              }
              if (unaff_r5 == 0) {
                func_0x0079f71c(0);
              }
              iVar6 = func_0x0280aa5c();
              if (iVar6 == 1) {
                iVar6 = func_0x00809b00(unaff_r7);
                if (iVar6 == 1) {
                  if (unaff_r5 == 0) {
                    func_0x0079f71c(0);
                  }
                  iVar6 = func_0x020903f4();
                  if (((*(byte *)(**(int **)(_UNK_00832b84 + 0x831c20) + 0xbf) & 2) != 0) &&
                     (*(int *)(**(int **)(_UNK_00832b84 + 0x831c20) + 0x70) == 0)) {
                    func_0x00785150();
                  }
                  iVar7 = func_0x00bcdf38(iVar6,0,0);
                  if (iVar7 == 1) {
                    if (iVar6 == 0) {
                      func_0x0079f71c(0);
                    }
                    func_0x01686e64(iVar6,0);
                  }
                }
                goto LAB_00830160;
              }
              if (unaff_r5 == 0) {
                func_0x0079f71c(0);
                iVar6 = func_0x0280aa5c();
                func_0x0079f71c(0);
                if (iVar6 == 1) {
LAB_008322b8:
                  iVar6 = func_0x0280a20c();
                  if (iVar6 == 0) {
                    func_0x0079f71c(0);
                  }
                  iVar6 = func_0x02090a88(iVar6,**(undefined4 **)(_UNK_008331a4 + 0x8322e4));
                  if (((*(byte *)(**(int **)(_UNK_008331a8 + 0x8322fc) + 0xbf) & 2) != 0) &&
                     (*(int *)(**(int **)(_UNK_008331a8 + 0x8322fc) + 0x70) == 0)) {
                    func_0x00785150();
                  }
                  iVar7 = func_0x00bcdf38(iVar6,0,0);
                  if (iVar7 == 1) {
                    if (iVar6 == 0) {
                      func_0x0079f71c(0);
                    }
                    iVar7 = func_0x01676cd8(iVar6,0);
                    if (iVar7 == 0x11) {
                      if (((*(byte *)(**(int **)(_UNK_008331ac + 0x832360) + 0xbf) & 2) != 0) &&
                         (*(int *)(**(int **)(_UNK_008331ac + 0x832360) + 0x70) == 0)) {
                        func_0x00785150();
                      }
                      iVar7 = func_0x011c1d94(0);
                      piVar8 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_008331b0 + 0x832398),2)
                      ;
                      if (iVar6 == 0) {
                        func_0x0079f71c(0);
                      }
                      uStack00000060 = func_0x00d3ed8c(iVar6,0);
                      iVar10 = func_0x007add8c(**(undefined4 **)(_UNK_008331b4 + 0x8323cc),
                                               &uStack00000060);
                      if (piVar8 == (int *)0x0) {
                        func_0x0079f71c(0);
                      }
                      if ((iVar10 != 0) &&
                         (iVar16 = func_0x007ae0cc(iVar10,*(undefined4 *)(*piVar8 + 0x20)),
                         iVar16 == 0)) {
                        uVar9 = func_0x007a0dd8();
                        func_0x0079f670(uVar9,0,0);
                      }
                      if (piVar8[3] == 0) {
                        uVar9 = func_0x007a068c();
                        func_0x0079f670(uVar9,0,0);
                      }
                      piVar8[4] = iVar10;
                      if (iVar6 == 0) {
                        func_0x0079f71c(0);
                      }
                      uStack00000048 = func_0x00d3ee2c(iVar6,0);
                      iVar6 = func_0x007add8c(**(undefined4 **)(_UNK_008331b8 + 0x832468),
                                              &uStack00000048);
                      if ((iVar6 != 0) &&
                         (iVar10 = func_0x007ae0cc(iVar6,*(undefined4 *)(*piVar8 + 0x20)),
                         iVar10 == 0)) {
                        uVar9 = func_0x007a0dd8();
                        func_0x0079f670(uVar9,0,0);
                      }
                      if ((uint)piVar8[3] < 2) {
                        uVar9 = func_0x007a068c();
                        func_0x0079f670(uVar9,0,0);
                      }
                      piVar8[5] = iVar6;
                      if (iVar7 == 0) {
                        func_0x0079f71c(0);
                      }
                      uVar9 = 0x32;
LAB_00830e20:
                      func_0x01f6eac0(iVar7,uVar9,piVar8,0);
                      return;
                    }
                  }
                }
                else {
                  iVar6 = func_0x0280aa5c();
                  func_0x0079f71c(0);
                  if (iVar6 == 1) {
LAB_0083253c:
                    iVar6 = func_0x0280a20c();
                    if (iVar6 == 0) {
                      func_0x0079f71c(0);
                    }
                    iVar6 = func_0x02090a88(iVar6,**(undefined4 **)(_UNK_008331c0 + 0x832568));
                    if (((*(byte *)(**(int **)(_UNK_008331c4 + 0x832580) + 0xbf) & 2) != 0) &&
                       (*(int *)(**(int **)(_UNK_008331c4 + 0x832580) + 0x70) == 0)) {
                      func_0x00785150();
                    }
                    iVar7 = func_0x00bcdf38(iVar6,0,0);
                    if (iVar7 == 1) {
                      if (((*(byte *)(**(int **)(_UNK_008331c8 + 0x8325c0) + 0xbf) & 2) != 0) &&
                         (*(int *)(**(int **)(_UNK_008331c8 + 0x8325c0) + 0x70) == 0)) {
                        func_0x00785150();
                      }
                      iVar7 = func_0x011c1d94(0);
                      piVar8 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_008335e4 + 0x8325f8),2)
                      ;
                      if (iVar6 == 0) {
                        func_0x0079f71c(0);
                      }
                      uStack00000060 = *(uint *)(iVar6 + 0xc);
                      iVar6 = func_0x007add8c(**(undefined4 **)(_UNK_00833614 + 0x832628),
                                              &uStack00000060);
                      if (piVar8 == (int *)0x0) {
                        func_0x0079f71c(0);
                      }
                      if ((iVar6 != 0) &&
                         (iVar10 = func_0x007ae0cc(iVar6,*(undefined4 *)(*piVar8 + 0x20)),
                         iVar10 == 0)) {
                        uVar9 = func_0x007a0dd8();
                        func_0x0079f670(uVar9,0,0);
                      }
                      if (piVar8[3] == 0) {
                        uVar9 = func_0x007a068c();
                        func_0x0079f670(uVar9,0,0);
                      }
                      iVar10 = _UNK_0083361c;
                      piVar8[4] = iVar6;
                      uStack00000048 = CONCAT31(uStack00000048._1_3_,1);
                      iVar6 = func_0x007add8c(**(undefined4 **)(iVar10 + 0x8326a8),&uStack00000048);
                      if ((iVar6 != 0) &&
                         (iVar10 = func_0x007ae0cc(iVar6,*(undefined4 *)(*piVar8 + 0x20)),
                         iVar10 == 0)) {
                        uVar9 = func_0x007a0dd8();
                        func_0x0079f670(uVar9,0,0);
                      }
                      if ((uint)piVar8[3] < 2) {
                        uVar9 = func_0x007a068c();
                        func_0x0079f670(uVar9,0,0);
                      }
                      piVar8[5] = iVar6;
                      if (iVar7 == 0) {
                        func_0x0079f71c(0);
                      }
                      uVar9 = 0x450;
                      goto LAB_0082feac;
                    }
                  }
                  else {
                    iVar6 = func_0x0280aa5c();
                    func_0x0079f71c(0);
                    if (iVar6 != 1) goto LAB_0083275c;
LAB_00831d00:
                    iVar6 = func_0x0280a20c();
                    if (iVar6 == 0) {
                      func_0x0079f71c(0);
                    }
                    iVar6 = func_0x02090a88(iVar6,**(undefined4 **)(_UNK_00832b94 + 0x831d2c));
                    if (((*(byte *)(**(int **)(_UNK_00832b98 + 0x831d44) + 0xbf) & 2) != 0) &&
                       (*(int *)(**(int **)(_UNK_00832b98 + 0x831d44) + 0x70) == 0)) {
                      func_0x00785150();
                    }
                    iVar7 = func_0x00bcdf38(iVar6,0,0);
                    if (iVar7 == 1) {
                      if (((*(byte *)(**(int **)(_UNK_00832d78 + 0x831d84) + 0xbf) & 2) != 0) &&
                         (*(int *)(**(int **)(_UNK_00832d78 + 0x831d84) + 0x70) == 0)) {
                        func_0x00785150();
                      }
                      iVar7 = func_0x011c1d94(0);
                      piVar8 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00832d7c + 0x831dbc),2)
                      ;
                      if (iVar6 == 0) {
                        func_0x0079f71c(0);
                      }
                      uStack00000060 = func_0x00d3ee2c(iVar6,0);
                      iVar6 = func_0x007add8c(**(undefined4 **)
                                                (_FF1622_Player_protected_void_L_LRwu_00832D80 +
                                                0x831df0),&uStack00000060);
                      if (piVar8 == (int *)0x0) {
                        func_0x0079f71c(0);
                      }
                      if ((iVar6 != 0) &&
                         (iVar10 = func_0x007ae0cc(iVar6,*(undefined4 *)(*piVar8 + 0x20)),
                         iVar10 == 0)) {
                        uVar9 = func_0x007a0dd8();
                        func_0x0079f670(uVar9,0,0);
                      }
                      if (piVar8[3] == 0) {
                        uVar9 = func_0x007a068c();
                        func_0x0079f670(uVar9,0,0);
                      }
                      iVar10 = _UNK_00832e4c;
                      piVar8[4] = iVar6;
                      uStack00000048 = CONCAT31(uStack00000048._1_3_,1);
                      iVar6 = func_0x007add8c(**(undefined4 **)(iVar10 + 0x831e78),&uStack00000048);
                      if ((iVar6 != 0) &&
                         (iVar10 = func_0x007ae0cc(iVar6,*(undefined4 *)(*piVar8 + 0x20)),
                         iVar10 == 0)) {
                        uVar9 = func_0x007a0dd8();
                        func_0x0079f670(uVar9,0,0);
                      }
                      if ((uint)piVar8[3] < 2) {
                        uVar9 = func_0x007a068c();
                        func_0x0079f670(uVar9,0,0);
                      }
                      piVar8[5] = iVar6;
                      if (iVar7 == 0) {
                        func_0x0079f71c(0);
                      }
                      uVar9 = 0x451;
                      goto LAB_0082feac;
                    }
                  }
                }
                goto LAB_00830160;
              }
              iVar6 = func_0x0280aa5c();
              if (iVar6 != 0) goto LAB_008322b8;
              iVar6 = func_0x0280aa5c();
              if (iVar6 != 0) goto LAB_0083253c;
              iVar6 = func_0x0280aa5c();
              if (iVar6 != 0) goto LAB_00831d00;
LAB_0083275c:
              iVar6 = func_0x0280aa5c();
              if (iVar6 == 1) {
                iVar6 = func_0x00809b00(unaff_r7);
                if (iVar6 == 1) {
                  if (unaff_r5 == 0) {
                    func_0x0079f71c(0);
                  }
                  iVar6 = func_0x0280a20c();
                  if (iVar6 == 0) {
                    func_0x0079f71c(0);
                  }
                  iVar6 = func_0x02090a88(iVar6,**(undefined4 **)(_UNK_008337bc + 0x8327c8));
                  if (((*(byte *)(**(int **)(_UNK_008337c8 + 0x8327e0) + 0xbf) & 2) != 0) &&
                     (*(int *)(**(int **)(_UNK_008337c8 + 0x8327e0) + 0x70) == 0)) {
                    func_0x00785150();
                  }
                  iVar7 = func_0x00bcdf38(iVar6,0,0);
                  if (iVar7 == 1) {
                    if (iVar6 == 0) {
                      func_0x0079f71c(0);
                    }
                    func_0x01698478(iVar6,0);
                  }
                }
                goto LAB_00830160;
              }
              if (unaff_r5 == 0) {
                func_0x0079f71c(0);
                iVar6 = func_0x0280aa5c();
                func_0x0079f71c(0);
                if (iVar6 == 1) goto LAB_0083286c;
              }
              else {
                iVar6 = func_0x0280aa5c();
                if (iVar6 != 0) {
LAB_0083286c:
                  iVar6 = func_0x0280a20c();
                  if (iVar6 == 0) {
                    func_0x0079f71c(0);
                  }
                  iVar6 = func_0x02090a88(iVar6,**(undefined4 **)(iRam00833868 + 0x832898));
                  if (((*(byte *)(**(int **)(iRam0083386c + 0x8328b0) + 0xbf) & 2) != 0) &&
                     (*(int *)(**(int **)(iRam0083386c + 0x8328b0) + 0x70) == 0)) {
                    func_0x00785150();
                  }
                  iVar7 = func_0x00bcdf38(iVar6,0,0);
                  if (iVar7 == 1) {
                    if (iVar6 == 0) {
                      func_0x0079f71c(0);
                    }
                    func_0x0129fed8(iVar6,0);
                  }
                  goto LAB_00830160;
                }
              }
              iVar6 = func_0x0280aa5c();
              if (iVar6 != 1) {
                if (unaff_r5 == 0) {
                  func_0x0079f71c(0);
                }
                iVar6 = func_0x0280aa5c();
                if (iVar6 == 1) {
                  iVar6 = func_0x00809b00(unaff_r7);
                  if (iVar6 == 1) {
                    if (unaff_r5 == 0) {
                      func_0x0079f71c(0);
                    }
                    iVar6 = func_0x0280a20c();
                    if (iVar6 == 0) {
                      func_0x0079f71c(0);
                    }
                    iVar6 = func_0x02090a88(iVar6,**(undefined4 **)(iRam0083383c + 0x832c18));
                    if (((*(byte *)(**(int **)(iRam00833840 + 0x832c30) + 0xbf) & 2) != 0) &&
                       (*(int *)(**(int **)(iRam00833840 + 0x832c30) + 0x70) == 0)) {
                      func_0x00785150();
                    }
                    iVar7 = func_0x00bcdf38(iVar6,0,0);
                    if (iVar7 == 1) {
                      *(undefined4 *)(unaff_r7 + 0x26c) = 0x5d;
                      if (iVar6 == 0) {
                        func_0x0079f71c(0);
                      }
                      bVar1 = *(byte *)(iVar6 + 0x18);
                      piVar8 = *(int **)(iRam00833844 + 0x832c94);
                      *(int *)(unaff_r7 + 0x2d4) = iVar6;
                      *(uint *)(unaff_r7 + 0x270) = (uint)bVar1;
                      if (((*(byte *)(*piVar8 + 0xbf) & 2) != 0) && (*(int *)(*piVar8 + 0x70) == 0))
                      {
                        func_0x00785150();
                      }
                      iVar7 = func_0x011c1d94(0);
                      piVar8 = (int *)func_0x007b3b9c(**(undefined4 **)(iRam00833848 + 0x832cd4),1);
                      uStack00000060 = 0x10;
                      iVar6 = func_0x007add8c(**(undefined4 **)(iRam0083384c + 0x832cf4),
                                              &uStack00000060);
                      if (piVar8 == (int *)0x0) {
                        func_0x0079f71c(0);
                      }
                      if ((iVar6 != 0) &&
                         (iVar10 = func_0x007ae0cc(iVar6,*(undefined4 *)(*piVar8 + 0x20)),
                         iVar10 == 0)) {
                        uVar9 = func_0x007a0dd8();
                        func_0x0079f670(uVar9,0,0);
                      }
                      if (piVar8[3] == 0) {
                        uVar9 = func_0x007a068c();
                        func_0x0079f670(uVar9,0,0);
                      }
                      piVar8[4] = iVar6;
                      if (iVar7 == 0) {
                        func_0x0079f71c(0);
                      }
                      uVar9 = 0x33;
                      goto LAB_0082feac;
                    }
                  }
                }
                else {
                  if (unaff_r5 == 0) {
                    func_0x0079f71c(0);
                  }
                  iVar6 = func_0x0280aa5c();
                  if (iVar6 == 1) {
                    iVar6 = func_0x00809b00(unaff_r7);
                    if (iVar6 == 1) {
                      if (unaff_r5 == 0) {
                        func_0x0079f71c(0);
                      }
                      iVar6 = func_0x020903f4();
                      if (((*(byte *)(**(int **)(iRam00833838 + 0x832df8) + 0xbf) & 2) != 0) &&
                         (*(int *)(**(int **)(iRam00833838 + 0x832df8) + 0x70) == 0)) {
                        func_0x00785150();
                      }
                      iVar7 = func_0x00bcdf38(iVar6,0,0);
                      if (iVar7 == 1) {
                        if (iVar6 == 0) {
                          func_0x0079f71c(0);
                        }
                        func_0x016976a4(iVar6,0);
                      }
                    }
                  }
                  else {
                    if (unaff_r5 == 0) {
                      func_0x0079f71c(0);
                    }
                    iVar6 = func_0x0280aa5c();
                    if (iVar6 == 1) {
                      iVar6 = func_0x00809b00(unaff_r7);
                      if (iVar6 == 1) {
                        if (unaff_r5 == 0) {
                          func_0x0079f71c(0);
                        }
                        iVar6 = func_0x020903f4();
                        if (((*(byte *)(**(int **)(iRam00833830 + 0x832ec4) + 0xbf) & 2) != 0) &&
                           (*(int *)(**(int **)(iRam00833830 + 0x832ec4) + 0x70) == 0)) {
                          func_0x00785150();
                        }
                        iVar7 = func_0x00bcdf38(iVar6,0,0);
                        if (iVar7 == 1) {
                          if (iVar6 == 0) {
                            func_0x0079f71c(0);
                          }
                          func_0x010c1a88(iVar6,0);
                        }
                      }
                    }
                    else {
                      if (unaff_r5 == 0) {
                        func_0x0079f71c(0);
                      }
                      iVar6 = func_0x0280aa5c();
                      if (iVar6 == 1) {
                        iVar6 = func_0x00809b00(unaff_r7);
                        if (iVar6 == 1) {
                          if (unaff_r5 == 0) {
                            func_0x0079f71c(0);
                          }
                          iVar6 = func_0x0280a20c();
                          if (iVar6 == 0) {
                            func_0x0079f71c(0);
                          }
                          iVar6 = func_0x02090a88(iVar6,**(undefined4 **)(iRam00833818 + 0x832fb4));
                          if (((*(byte *)(**(int **)(iRam0083381c + 0x832fcc) + 0xbf) & 2) != 0) &&
                             (*(int *)(**(int **)(iRam0083381c + 0x832fcc) + 0x70) == 0)) {
                            func_0x00785150();
                          }
                          iVar7 = func_0x00bcdf38(iVar6,0,0);
                          if (iVar7 == 1) {
                            *(undefined4 *)(unaff_r7 + 0x26c) = 0x66;
                            if (iVar6 == 0) {
                              func_0x0079f71c(0);
                            }
                            piVar8 = *(int **)(iRam00833820 + 0x833030);
                            *(undefined4 *)(unaff_r7 + 0x270) = *(undefined4 *)(iVar6 + 0x48);
                            if (((*(byte *)(*piVar8 + 0xbf) & 2) != 0) &&
                               (*(int *)(*piVar8 + 0x70) == 0)) {
                              func_0x00785150();
                            }
                            iVar7 = func_0x011c1d94(0);
                            piVar8 = (int *)func_0x007b3b9c(**(undefined4 **)
                                                              (iRam00833824 + 0x833070),1);
                            uStack00000060 = uStack00000060 & 0xffffff00;
                            iVar6 = func_0x007add8c(**(undefined4 **)(iRam00833828 + 0x83308c),
                                                    &uStack00000060);
                            if (piVar8 == (int *)0x0) {
                              func_0x0079f71c(0);
                            }
                            if ((iVar6 != 0) &&
                               (iVar10 = func_0x007ae0cc(iVar6,*(undefined4 *)(*piVar8 + 0x20)),
                               iVar10 == 0)) {
                              uVar9 = func_0x007a0dd8();
                              func_0x0079f670(uVar9,0,0);
                            }
                            if (piVar8[3] == 0) {
                              uVar9 = func_0x007a068c();
                              func_0x0079f670(uVar9,0,0);
                            }
                            piVar8[4] = iVar6;
                            if (iVar7 == 0) {
                              func_0x0079f71c(0);
                            }
                            uVar9 = 0x3ce;
                            goto LAB_0082feac;
                          }
                        }
                      }
                      else {
                        if (unaff_r5 == 0) {
                          func_0x0079f71c(0);
                        }
                        iVar6 = func_0x0280aa5c();
                        if (iVar6 == 1) {
                          iVar6 = func_0x00809b00(unaff_r7);
                          if (iVar6 == 1) {
                            if (((*(byte *)(**(int **)(iRam00833814 + 0x833160) + 0xbf) & 2) != 0)
                               && (*(int *)(**(int **)(iRam00833814 + 0x833160) + 0x70) == 0)) {
                              func_0x00785150();
                            }
                            iVar6 = func_0x015077a8(0);
                            if (iVar6 == 0) {
                              func_0x0079f71c(0);
                              iVar6 = iRam0000001c;
                              piVar8 = (int *)0x1c;
                              func_0x0079f71c(0);
                            }
                            else {
                              piVar8 = (int *)(iVar6 + 0x1c);
                              iVar6 = *piVar8;
                            }
                            *piVar8 = iVar6 + 1;
                          }
                        }
                        else {
                          if (unaff_r5 == 0) {
                            func_0x0079f71c(0);
                          }
                          iVar6 = func_0x0280aa5c();
                          if (iVar6 == 1) {
                            if (unaff_r5 == 0) {
                              func_0x0079f71c(0);
                            }
                            iVar6 = func_0x0280a20c();
                            if (iVar6 == 0) {
                              func_0x0079f71c(0);
                            }
                            iVar6 = func_0x02090a88(iVar6,**(undefined4 **)
                                                            (_UNK_008337f0 + 0x833238));
                            iVar7 = func_0x00809b00(unaff_r7);
                            if (iVar7 == 1) {
                              if (iVar6 == 0) {
                                func_0x0079f71c(0);
                              }
                              func_0x00f0bbbc(&uStack00000060,iVar6,0);
                              if (((*(byte *)(**(int **)(_UNK_008337f4 + 0x8332a0) + 0xbf) & 2) != 0
                                  ) && (*(int *)(**(int **)(_UNK_008337f4 + 0x8332a0) + 0x70) == 0))
                              {
                                func_0x00785150();
                              }
                              iVar7 = func_0x008a5d58(uStack00000060,in_stack_00000064,
                                                      in_stack_00000068,in_stack_0000006c);
                              if ((iVar7 == 1) &&
                                 ((iVar7 = *(int *)(unaff_r7 + 0x26c), iVar7 == 0 || iVar7 == 0x68
                                  || (iVar7 == 0x37)))) {
                                iVar7 = **(int **)(_UNK_008337f8 + 0x83334c);
                                if (((*(byte *)(iVar7 + 0xbf) & 2) != 0) &&
                                   (*(int *)(iVar7 + 0x70) == 0)) {
                                  func_0x00785150();
                                  iVar7 = **(int **)(&LAB_00833374 + _UNK_008337fc);
                                }
                                piVar8 = (int *)**(undefined4 **)(iVar7 + 0x5c);
                                if (piVar8 == (int *)0x0) {
                                  func_0x0079f71c(0);
                                }
                                iVar7 = (**(code **)(*piVar8 + 400))
                                                  (piVar8,*(undefined4 *)(*piVar8 + 0x194));
                                bVar2 = true;
                                if (iVar7 != 1) {
                                  if (((*(byte *)(**(int **)(_UNK_00833800 + 0x8333b8) + 0xbf) & 2)
                                       != 0) &&
                                     (*(int *)(**(int **)(_UNK_00833800 + 0x8333b8) + 0x70) == 0)) {
                                    func_0x00785150();
                                  }
                                  bVar2 = false;
                                  iVar7 = func_0x011e1a38(0);
                                  if (iVar7 == 1) {
                                    iVar7 = func_0x00821208(unaff_r7);
                                    bVar2 = false;
                                    if (iVar7 != 2) {
                                      bVar2 = true;
                                    }
                                  }
                                }
                                uVar18 = *(undefined8 *)(unaff_r7 + 0x78);
                                uVar19 = *(undefined8 *)(unaff_r7 + 0x80);
                                *unaff_r6 = *(undefined8 *)(unaff_r7 + 0x70);
                                unaff_r6[1] = uVar18;
                                unaff_r6[2] = uVar19;
                                iVar7 = func_0x008a5f40();
                                if (iVar6 == 0) {
                                  func_0x0079f71c(0);
                                }
                                func_0x00f0bbbc(&uStack00000060,iVar6,0);
                                *unaff_r10 = CONCAT44(in_stack_00000064,uStack00000060);
                                unaff_r10[1] = CONCAT44(in_stack_0000006c,in_stack_00000068);
                                unaff_r10[2] = CONCAT44(in_stack_00000074,in_stack_00000070);
                                iVar10 = func_0x008a5f40();
                                if (!bVar2 && iVar7 != iVar10) {
                                  return;
                                }
                                *(undefined4 *)(unaff_r7 + 0x26c) = 0x68;
                                if (iVar6 == 0) {
                                  func_0x0079f71c(0);
                                }
                                func_0x00f0bbbc(&uStack00000060,iVar6,0);
                                if (((*(byte *)(**(int **)(_UNK_00833804 + 0x8334bc) + 0xbf) & 2) !=
                                     0) && (*(int *)(**(int **)(_UNK_00833804 + 0x8334bc) + 0x70) ==
                                            0)) {
                                  func_0x00785150();
                                }
                                uVar9 = func_0x008a5ce4(uStack00000060,in_stack_00000064,
                                                        in_stack_00000068,in_stack_0000006c);
                                piVar8 = *(int **)(_UNK_00833808 + 0x833504);
                                *(undefined4 *)(unaff_r7 + 0x270) = uVar9;
                                if (((*(byte *)(*piVar8 + 0xbf) & 2) != 0) &&
                                   (*(int *)(*piVar8 + 0x70) == 0)) {
                                  func_0x00785150();
                                }
                                iVar7 = func_0x011c1d94(0);
                                piVar8 = (int *)func_0x007b3b9c(**(undefined4 **)
                                                                  (
                                                  _FF1622_Player_private_void_aqbGJYi_0083380C +
                                                  0x833540),1);
                                uStack00000048 = 0x16;
                                iVar6 = func_0x007add8c(**(undefined4 **)
                                                          (
                                                  FF1622_Player_private_void_aqbGJYi_0083380C +
                                                  0x833560),&uStack00000048);
                                if (piVar8 == (int *)0x0) {
                                  func_0x0079f71c(0);
                                }
                                if ((iVar6 != 0) &&
                                   (iVar10 = func_0x007ae0cc(iVar6,*(undefined4 *)(*piVar8 + 0x20)),
                                   iVar10 == 0)) {
                                  uVar9 = func_0x007a0dd8();
                                  func_0x0079f670(uVar9,0,0);
                                }
                                if (piVar8[3] == 0) {
                                  uVar9 = func_0x007a068c();
                                  func_0x0079f670(uVar9,0,0);
                                }
                                piVar8[4] = iVar6;
                                if (iVar7 == 0) {
                                  func_0x0079f71c(0);
                                }
                                uVar9 = 0x33;
                                goto LAB_00830e20;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                goto LAB_00830160;
              }
              iVar6 = func_0x00809b00(unaff_r7);
              if (iVar6 != 1) goto LAB_00830160;
              if (unaff_r5 == 0) {
                func_0x0079f71c(0);
              }
              iVar6 = func_0x0280a20c();
              if (iVar6 == 0) {
                func_0x0079f71c(0);
              }
              iVar6 = func_0x02090a88(iVar6,**(undefined4 **)(iRam00833850 + 0x8329c8));
              if (((*(byte *)(**(int **)(iRam00833854 + 0x8329e0) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(iRam00833854 + 0x8329e0) + 0x70) == 0)) {
                func_0x00785150();
              }
              iVar7 = func_0x00bcdf38(iVar6,0,0);
              if (iVar7 != 1) goto LAB_00830160;
              if (((*(byte *)(**(int **)(iRam00833858 + 0x832a20) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(iRam00833858 + 0x832a20) + 0x70) == 0)) {
                func_0x00785150();
              }
              iVar7 = func_0x011c1d94(0);
              piVar8 = (int *)func_0x007b3b9c(**(undefined4 **)(iRam0083385c + 0x832a58),2);
              uStack00000048 = CONCAT31(uStack00000048._1_3_,1);
              iVar10 = func_0x007add8c(**(undefined4 **)(iRam00833860 + 0x832a78),&uStack00000048);
              if (piVar8 == (int *)0x0) {
                func_0x0079f71c(0);
              }
              if ((iVar10 != 0) &&
                 (iVar16 = func_0x007ae0cc(iVar10,*(undefined4 *)(*piVar8 + 0x20)), iVar16 == 0)) {
                uVar9 = func_0x007a0dd8();
                func_0x0079f670(uVar9,0,0);
              }
              if (piVar8[3] == 0) {
                uVar9 = func_0x007a068c();
                func_0x0079f670(uVar9,0,0);
              }
              piVar8[4] = iVar10;
              if (iVar6 == 0) {
                func_0x0079f71c(0);
              }
              uStack00000060 = *(uint *)(iVar6 + 0xc);
              iVar6 = func_0x007add8c(**(undefined4 **)(iRam00833864 + 0x832b08),&uStack00000060);
              if ((iVar6 != 0) &&
                 (iVar10 = func_0x007ae0cc(iVar6,*(undefined4 *)(*piVar8 + 0x20)), iVar10 == 0)) {
                uVar9 = func_0x007a0dd8();
                func_0x0079f670(uVar9,0,0);
              }
              if ((uint)piVar8[3] < 2) {
                uVar9 = func_0x007a068c();
                func_0x0079f670(uVar9,0,0);
              }
              piVar8[5] = iVar6;
              if (iVar7 == 0) {
                func_0x0079f71c(0);
              }
              uVar9 = 0x477;
LAB_0082feac:
              func_0x01f6eac0(iVar7,uVar9,piVar8,0);
            }
          }
        }
      }
    }
  }
LAB_00830160:
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = func_0x020903f4();
  if (((*(byte *)(**(int **)(_UNK_00831030 + 0x830198) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00831030 + 0x830198) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar7 = func_0x00bcdfc8(iVar6,0,0);
  if (iVar7 != 0) {
    return;
  }
  if (((*(byte *)(**(int **)(_UNK_00831034 + 0x8301d8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00831034 + 0x8301d8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar7 = func_0x011dc554(0);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
    uVar9 = func_0x00d3ed8c(0,0);
    func_0x0079f71c(0);
  }
  else {
    uVar9 = func_0x00d3ed8c(iVar6,0);
  }
  uVar12 = func_0x00d3ee2c(iVar6,0);
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  piVar8 = (int *)func_0x0119da60(iVar7,uVar9,uVar12,0);
  if (((*(byte *)(**(int **)(_UNK_008311fc + 0x830280) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008311fc + 0x830280) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar7 = func_0x00bcdfc8(piVar8,0,0);
  if (iVar7 != 0) {
    return;
  }
  if (((*(byte *)(**(int **)(_UNK_00831294 + 0x8302c0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00831294 + 0x8302c0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar6 = func_0x00bcdf38(piVar8,iVar6,0);
  if (iVar6 != 0) {
    return;
  }
  if (piVar8 == (int *)0x0) {
    func_0x0079f71c(0);
    iVar6 = func_0x00d3ed8c(0,0);
    func_0x0079f71c(0);
  }
  else {
    iVar6 = func_0x00d3ed8c(piVar8,0);
  }
  uVar13 = func_0x00d3ee2c(piVar8,0);
  if (iVar6 == 2) {
    piVar5 = (int *)0x0;
    if (piVar8 != (int *)0x0) {
      uVar14 = (uint)*(byte *)(**(int **)(_UNK_008312a0 + 0x8303d4) + 0xb8);
      if (uVar14 <= *(byte *)(*piVar8 + 0xb8)) {
        if (*(int *)(*(int *)(*piVar8 + 100) + uVar14 * 4 + -4) !=
            **(int **)(_UNK_008312a0 + 0x8303d4)) {
          piVar8 = (int *)0x0;
        }
        piVar5 = piVar8;
      }
    }
    piVar8 = piVar5;
    if (((*(byte *)(**(int **)(_UNK_008312a4 + 0x830408) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008312a4 + 0x830408) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar7 = func_0x00bcdf38(piVar8,0,0);
    if (iVar7 == 1) {
      if (piVar8 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      iVar7 = func_0x0167af84(piVar8,0);
      if ((0 < iVar7) && (*(int *)(unaff_r7 + 0x204) != 0)) {
        if (piVar8 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar7 = func_0x01676cd8(piVar8,0);
        if (iVar7 == 3) {
          if (((*(byte *)(**(int **)(_UNK_008312a8 + 0x83049c) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_008312a8 + 0x83049c) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar7 = func_0x01d154c8(**(undefined4 **)(_UNK_008314b0 + 0x8304c4));
          if (iVar7 == 0) {
            func_0x0079f71c(0);
          }
          func_0x00e7606c(iVar7,0);
        }
        if (piVar8 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        goto LAB_00830560;
      }
    }
    if (piVar8 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar6 = func_0x0280a20c(piVar8,0);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar6,0,0);
    uStack00000060 = 2;
    uVar9 = func_0x007add8c(**(undefined4 **)(_UNK_008314b8 + 0x8305d0),&uStack00000060);
    uStack00000048 = uVar13;
    uVar12 = func_0x007add8c(**(undefined4 **)(_UNK_008314bc + 0x8305ec),&uStack00000048);
    if (((*(byte *)(**(int **)(_UNK_008314c0 + 0x830600) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008314c0 + 0x830600) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar9 = func_0x027ab8fc(**(undefined4 **)(_UNK_008314c4 + 0x830634),uVar9,uVar12,0);
    piVar8 = *(int **)(_UNK_00831634 + 0x830648);
LAB_00830644:
    if (((*(byte *)(*piVar8 + 0xbf) & 2) != 0) && (*(int *)(*piVar8 + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x013530f4(uVar9,0);
    return;
  }
  iVar7 = func_0x00e8c630(iVar6,0);
  if (iVar7 == 1) {
    if (piVar8 != (int *)0x0) {
      uVar14 = (uint)*(byte *)(**(int **)(_UNK_008314b4 + 0x83052c) + 0xb8);
      if ((uVar14 <= *(byte *)(*piVar8 + 0xb8)) &&
         (*(int *)(*(int *)(*piVar8 + 100) + uVar14 * 4 + -4) ==
          **(int **)(_UNK_008314b4 + 0x83052c))) goto LAB_00830560;
    }
    piVar8 = (int *)0x0;
    func_0x0079f71c(0);
LAB_00830560:
    uStack00000040 = func_0x01676cd8(piVar8,0);
    goto LAB_008306ec;
  }
  uStack00000040 = 0x14;
  if (iVar6 != 0x18) goto LAB_008306ec;
  if (piVar8 == (int *)0x0) {
LAB_008306d0:
    piVar8 = (int *)0x0;
    func_0x0079f71c(0);
  }
  else {
    uVar14 = (uint)*(byte *)(**(int **)(_UNK_00831638 + 0x8306ac) + 0xb8);
    if ((*(byte *)(*piVar8 + 0xb8) < uVar14) ||
       (*(int *)(*(int *)(*piVar8 + 100) + uVar14 * 4 + -4) != **(int **)(_UNK_00831638 + 0x8306ac))
       ) goto LAB_008306d0;
  }
  func_0x0169c3c0(piVar8,1,0);
LAB_008306ec:
  iVar7 = func_0x0082d2f4(unaff_r7);
  if (iVar7 != 0) {
    return;
  }
  iVar7 = func_0x00808a58(unaff_r7);
  if (iVar7 != 0) {
    return;
  }
  iVar7 = func_0x00835c18(unaff_r7);
  if (iVar7 != 0) {
    return;
  }
  iVar7 = func_0x00812078(unaff_r7);
  if (iVar7 != 0) {
    return;
  }
  iVar7 = func_0x0082d690(unaff_r7);
  if (iVar7 != 0) {
    return;
  }
  iVar7 = func_0x00835ca4(unaff_r7);
  if ((iVar7 == 1) &&
     (((*(int *)(unaff_r7 + 0x26c) != iVar6 || (*(uint *)(unaff_r7 + 0x270) != uVar13)) ||
      (*(byte *)(unaff_r7 + 0x274) != uStack00000040)))) {
    iVar7 = *(int *)(unaff_r7 + 0x278);
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce0d0(&uStack00000060,iVar7,**(undefined4 **)(_UNK_008317a0 + 0x8307b0));
    *unaff_r8 = CONCAT44(in_stack_00000064,uStack00000060);
    unaff_r8[1] = CONCAT44(in_stack_0000006c,in_stack_00000068);
    do {
      iVar7 = func_0x0216deb4();
      if (iVar7 == 0) {
        func_0x0216dd40(&uStack00000078,**(undefined4 **)(_UNK_00832504 + 0x8316d4));
        iVar7 = func_0x007ade20(**(undefined4 **)(iRam00833874 + 0x83366c));
        func_0x00c30234(iVar7,0);
        iVar10 = *(int *)(unaff_r7 + 0x26c);
        if (iVar7 == 0) {
          func_0x0079f71c(0);
          iVar16 = *(int *)(unaff_r7 + 0x270);
          iRam00000008 = iVar10;
          func_0x0079f71c(0);
          uVar15 = *(undefined1 *)(unaff_r7 + 0x274);
          iRam0000000c = iVar16;
          func_0x0079f71c(0);
        }
        else {
          *(int *)(iVar7 + 8) = iVar10;
          *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x270);
          uVar15 = *(undefined1 *)(unaff_r7 + 0x274);
        }
        *(undefined1 *)(iVar7 + 0x10) = uVar15;
        uVar9 = *(undefined4 *)(unaff_r7 + 0x28c);
        uVar12 = *(undefined4 *)(unaff_r7 + 0x290);
        uVar17 = *(undefined4 *)(unaff_r7 + 0x294);
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        *(undefined4 *)(iVar7 + 0x14) = uVar9;
        *(undefined4 *)(iVar7 + 0x18) = uVar12;
        *(undefined4 *)(iVar7 + 0x1c) = uVar17;
        iVar10 = *(int *)(unaff_r7 + 0x278);
        if (iVar10 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bce238(iVar10,iVar7,**(undefined4 **)(iRam00833878 + 0x833730));
        goto LAB_00833738;
      }
      iVar7 = func_0x0216df8c();
      if (iVar7 == 0) {
        func_0x0079f71c(0);
        iVar10 = iRam00000008;
        func_0x0079f71c(0);
        iVar16 = iRam0000000c;
        func_0x0079f71c(0);
      }
      else {
        iVar10 = *(int *)(iVar7 + 8);
        iVar16 = *(int *)(iVar7 + 0xc);
      }
    } while (((*(int *)(unaff_r7 + 0x26c) != iVar10) || (*(int *)(unaff_r7 + 0x270) != iVar16)) ||
            (*(char *)(unaff_r7 + 0x274) != *(char *)(iVar7 + 0x10)));
    func_0x0216dd40(&uStack00000078,**(undefined4 **)(_UNK_00831804 + 0x830888));
  }
LAB_00833738:
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  iVar7 = func_0x0280a20c();
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  iVar7 = func_0x02812ee8(iVar7,0);
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce0ac(&uStack00000060,iVar7,0);
  func_0x00835d4c(unaff_r7,iVar6,uVar13,uStack00000040);
  return;
}


