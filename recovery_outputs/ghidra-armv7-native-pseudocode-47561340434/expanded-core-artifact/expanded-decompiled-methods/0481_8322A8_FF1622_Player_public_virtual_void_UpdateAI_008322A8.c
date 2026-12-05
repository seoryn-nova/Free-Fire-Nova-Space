/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8322A8
 * Type: Player
 * IL2CPP signature: public virtual void UpdateAI(float }x[tOF, float OsUltaA) { }
 * Ghidra function: FF1622_Player_public_virtual_void_UpdateAI_008322A8
 * Function entry: 008322a8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_virtual_void_UpdateAI_008322A8(void)

{
  byte bVar1;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  int unaff_r4;
  int unaff_r5;
  undefined8 *unaff_r6;
  undefined1 uVar12;
  undefined8 *unaff_r8;
  int iVar13;
  undefined8 *unaff_r10;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  uint uStack00000040;
  int in_stack_00000044;
  undefined4 uStack00000048;
  undefined4 uStack00000060;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  undefined4 in_stack_00000070;
  undefined4 in_stack_00000074;
  undefined1 uStack00000078;
  
  func_0x0079f71c(0);
  if (unaff_r4 == 1) {
    iVar5 = func_0x0280a20c();
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = func_0x02090a88(iVar5,**(undefined4 **)(_UNK_008331a4 + 0x8322e4));
    if (((*(byte *)(**(int **)(_UNK_008331a8 + 0x8322fc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008331a8 + 0x8322fc) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar5 = func_0x00bcdf38(iVar6,0,0);
    if (iVar5 == 1) {
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      iVar5 = func_0x01676cd8(iVar6,0);
      if (iVar5 == 0x11) {
        if (((*(byte *)(**(int **)(_UNK_008331ac + 0x832360) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_008331ac + 0x832360) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar5 = func_0x011c1d94(0);
        piVar7 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_008331b0 + 0x832398),2);
        if (iVar6 == 0) {
          func_0x0079f71c(0);
        }
        uStack00000060 = func_0x00d3ed8c(iVar6,0);
        iVar8 = func_0x007add8c(**(undefined4 **)(_UNK_008331b4 + 0x8323cc),&uStack00000060);
        if (piVar7 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        if ((iVar8 != 0) &&
           (iVar9 = func_0x007ae0cc(iVar8,*(undefined4 *)(*piVar7 + 0x20)), iVar9 == 0)) {
          uVar10 = func_0x007a0dd8();
          func_0x0079f670(uVar10,0,0);
        }
        if (piVar7[3] == 0) {
          uVar10 = func_0x007a068c();
          func_0x0079f670(uVar10,0,0);
        }
        piVar7[4] = iVar8;
        if (iVar6 == 0) {
          func_0x0079f71c(0);
        }
        uStack00000048 = func_0x00d3ee2c(iVar6,0);
        iVar6 = func_0x007add8c(**(undefined4 **)(_UNK_008331b8 + 0x832468),&uStack00000048);
        if ((iVar6 != 0) &&
           (iVar8 = func_0x007ae0cc(iVar6,*(undefined4 *)(*piVar7 + 0x20)), iVar8 == 0)) {
          uVar10 = func_0x007a0dd8();
          func_0x0079f670(uVar10,0,0);
        }
        if ((uint)piVar7[3] < 2) {
          uVar10 = func_0x007a068c();
          func_0x0079f670(uVar10,0,0);
        }
        piVar7[5] = iVar6;
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        uVar10 = 0x32;
        goto LAB_00830e20;
      }
    }
  }
  else {
    iVar5 = func_0x0280aa5c();
    func_0x0079f71c(0);
    if (iVar5 == 1) {
      iVar5 = func_0x0280a20c();
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      iVar5 = func_0x02090a88(iVar5,**(undefined4 **)(_UNK_008331c0 + 0x832568));
      if (((*(byte *)(**(int **)(_UNK_008331c4 + 0x832580) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_008331c4 + 0x832580) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar6 = func_0x00bcdf38(iVar5,0,0);
      if (iVar6 == 1) {
        if (((*(byte *)(**(int **)(_UNK_008331c8 + 0x8325c0) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_008331c8 + 0x8325c0) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar6 = func_0x011c1d94(0);
        piVar7 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_008335e4 + 0x8325f8),2);
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        uStack00000060 = *(uint *)(iVar5 + 0xc);
        iVar5 = func_0x007add8c(**(undefined4 **)(_UNK_00833614 + 0x832628),&uStack00000060);
        if (piVar7 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        if ((iVar5 != 0) &&
           (iVar8 = func_0x007ae0cc(iVar5,*(undefined4 *)(*piVar7 + 0x20)), iVar8 == 0)) {
          uVar10 = func_0x007a0dd8();
          func_0x0079f670(uVar10,0,0);
        }
        if (piVar7[3] == 0) {
          uVar10 = func_0x007a068c();
          func_0x0079f670(uVar10,0,0);
        }
        iVar8 = _UNK_0083361c;
        piVar7[4] = iVar5;
        uStack00000048 = CONCAT31(uStack00000048._1_3_,1);
        iVar5 = func_0x007add8c(**(undefined4 **)(iVar8 + 0x8326a8),&uStack00000048);
        if ((iVar5 != 0) &&
           (iVar8 = func_0x007ae0cc(iVar5,*(undefined4 *)(*piVar7 + 0x20)), iVar8 == 0)) {
          uVar10 = func_0x007a0dd8();
          func_0x0079f670(uVar10,0,0);
        }
        if ((uint)piVar7[3] < 2) {
          uVar10 = func_0x007a068c();
          func_0x0079f670(uVar10,0,0);
        }
        piVar7[5] = iVar5;
        if (iVar6 == 0) {
          func_0x0079f71c(0);
        }
        uVar10 = 0x450;
        goto LAB_0082feac;
      }
    }
    else {
      iVar5 = func_0x0280aa5c();
      func_0x0079f71c(0);
      if (iVar5 == 1) {
        iVar5 = func_0x0280a20c();
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        iVar5 = func_0x02090a88(iVar5,**(undefined4 **)(_UNK_00832b94 + 0x831d2c));
        if (((*(byte *)(**(int **)(_UNK_00832b98 + 0x831d44) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00832b98 + 0x831d44) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar6 = func_0x00bcdf38(iVar5,0,0);
        if (iVar6 == 1) {
          if (((*(byte *)(**(int **)(_UNK_00832d78 + 0x831d84) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_00832d78 + 0x831d84) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar6 = func_0x011c1d94(0);
          piVar7 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00832d7c + 0x831dbc),2);
          if (iVar5 == 0) {
            func_0x0079f71c(0);
          }
          uStack00000060 = func_0x00d3ee2c(iVar5,0);
          iVar5 = func_0x007add8c(**(undefined4 **)
                                    (_FF1622_Player_protected_void_L_LRwu_00832D80 + 0x831df0),
                                  &uStack00000060);
          if (piVar7 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          if ((iVar5 != 0) &&
             (iVar8 = func_0x007ae0cc(iVar5,*(undefined4 *)(*piVar7 + 0x20)), iVar8 == 0)) {
            uVar10 = func_0x007a0dd8();
            func_0x0079f670(uVar10,0,0);
          }
          if (piVar7[3] == 0) {
            uVar10 = func_0x007a068c();
            func_0x0079f670(uVar10,0,0);
          }
          iVar8 = _UNK_00832e4c;
          piVar7[4] = iVar5;
          uStack00000048 = CONCAT31(uStack00000048._1_3_,1);
          iVar5 = func_0x007add8c(**(undefined4 **)(iVar8 + 0x831e78),&uStack00000048);
          if ((iVar5 != 0) &&
             (iVar8 = func_0x007ae0cc(iVar5,*(undefined4 *)(*piVar7 + 0x20)), iVar8 == 0)) {
            uVar10 = func_0x007a0dd8();
            func_0x0079f670(uVar10,0,0);
          }
          if ((uint)piVar7[3] < 2) {
            uVar10 = func_0x007a068c();
            func_0x0079f670(uVar10,0,0);
          }
          piVar7[5] = iVar5;
          if (iVar6 == 0) {
            func_0x0079f71c(0);
          }
          uVar10 = 0x451;
          goto LAB_0082feac;
        }
      }
      else {
        iVar5 = func_0x0280aa5c();
        if (iVar5 == 1) {
          iVar5 = func_0x00809b00(in_stack_00000044);
          if (iVar5 == 1) {
            if (unaff_r5 == 0) {
              func_0x0079f71c(0);
            }
            iVar5 = func_0x0280a20c();
            if (iVar5 == 0) {
              func_0x0079f71c(0);
            }
            iVar5 = func_0x02090a88(iVar5,**(undefined4 **)(_UNK_008337bc + 0x8327c8));
            if (((*(byte *)(**(int **)(_UNK_008337c8 + 0x8327e0) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(_UNK_008337c8 + 0x8327e0) + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar6 = func_0x00bcdf38(iVar5,0,0);
            if (iVar6 == 1) {
              if (iVar5 == 0) {
                func_0x0079f71c(0);
              }
              func_0x01698478(iVar5,0);
            }
          }
        }
        else {
          if (unaff_r5 == 0) {
            func_0x0079f71c(0);
            iVar5 = func_0x0280aa5c();
            func_0x0079f71c(0);
            if (iVar5 != 1) goto LAB_0083295c;
          }
          else {
            iVar5 = func_0x0280aa5c();
            if (iVar5 == 0) {
LAB_0083295c:
              iVar5 = func_0x0280aa5c();
              if (iVar5 == 1) {
                iVar5 = func_0x00809b00(in_stack_00000044);
                if (iVar5 == 1) {
                  if (unaff_r5 == 0) {
                    func_0x0079f71c(0);
                  }
                  iVar5 = func_0x0280a20c();
                  if (iVar5 == 0) {
                    func_0x0079f71c(0);
                  }
                  iVar5 = func_0x02090a88(iVar5,**(undefined4 **)(iRam00833850 + 0x8329c8));
                  if (((*(byte *)(**(int **)(iRam00833854 + 0x8329e0) + 0xbf) & 2) != 0) &&
                     (*(int *)(**(int **)(iRam00833854 + 0x8329e0) + 0x70) == 0)) {
                    func_0x00785150();
                  }
                  iVar6 = func_0x00bcdf38(iVar5,0,0);
                  if (iVar6 == 1) {
                    if (((*(byte *)(**(int **)(iRam00833858 + 0x832a20) + 0xbf) & 2) != 0) &&
                       (*(int *)(**(int **)(iRam00833858 + 0x832a20) + 0x70) == 0)) {
                      func_0x00785150();
                    }
                    iVar6 = func_0x011c1d94(0);
                    piVar7 = (int *)func_0x007b3b9c(**(undefined4 **)(iRam0083385c + 0x832a58),2);
                    uStack00000048 = CONCAT31(uStack00000048._1_3_,1);
                    iVar8 = func_0x007add8c(**(undefined4 **)(iRam00833860 + 0x832a78),
                                            &uStack00000048);
                    if (piVar7 == (int *)0x0) {
                      func_0x0079f71c(0);
                    }
                    if ((iVar8 != 0) &&
                       (iVar9 = func_0x007ae0cc(iVar8,*(undefined4 *)(*piVar7 + 0x20)), iVar9 == 0))
                    {
                      uVar10 = func_0x007a0dd8();
                      func_0x0079f670(uVar10,0,0);
                    }
                    if (piVar7[3] == 0) {
                      uVar10 = func_0x007a068c();
                      func_0x0079f670(uVar10,0,0);
                    }
                    piVar7[4] = iVar8;
                    if (iVar5 == 0) {
                      func_0x0079f71c(0);
                    }
                    uStack00000060 = *(uint *)(iVar5 + 0xc);
                    iVar5 = func_0x007add8c(**(undefined4 **)(iRam00833864 + 0x832b08),
                                            &uStack00000060);
                    if ((iVar5 != 0) &&
                       (iVar8 = func_0x007ae0cc(iVar5,*(undefined4 *)(*piVar7 + 0x20)), iVar8 == 0))
                    {
                      uVar10 = func_0x007a0dd8();
                      func_0x0079f670(uVar10,0,0);
                    }
                    if ((uint)piVar7[3] < 2) {
                      uVar10 = func_0x007a068c();
                      func_0x0079f670(uVar10,0,0);
                    }
                    piVar7[5] = iVar5;
                    if (iVar6 == 0) {
                      func_0x0079f71c(0);
                    }
                    uVar10 = 0x477;
LAB_0082feac:
                    func_0x01f6eac0(iVar6,uVar10,piVar7,0);
                  }
                }
              }
              else {
                if (unaff_r5 == 0) {
                  func_0x0079f71c(0);
                }
                iVar5 = func_0x0280aa5c();
                if (iVar5 == 1) {
                  iVar5 = func_0x00809b00(in_stack_00000044);
                  if (iVar5 == 1) {
                    if (unaff_r5 == 0) {
                      func_0x0079f71c(0);
                    }
                    iVar5 = func_0x0280a20c();
                    if (iVar5 == 0) {
                      func_0x0079f71c(0);
                    }
                    iVar5 = func_0x02090a88(iVar5,**(undefined4 **)(iRam0083383c + 0x832c18));
                    if (((*(byte *)(**(int **)(iRam00833840 + 0x832c30) + 0xbf) & 2) != 0) &&
                       (*(int *)(**(int **)(iRam00833840 + 0x832c30) + 0x70) == 0)) {
                      func_0x00785150();
                    }
                    iVar6 = func_0x00bcdf38(iVar5,0,0);
                    if (iVar6 == 1) {
                      *(undefined4 *)(in_stack_00000044 + 0x26c) = 0x5d;
                      if (iVar5 == 0) {
                        func_0x0079f71c(0);
                      }
                      bVar1 = *(byte *)(iVar5 + 0x18);
                      piVar7 = *(int **)(iRam00833844 + 0x832c94);
                      *(int *)(in_stack_00000044 + 0x2d4) = iVar5;
                      *(uint *)(in_stack_00000044 + 0x270) = (uint)bVar1;
                      if (((*(byte *)(*piVar7 + 0xbf) & 2) != 0) && (*(int *)(*piVar7 + 0x70) == 0))
                      {
                        func_0x00785150();
                      }
                      iVar6 = func_0x011c1d94(0);
                      piVar7 = (int *)func_0x007b3b9c(**(undefined4 **)(iRam00833848 + 0x832cd4),1);
                      uStack00000060 = 0x10;
                      iVar5 = func_0x007add8c(**(undefined4 **)(iRam0083384c + 0x832cf4),
                                              &uStack00000060);
                      if (piVar7 == (int *)0x0) {
                        func_0x0079f71c(0);
                      }
                      if ((iVar5 != 0) &&
                         (iVar8 = func_0x007ae0cc(iVar5,*(undefined4 *)(*piVar7 + 0x20)), iVar8 == 0
                         )) {
                        uVar10 = func_0x007a0dd8();
                        func_0x0079f670(uVar10,0,0);
                      }
                      if (piVar7[3] == 0) {
                        uVar10 = func_0x007a068c();
                        func_0x0079f670(uVar10,0,0);
                      }
                      piVar7[4] = iVar5;
                      if (iVar6 == 0) {
                        func_0x0079f71c(0);
                      }
                      uVar10 = 0x33;
                      goto LAB_0082feac;
                    }
                  }
                }
                else {
                  if (unaff_r5 == 0) {
                    func_0x0079f71c(0);
                  }
                  iVar5 = func_0x0280aa5c();
                  if (iVar5 == 1) {
                    iVar5 = func_0x00809b00(in_stack_00000044);
                    if (iVar5 == 1) {
                      if (unaff_r5 == 0) {
                        func_0x0079f71c(0);
                      }
                      iVar5 = func_0x020903f4();
                      if (((*(byte *)(**(int **)(iRam00833838 + 0x832df8) + 0xbf) & 2) != 0) &&
                         (*(int *)(**(int **)(iRam00833838 + 0x832df8) + 0x70) == 0)) {
                        func_0x00785150();
                      }
                      iVar6 = func_0x00bcdf38(iVar5,0,0);
                      if (iVar6 == 1) {
                        if (iVar5 == 0) {
                          func_0x0079f71c(0);
                        }
                        func_0x016976a4(iVar5,0);
                      }
                    }
                  }
                  else {
                    if (unaff_r5 == 0) {
                      func_0x0079f71c(0);
                    }
                    iVar5 = func_0x0280aa5c();
                    if (iVar5 == 1) {
                      iVar5 = func_0x00809b00(in_stack_00000044);
                      if (iVar5 == 1) {
                        if (unaff_r5 == 0) {
                          func_0x0079f71c(0);
                        }
                        iVar5 = func_0x020903f4();
                        if (((*(byte *)(**(int **)(iRam00833830 + 0x832ec4) + 0xbf) & 2) != 0) &&
                           (*(int *)(**(int **)(iRam00833830 + 0x832ec4) + 0x70) == 0)) {
                          func_0x00785150();
                        }
                        iVar6 = func_0x00bcdf38(iVar5,0,0);
                        if (iVar6 == 1) {
                          if (iVar5 == 0) {
                            func_0x0079f71c(0);
                          }
                          func_0x010c1a88(iVar5,0);
                        }
                      }
                    }
                    else {
                      if (unaff_r5 == 0) {
                        func_0x0079f71c(0);
                      }
                      iVar5 = func_0x0280aa5c();
                      if (iVar5 == 1) {
                        iVar5 = func_0x00809b00(in_stack_00000044);
                        if (iVar5 == 1) {
                          if (unaff_r5 == 0) {
                            func_0x0079f71c(0);
                          }
                          iVar5 = func_0x0280a20c();
                          if (iVar5 == 0) {
                            func_0x0079f71c(0);
                          }
                          iVar5 = func_0x02090a88(iVar5,**(undefined4 **)(iRam00833818 + 0x832fb4));
                          if (((*(byte *)(**(int **)(iRam0083381c + 0x832fcc) + 0xbf) & 2) != 0) &&
                             (*(int *)(**(int **)(iRam0083381c + 0x832fcc) + 0x70) == 0)) {
                            func_0x00785150();
                          }
                          iVar6 = func_0x00bcdf38(iVar5,0,0);
                          if (iVar6 == 1) {
                            *(undefined4 *)(in_stack_00000044 + 0x26c) = 0x66;
                            if (iVar5 == 0) {
                              func_0x0079f71c(0);
                            }
                            piVar7 = *(int **)(iRam00833820 + 0x833030);
                            *(undefined4 *)(in_stack_00000044 + 0x270) =
                                 *(undefined4 *)(iVar5 + 0x48);
                            if (((*(byte *)(*piVar7 + 0xbf) & 2) != 0) &&
                               (*(int *)(*piVar7 + 0x70) == 0)) {
                              func_0x00785150();
                            }
                            iVar6 = func_0x011c1d94(0);
                            piVar7 = (int *)func_0x007b3b9c(**(undefined4 **)
                                                              (iRam00833824 + 0x833070),1);
                            uStack00000060 = uStack00000060 & 0xffffff00;
                            iVar5 = func_0x007add8c(**(undefined4 **)(iRam00833828 + 0x83308c),
                                                    &uStack00000060);
                            if (piVar7 == (int *)0x0) {
                              func_0x0079f71c(0);
                            }
                            if ((iVar5 != 0) &&
                               (iVar8 = func_0x007ae0cc(iVar5,*(undefined4 *)(*piVar7 + 0x20)),
                               iVar8 == 0)) {
                              uVar10 = func_0x007a0dd8();
                              func_0x0079f670(uVar10,0,0);
                            }
                            if (piVar7[3] == 0) {
                              uVar10 = func_0x007a068c();
                              func_0x0079f670(uVar10,0,0);
                            }
                            piVar7[4] = iVar5;
                            if (iVar6 == 0) {
                              func_0x0079f71c(0);
                            }
                            uVar10 = 0x3ce;
                            goto LAB_0082feac;
                          }
                        }
                      }
                      else {
                        if (unaff_r5 == 0) {
                          func_0x0079f71c(0);
                        }
                        iVar5 = func_0x0280aa5c();
                        if (iVar5 == 1) {
                          iVar5 = func_0x00809b00(in_stack_00000044);
                          if (iVar5 == 1) {
                            if (((*(byte *)(**(int **)(iRam00833814 + 0x833160) + 0xbf) & 2) != 0)
                               && (*(int *)(**(int **)(iRam00833814 + 0x833160) + 0x70) == 0)) {
                              func_0x00785150();
                            }
                            iVar5 = func_0x015077a8(0);
                            if (iVar5 == 0) {
                              func_0x0079f71c(0);
                              iVar5 = iRam0000001c;
                              piVar7 = (int *)0x1c;
                              func_0x0079f71c(0);
                            }
                            else {
                              piVar7 = (int *)(iVar5 + 0x1c);
                              iVar5 = *piVar7;
                            }
                            *piVar7 = iVar5 + 1;
                          }
                        }
                        else {
                          if (unaff_r5 == 0) {
                            func_0x0079f71c(0);
                          }
                          iVar5 = func_0x0280aa5c();
                          if (iVar5 == 1) {
                            if (unaff_r5 == 0) {
                              func_0x0079f71c(0);
                            }
                            iVar5 = func_0x0280a20c();
                            if (iVar5 == 0) {
                              func_0x0079f71c(0);
                            }
                            iVar5 = func_0x02090a88(iVar5,**(undefined4 **)
                                                            (_UNK_008337f0 + 0x833238));
                            iVar6 = func_0x00809b00(in_stack_00000044);
                            if (iVar6 == 1) {
                              if (iVar5 == 0) {
                                func_0x0079f71c(0);
                              }
                              func_0x00f0bbbc(&uStack00000060,iVar5,0);
                              if (((*(byte *)(**(int **)(_UNK_008337f4 + 0x8332a0) + 0xbf) & 2) != 0
                                  ) && (*(int *)(**(int **)(_UNK_008337f4 + 0x8332a0) + 0x70) == 0))
                              {
                                func_0x00785150();
                              }
                              iVar6 = func_0x008a5d58(uStack00000060,in_stack_00000064,
                                                      in_stack_00000068,in_stack_0000006c);
                              if ((iVar6 == 1) &&
                                 ((iVar6 = *(int *)(in_stack_00000044 + 0x26c),
                                  iVar6 == 0 || iVar6 == 0x68 || (iVar6 == 0x37)))) {
                                iVar6 = **(int **)(_UNK_008337f8 + 0x83334c);
                                if (((*(byte *)(iVar6 + 0xbf) & 2) != 0) &&
                                   (*(int *)(iVar6 + 0x70) == 0)) {
                                  func_0x00785150();
                                  iVar6 = **(int **)(&LAB_00833374 + _UNK_008337fc);
                                }
                                piVar7 = (int *)**(undefined4 **)(iVar6 + 0x5c);
                                if (piVar7 == (int *)0x0) {
                                  func_0x0079f71c(0);
                                }
                                iVar6 = (**(code **)(*piVar7 + 400))
                                                  (piVar7,*(undefined4 *)(*piVar7 + 0x194));
                                bVar2 = true;
                                if (iVar6 != 1) {
                                  if (((*(byte *)(**(int **)(_UNK_00833800 + 0x8333b8) + 0xbf) & 2)
                                       != 0) &&
                                     (*(int *)(**(int **)(_UNK_00833800 + 0x8333b8) + 0x70) == 0)) {
                                    func_0x00785150();
                                  }
                                  bVar2 = false;
                                  iVar6 = func_0x011e1a38(0);
                                  if (iVar6 == 1) {
                                    iVar6 = func_0x00821208(in_stack_00000044);
                                    bVar2 = false;
                                    if (iVar6 != 2) {
                                      bVar2 = true;
                                    }
                                  }
                                }
                                uVar15 = *(undefined8 *)(in_stack_00000044 + 0x78);
                                uVar16 = *(undefined8 *)(in_stack_00000044 + 0x80);
                                *unaff_r6 = *(undefined8 *)(in_stack_00000044 + 0x70);
                                unaff_r6[1] = uVar15;
                                unaff_r6[2] = uVar16;
                                iVar6 = func_0x008a5f40();
                                if (iVar5 == 0) {
                                  func_0x0079f71c(0);
                                }
                                func_0x00f0bbbc(&uStack00000060,iVar5,0);
                                *unaff_r10 = CONCAT44(in_stack_00000064,uStack00000060);
                                unaff_r10[1] = CONCAT44(in_stack_0000006c,in_stack_00000068);
                                unaff_r10[2] = CONCAT44(in_stack_00000074,in_stack_00000070);
                                iVar8 = func_0x008a5f40();
                                if (!bVar2 && iVar6 != iVar8) {
                                  return;
                                }
                                *(undefined4 *)(in_stack_00000044 + 0x26c) = 0x68;
                                if (iVar5 == 0) {
                                  func_0x0079f71c(0);
                                }
                                func_0x00f0bbbc(&uStack00000060,iVar5,0);
                                if (((*(byte *)(**(int **)(_UNK_00833804 + 0x8334bc) + 0xbf) & 2) !=
                                     0) && (*(int *)(**(int **)(_UNK_00833804 + 0x8334bc) + 0x70) ==
                                            0)) {
                                  func_0x00785150();
                                }
                                uVar10 = func_0x008a5ce4(uStack00000060,in_stack_00000064,
                                                         in_stack_00000068,in_stack_0000006c);
                                piVar7 = *(int **)(_UNK_00833808 + 0x833504);
                                *(undefined4 *)(in_stack_00000044 + 0x270) = uVar10;
                                if (((*(byte *)(*piVar7 + 0xbf) & 2) != 0) &&
                                   (*(int *)(*piVar7 + 0x70) == 0)) {
                                  func_0x00785150();
                                }
                                iVar5 = func_0x011c1d94(0);
                                piVar7 = (int *)func_0x007b3b9c(**(undefined4 **)
                                                                  (
                                                  _FF1622_Player_private_void_aqbGJYi_0083380C +
                                                  0x833540),1);
                                uStack00000048 = 0x16;
                                iVar6 = func_0x007add8c(**(undefined4 **)
                                                          (
                                                  FF1622_Player_private_void_aqbGJYi_0083380C +
                                                  0x833560),&uStack00000048);
                                if (piVar7 == (int *)0x0) {
                                  func_0x0079f71c(0);
                                }
                                if ((iVar6 != 0) &&
                                   (iVar8 = func_0x007ae0cc(iVar6,*(undefined4 *)(*piVar7 + 0x20)),
                                   iVar8 == 0)) {
                                  uVar10 = func_0x007a0dd8();
                                  func_0x0079f670(uVar10,0,0);
                                }
                                if (piVar7[3] == 0) {
                                  uVar10 = func_0x007a068c();
                                  func_0x0079f670(uVar10,0,0);
                                }
                                piVar7[4] = iVar6;
                                if (iVar5 == 0) {
                                  func_0x0079f71c(0);
                                }
                                uVar10 = 0x33;
LAB_00830e20:
                                func_0x01f6eac0(iVar5,uVar10,piVar7,0);
                                return;
                              }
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
          }
          iVar5 = func_0x0280a20c();
          if (iVar5 == 0) {
            func_0x0079f71c(0);
          }
          iVar5 = func_0x02090a88(iVar5,**(undefined4 **)(iRam00833868 + 0x832898));
          if (((*(byte *)(**(int **)(iRam0083386c + 0x8328b0) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(iRam0083386c + 0x8328b0) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar6 = func_0x00bcdf38(iVar5,0,0);
          if (iVar6 == 1) {
            if (iVar5 == 0) {
              func_0x0079f71c(0);
            }
            func_0x0129fed8(iVar5,0);
          }
        }
      }
    }
  }
LAB_00830160:
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = func_0x020903f4();
  if (((*(byte *)(**(int **)(_UNK_00831030 + 0x830198) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00831030 + 0x830198) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar6 = func_0x00bcdfc8(iVar5,0,0);
  if (iVar6 != 0) {
    return;
  }
  if (((*(byte *)(**(int **)(_UNK_00831034 + 0x8301d8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00831034 + 0x8301d8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar6 = func_0x011dc554(0);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
    uVar10 = func_0x00d3ed8c(0,0);
    func_0x0079f71c(0);
  }
  else {
    uVar10 = func_0x00d3ed8c(iVar5,0);
  }
  uVar4 = func_0x00d3ee2c(iVar5,0);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  piVar7 = (int *)func_0x0119da60(iVar6,uVar10,uVar4,0);
  if (((*(byte *)(**(int **)(_UNK_008311fc + 0x830280) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008311fc + 0x830280) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar6 = func_0x00bcdfc8(piVar7,0,0);
  if (iVar6 != 0) {
    return;
  }
  if (((*(byte *)(**(int **)(_UNK_00831294 + 0x8302c0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00831294 + 0x8302c0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x00bcdf38(piVar7,iVar5,0);
  if (iVar5 != 0) {
    return;
  }
  if (piVar7 == (int *)0x0) {
    func_0x0079f71c(0);
    iVar5 = func_0x00d3ed8c(0,0);
    func_0x0079f71c(0);
  }
  else {
    iVar5 = func_0x00d3ed8c(piVar7,0);
  }
  iVar6 = func_0x00d3ee2c(piVar7,0);
  if (iVar5 == 2) {
    piVar3 = (int *)0x0;
    if (piVar7 != (int *)0x0) {
      uVar11 = (uint)*(byte *)(**(int **)(_UNK_008312a0 + 0x8303d4) + 0xb8);
      if (uVar11 <= *(byte *)(*piVar7 + 0xb8)) {
        if (*(int *)(*(int *)(*piVar7 + 100) + uVar11 * 4 + -4) !=
            **(int **)(_UNK_008312a0 + 0x8303d4)) {
          piVar7 = (int *)0x0;
        }
        piVar3 = piVar7;
      }
    }
    piVar7 = piVar3;
    if (((*(byte *)(**(int **)(_UNK_008312a4 + 0x830408) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008312a4 + 0x830408) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar8 = func_0x00bcdf38(piVar7,0,0);
    if (iVar8 == 1) {
      if (piVar7 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      iVar8 = func_0x0167af84(piVar7,0);
      if ((0 < iVar8) && (*(int *)(in_stack_00000044 + 0x204) != 0)) {
        if (piVar7 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar8 = func_0x01676cd8(piVar7,0);
        if (iVar8 == 3) {
          if (((*(byte *)(**(int **)(_UNK_008312a8 + 0x83049c) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_008312a8 + 0x83049c) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar8 = func_0x01d154c8(**(undefined4 **)(_UNK_008314b0 + 0x8304c4));
          if (iVar8 == 0) {
            func_0x0079f71c(0);
          }
          func_0x00e7606c(iVar8,0);
        }
        if (piVar7 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        goto LAB_00830560;
      }
    }
    if (piVar7 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar5 = func_0x0280a20c(piVar7,0);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar5,0,0);
    uStack00000060 = 2;
    uVar10 = func_0x007add8c(**(undefined4 **)(_UNK_008314b8 + 0x8305d0),&uStack00000060);
    uStack00000048 = iVar6;
    uVar4 = func_0x007add8c(**(undefined4 **)(_UNK_008314bc + 0x8305ec),&uStack00000048);
    if (((*(byte *)(**(int **)(_UNK_008314c0 + 0x830600) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008314c0 + 0x830600) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar10 = func_0x027ab8fc(**(undefined4 **)(_UNK_008314c4 + 0x830634),uVar10,uVar4,0);
    if (((*(byte *)(**(int **)(_UNK_00831634 + 0x830648) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00831634 + 0x830648) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x013530f4(uVar10,0);
    goto LAB_0082f46c;
  }
  iVar8 = func_0x00e8c630(iVar5,0);
  if (iVar8 == 1) {
    if (piVar7 != (int *)0x0) {
      uVar11 = (uint)*(byte *)(**(int **)(_UNK_008314b4 + 0x83052c) + 0xb8);
      if ((uVar11 <= *(byte *)(*piVar7 + 0xb8)) &&
         (*(int *)(*(int *)(*piVar7 + 100) + uVar11 * 4 + -4) ==
          **(int **)(_UNK_008314b4 + 0x83052c))) goto LAB_00830560;
    }
    piVar7 = (int *)0x0;
    func_0x0079f71c(0);
LAB_00830560:
    uStack00000040 = func_0x01676cd8(piVar7,0);
  }
  else {
    uStack00000040 = 0x14;
    if (iVar5 == 0x18) {
      if (piVar7 == (int *)0x0) {
LAB_008306d0:
        piVar7 = (int *)0x0;
        func_0x0079f71c(0);
      }
      else {
        uVar11 = (uint)*(byte *)(**(int **)(_UNK_00831638 + 0x8306ac) + 0xb8);
        if ((*(byte *)(*piVar7 + 0xb8) < uVar11) ||
           (*(int *)(*(int *)(*piVar7 + 100) + uVar11 * 4 + -4) !=
            **(int **)(_UNK_00831638 + 0x8306ac))) goto LAB_008306d0;
      }
      func_0x0169c3c0(piVar7,1,0);
    }
  }
  iVar8 = func_0x0082d2f4(in_stack_00000044);
  if ((((iVar8 == 0) && (iVar8 = func_0x00808a58(in_stack_00000044), iVar8 == 0)) &&
      (iVar8 = func_0x00835c18(in_stack_00000044), iVar8 == 0)) &&
     ((iVar8 = func_0x00812078(in_stack_00000044), iVar8 == 0 &&
      (iVar8 = func_0x0082d690(in_stack_00000044), iVar8 == 0)))) {
    iVar8 = func_0x00835ca4(in_stack_00000044);
    if ((iVar8 == 1) &&
       (((*(int *)(in_stack_00000044 + 0x26c) != iVar5 ||
         (*(int *)(in_stack_00000044 + 0x270) != iVar6)) ||
        (*(byte *)(in_stack_00000044 + 0x274) != uStack00000040)))) {
      iVar8 = *(int *)(in_stack_00000044 + 0x278);
      if (iVar8 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce0d0(&uStack00000060,iVar8,**(undefined4 **)(_UNK_008317a0 + 0x8307b0));
      *unaff_r8 = CONCAT44(in_stack_00000064,uStack00000060);
      unaff_r8[1] = CONCAT44(in_stack_0000006c,in_stack_00000068);
      do {
        iVar8 = func_0x0216deb4();
        if (iVar8 == 0) {
          func_0x0216dd40(&uStack00000078,**(undefined4 **)(_UNK_00832504 + 0x8316d4));
          iVar8 = func_0x007ade20(**(undefined4 **)(iRam00833874 + 0x83366c));
          func_0x00c30234(iVar8,0);
          iVar9 = *(int *)(in_stack_00000044 + 0x26c);
          if (iVar8 == 0) {
            func_0x0079f71c(0);
            iVar13 = *(int *)(in_stack_00000044 + 0x270);
            iRam00000008 = iVar9;
            func_0x0079f71c(0);
            uVar12 = *(undefined1 *)(in_stack_00000044 + 0x274);
            iRam0000000c = iVar13;
            func_0x0079f71c(0);
          }
          else {
            *(int *)(iVar8 + 8) = iVar9;
            *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(in_stack_00000044 + 0x270);
            uVar12 = *(undefined1 *)(in_stack_00000044 + 0x274);
          }
          *(undefined1 *)(iVar8 + 0x10) = uVar12;
          uVar10 = *(undefined4 *)(in_stack_00000044 + 0x28c);
          uVar4 = *(undefined4 *)(in_stack_00000044 + 0x290);
          uVar14 = *(undefined4 *)(in_stack_00000044 + 0x294);
          if (iVar8 == 0) {
            func_0x0079f71c(0);
          }
          *(undefined4 *)(iVar8 + 0x14) = uVar10;
          *(undefined4 *)(iVar8 + 0x18) = uVar4;
          *(undefined4 *)(iVar8 + 0x1c) = uVar14;
          iVar9 = *(int *)(in_stack_00000044 + 0x278);
          if (iVar9 == 0) {
            func_0x0079f71c(0);
          }
          func_0x00bce238(iVar9,iVar8,**(undefined4 **)(iRam00833878 + 0x833730));
          goto LAB_00833738;
        }
        iVar8 = func_0x0216df8c();
        if (iVar8 == 0) {
          func_0x0079f71c(0);
          iVar9 = iRam00000008;
          func_0x0079f71c(0);
          iVar13 = iRam0000000c;
          func_0x0079f71c(0);
        }
        else {
          iVar9 = *(int *)(iVar8 + 8);
          iVar13 = *(int *)(iVar8 + 0xc);
        }
      } while (((*(int *)(in_stack_00000044 + 0x26c) != iVar9) ||
               (*(int *)(in_stack_00000044 + 0x270) != iVar13)) ||
              (*(char *)(in_stack_00000044 + 0x274) != *(char *)(iVar8 + 0x10)));
      func_0x0216dd40(&uStack00000078,**(undefined4 **)(_UNK_00831804 + 0x830888));
    }
LAB_00833738:
    if (unaff_r5 == 0) {
      func_0x0079f71c(0);
    }
    iVar8 = func_0x0280a20c();
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    iVar8 = func_0x02812ee8(iVar8,0);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce0ac(&uStack00000060,iVar8,0);
    func_0x00835d4c(in_stack_00000044,iVar5,iVar6,uStack00000040);
  }
LAB_0082f46c:
  return;
}


