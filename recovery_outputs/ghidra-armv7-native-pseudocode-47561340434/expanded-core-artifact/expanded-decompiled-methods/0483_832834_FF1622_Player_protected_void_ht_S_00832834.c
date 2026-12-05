/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x832834
 * Type: Player
 * IL2CPP signature: protected void ]ht}}S() { }
 * Ghidra function: FF1622_Player_protected_void_ht_S_00832834
 * Function entry: 00832834
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_void_ht_S_00832834(undefined4 param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int unaff_r5;
  undefined8 *unaff_r6;
  undefined1 uVar11;
  int iVar12;
  undefined8 *unaff_r8;
  int iVar13;
  undefined8 *unaff_r10;
  undefined4 uVar14;
  bool in_ZR;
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
  
  if (in_ZR) {
    unaff_r10 = (undefined8 *)(param_3 | 0x74000);
  }
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
    iVar8 = func_0x0280aa5c();
    func_0x0079f71c(0);
    if (iVar8 == 1) goto LAB_0083286c;
LAB_0083295c:
    iVar8 = func_0x0280aa5c();
    if (iVar8 == 1) {
      iVar8 = func_0x00809b00(in_stack_00000044);
      if (iVar8 == 1) {
        if (unaff_r5 == 0) {
          func_0x0079f71c(0);
        }
        iVar8 = func_0x0280a20c();
        if (iVar8 == 0) {
          func_0x0079f71c(0);
        }
        iVar9 = func_0x02090a88(iVar8,**(undefined4 **)(iRam00833850 + 0x8329c8));
        if (((*(byte *)(**(int **)(iRam00833854 + 0x8329e0) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(iRam00833854 + 0x8329e0) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar8 = func_0x00bcdf38(iVar9,0,0);
        if (iVar8 == 1) {
          if (((*(byte *)(**(int **)(iRam00833858 + 0x832a20) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(iRam00833858 + 0x832a20) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar8 = func_0x011c1d94(0);
          piVar6 = (int *)func_0x007b3b9c(**(undefined4 **)(iRam0083385c + 0x832a58),2);
          uStack00000048 = CONCAT31(uStack00000048._1_3_,1);
          iVar7 = func_0x007add8c(**(undefined4 **)(iRam00833860 + 0x832a78),&uStack00000048);
          if (piVar6 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          if ((iVar7 != 0) &&
             (iVar12 = func_0x007ae0cc(iVar7,*(undefined4 *)(*piVar6 + 0x20)), iVar12 == 0)) {
            uVar4 = func_0x007a0dd8();
            func_0x0079f670(uVar4,0,0);
          }
          if (piVar6[3] == 0) {
            uVar4 = func_0x007a068c();
            func_0x0079f670(uVar4,0,0);
          }
          piVar6[4] = iVar7;
          if (iVar9 == 0) {
            func_0x0079f71c(0);
          }
          uStack00000060 = *(uint *)(iVar9 + 0xc);
          iVar9 = func_0x007add8c(**(undefined4 **)(iRam00833864 + 0x832b08),&uStack00000060);
          if ((iVar9 != 0) &&
             (iVar7 = func_0x007ae0cc(iVar9,*(undefined4 *)(*piVar6 + 0x20)), iVar7 == 0)) {
            uVar4 = func_0x007a0dd8();
            func_0x0079f670(uVar4,0,0);
          }
          if ((uint)piVar6[3] < 2) {
            uVar4 = func_0x007a068c();
            func_0x0079f670(uVar4,0,0);
          }
          piVar6[5] = iVar9;
          if (iVar8 == 0) {
            func_0x0079f71c(0);
          }
          uVar4 = 0x477;
LAB_0082feac:
          func_0x01f6eac0(iVar8,uVar4,piVar6,0);
        }
      }
    }
    else {
      if (unaff_r5 == 0) {
        func_0x0079f71c(0);
      }
      iVar8 = func_0x0280aa5c();
      if (iVar8 == 1) {
        iVar8 = func_0x00809b00(in_stack_00000044);
        if (iVar8 == 1) {
          if (unaff_r5 == 0) {
            func_0x0079f71c(0);
          }
          iVar8 = func_0x0280a20c();
          if (iVar8 == 0) {
            func_0x0079f71c(0);
          }
          iVar8 = func_0x02090a88(iVar8,**(undefined4 **)(iRam0083383c + 0x832c18));
          if (((*(byte *)(**(int **)(iRam00833840 + 0x832c30) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(iRam00833840 + 0x832c30) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar9 = func_0x00bcdf38(iVar8,0,0);
          if (iVar9 == 1) {
            *(undefined4 *)(in_stack_00000044 + 0x26c) = 0x5d;
            if (iVar8 == 0) {
              func_0x0079f71c(0);
            }
            bVar1 = *(byte *)(iVar8 + 0x18);
            piVar6 = *(int **)(iRam00833844 + 0x832c94);
            *(int *)(in_stack_00000044 + 0x2d4) = iVar8;
            *(uint *)(in_stack_00000044 + 0x270) = (uint)bVar1;
            if (((*(byte *)(*piVar6 + 0xbf) & 2) != 0) && (*(int *)(*piVar6 + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar8 = func_0x011c1d94(0);
            piVar6 = (int *)func_0x007b3b9c(**(undefined4 **)(iRam00833848 + 0x832cd4),1);
            uStack00000060 = 0x10;
            iVar9 = func_0x007add8c(**(undefined4 **)(iRam0083384c + 0x832cf4),&uStack00000060);
            if (piVar6 == (int *)0x0) {
              func_0x0079f71c(0);
            }
            if ((iVar9 != 0) &&
               (iVar7 = func_0x007ae0cc(iVar9,*(undefined4 *)(*piVar6 + 0x20)), iVar7 == 0)) {
              uVar4 = func_0x007a0dd8();
              func_0x0079f670(uVar4,0,0);
            }
            if (piVar6[3] == 0) {
              uVar4 = func_0x007a068c();
              func_0x0079f670(uVar4,0,0);
            }
            piVar6[4] = iVar9;
            if (iVar8 == 0) {
              func_0x0079f71c(0);
            }
            uVar4 = 0x33;
            goto LAB_0082feac;
          }
        }
      }
      else {
        if (unaff_r5 == 0) {
          func_0x0079f71c(0);
        }
        iVar8 = func_0x0280aa5c();
        if (iVar8 == 1) {
          iVar8 = func_0x00809b00(in_stack_00000044);
          if (iVar8 == 1) {
            if (unaff_r5 == 0) {
              func_0x0079f71c(0);
            }
            iVar8 = func_0x020903f4();
            if (((*(byte *)(**(int **)(iRam00833838 + 0x832df8) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(iRam00833838 + 0x832df8) + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar9 = func_0x00bcdf38(iVar8,0,0);
            if (iVar9 == 1) {
              if (iVar8 == 0) {
                func_0x0079f71c(0);
              }
              func_0x016976a4(iVar8,0);
            }
          }
        }
        else {
          if (unaff_r5 == 0) {
            func_0x0079f71c(0);
          }
          iVar8 = func_0x0280aa5c();
          if (iVar8 == 1) {
            iVar8 = func_0x00809b00(in_stack_00000044);
            if (iVar8 == 1) {
              if (unaff_r5 == 0) {
                func_0x0079f71c(0);
              }
              iVar8 = func_0x020903f4();
              if (((*(byte *)(**(int **)(iRam00833830 + 0x832ec4) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(iRam00833830 + 0x832ec4) + 0x70) == 0)) {
                func_0x00785150();
              }
              iVar9 = func_0x00bcdf38(iVar8,0,0);
              if (iVar9 == 1) {
                if (iVar8 == 0) {
                  func_0x0079f71c(0);
                }
                func_0x010c1a88(iVar8,0);
              }
            }
          }
          else {
            if (unaff_r5 == 0) {
              func_0x0079f71c(0);
            }
            iVar8 = func_0x0280aa5c();
            if (iVar8 == 1) {
              iVar8 = func_0x00809b00(in_stack_00000044);
              if (iVar8 == 1) {
                if (unaff_r5 == 0) {
                  func_0x0079f71c(0);
                }
                iVar8 = func_0x0280a20c();
                if (iVar8 == 0) {
                  func_0x0079f71c(0);
                }
                iVar8 = func_0x02090a88(iVar8,**(undefined4 **)(iRam00833818 + 0x832fb4));
                if (((*(byte *)(**(int **)(iRam0083381c + 0x832fcc) + 0xbf) & 2) != 0) &&
                   (*(int *)(**(int **)(iRam0083381c + 0x832fcc) + 0x70) == 0)) {
                  func_0x00785150();
                }
                iVar9 = func_0x00bcdf38(iVar8,0,0);
                if (iVar9 == 1) {
                  *(undefined4 *)(in_stack_00000044 + 0x26c) = 0x66;
                  if (iVar8 == 0) {
                    func_0x0079f71c(0);
                  }
                  piVar6 = *(int **)(iRam00833820 + 0x833030);
                  *(undefined4 *)(in_stack_00000044 + 0x270) = *(undefined4 *)(iVar8 + 0x48);
                  if (((*(byte *)(*piVar6 + 0xbf) & 2) != 0) && (*(int *)(*piVar6 + 0x70) == 0)) {
                    func_0x00785150();
                  }
                  iVar8 = func_0x011c1d94(0);
                  piVar6 = (int *)func_0x007b3b9c(**(undefined4 **)(iRam00833824 + 0x833070),1);
                  uStack00000060 = uStack00000060 & 0xffffff00;
                  iVar9 = func_0x007add8c(**(undefined4 **)(iRam00833828 + 0x83308c),&uStack00000060
                                         );
                  if (piVar6 == (int *)0x0) {
                    func_0x0079f71c(0);
                  }
                  if ((iVar9 != 0) &&
                     (iVar7 = func_0x007ae0cc(iVar9,*(undefined4 *)(*piVar6 + 0x20)), iVar7 == 0)) {
                    uVar4 = func_0x007a0dd8();
                    func_0x0079f670(uVar4,0,0);
                  }
                  if (piVar6[3] == 0) {
                    uVar4 = func_0x007a068c();
                    func_0x0079f670(uVar4,0,0);
                  }
                  piVar6[4] = iVar9;
                  if (iVar8 == 0) {
                    func_0x0079f71c(0);
                  }
                  uVar4 = 0x3ce;
                  goto LAB_0082feac;
                }
              }
            }
            else {
              if (unaff_r5 == 0) {
                func_0x0079f71c(0);
              }
              iVar8 = func_0x0280aa5c();
              if (iVar8 == 1) {
                iVar8 = func_0x00809b00(in_stack_00000044);
                if (iVar8 == 1) {
                  if (((*(byte *)(**(int **)(iRam00833814 + 0x833160) + 0xbf) & 2) != 0) &&
                     (*(int *)(**(int **)(iRam00833814 + 0x833160) + 0x70) == 0)) {
                    func_0x00785150();
                  }
                  iVar8 = func_0x015077a8(0);
                  if (iVar8 == 0) {
                    func_0x0079f71c(0);
                    iVar8 = iRam0000001c;
                    piVar6 = (int *)0x1c;
                    func_0x0079f71c(0);
                  }
                  else {
                    piVar6 = (int *)(iVar8 + 0x1c);
                    iVar8 = *piVar6;
                  }
                  *piVar6 = iVar8 + 1;
                }
              }
              else {
                if (unaff_r5 == 0) {
                  func_0x0079f71c(0);
                }
                iVar8 = func_0x0280aa5c();
                if (iVar8 == 1) {
                  if (unaff_r5 == 0) {
                    func_0x0079f71c(0);
                  }
                  iVar8 = func_0x0280a20c();
                  if (iVar8 == 0) {
                    func_0x0079f71c(0);
                  }
                  iVar8 = func_0x02090a88(iVar8,**(undefined4 **)(_UNK_008337f0 + 0x833238));
                  iVar9 = func_0x00809b00(in_stack_00000044);
                  if (iVar9 == 1) {
                    if (iVar8 == 0) {
                      func_0x0079f71c(0);
                    }
                    func_0x00f0bbbc(&uStack00000060,iVar8,0);
                    if (((*(byte *)(**(int **)(_UNK_008337f4 + 0x8332a0) + 0xbf) & 2) != 0) &&
                       (*(int *)(**(int **)(_UNK_008337f4 + 0x8332a0) + 0x70) == 0)) {
                      func_0x00785150();
                    }
                    iVar9 = func_0x008a5d58(uStack00000060,in_stack_00000064,in_stack_00000068,
                                            in_stack_0000006c);
                    if ((iVar9 == 1) &&
                       ((iVar9 = *(int *)(in_stack_00000044 + 0x26c), iVar9 == 0 || iVar9 == 0x68 ||
                        (iVar9 == 0x37)))) {
                      iVar9 = **(int **)(_UNK_008337f8 + 0x83334c);
                      if (((*(byte *)(iVar9 + 0xbf) & 2) != 0) && (*(int *)(iVar9 + 0x70) == 0)) {
                        func_0x00785150();
                        iVar9 = **(int **)(&LAB_00833374 + _UNK_008337fc);
                      }
                      piVar6 = (int *)**(undefined4 **)(iVar9 + 0x5c);
                      if (piVar6 == (int *)0x0) {
                        func_0x0079f71c(0);
                      }
                      iVar9 = (**(code **)(*piVar6 + 400))(piVar6,*(undefined4 *)(*piVar6 + 0x194));
                      bVar2 = true;
                      if (iVar9 != 1) {
                        if (((*(byte *)(**(int **)(_UNK_00833800 + 0x8333b8) + 0xbf) & 2) != 0) &&
                           (*(int *)(**(int **)(_UNK_00833800 + 0x8333b8) + 0x70) == 0)) {
                          func_0x00785150();
                        }
                        bVar2 = false;
                        iVar9 = func_0x011e1a38(0);
                        if (iVar9 == 1) {
                          iVar9 = func_0x00821208(in_stack_00000044);
                          bVar2 = false;
                          if (iVar9 != 2) {
                            bVar2 = true;
                          }
                        }
                      }
                      uVar15 = *(undefined8 *)(in_stack_00000044 + 0x78);
                      uVar16 = *(undefined8 *)(in_stack_00000044 + 0x80);
                      *unaff_r6 = *(undefined8 *)(in_stack_00000044 + 0x70);
                      unaff_r6[1] = uVar15;
                      unaff_r6[2] = uVar16;
                      iVar9 = func_0x008a5f40();
                      if (iVar8 == 0) {
                        func_0x0079f71c(0);
                      }
                      func_0x00f0bbbc(&uStack00000060,iVar8,0);
                      *unaff_r10 = CONCAT44(in_stack_00000064,uStack00000060);
                      unaff_r10[1] = CONCAT44(in_stack_0000006c,in_stack_00000068);
                      unaff_r10[2] = CONCAT44(in_stack_00000074,in_stack_00000070);
                      iVar7 = func_0x008a5f40(unaff_r10,0);
                      if (!(!bVar2 && iVar9 != iVar7)) {
                        *(undefined4 *)(in_stack_00000044 + 0x26c) = 0x68;
                        if (iVar8 == 0) {
                          func_0x0079f71c(0);
                        }
                        func_0x00f0bbbc(&uStack00000060,iVar8,0);
                        if (((*(byte *)(**(int **)(_UNK_00833804 + 0x8334bc) + 0xbf) & 2) != 0) &&
                           (*(int *)(**(int **)(_UNK_00833804 + 0x8334bc) + 0x70) == 0)) {
                          func_0x00785150();
                        }
                        uVar4 = func_0x008a5ce4(uStack00000060,in_stack_00000064,in_stack_00000068,
                                                in_stack_0000006c);
                        piVar6 = *(int **)(_UNK_00833808 + 0x833504);
                        *(undefined4 *)(in_stack_00000044 + 0x270) = uVar4;
                        if (((*(byte *)(*piVar6 + 0xbf) & 2) != 0) &&
                           (*(int *)(*piVar6 + 0x70) == 0)) {
                          func_0x00785150();
                        }
                        iVar8 = func_0x011c1d94(0);
                        piVar6 = (int *)func_0x007b3b9c(**(undefined4 **)
                                                          (
                                                  _FF1622_Player_private_void_aqbGJYi_0083380C +
                                                  0x833540),1);
                        uStack00000048 = 0x16;
                        iVar9 = func_0x007add8c(**(undefined4 **)
                                                  (FF1622_Player_private_void_aqbGJYi_0083380C +
                                                  0x833560),&uStack00000048);
                        if (piVar6 == (int *)0x0) {
                          func_0x0079f71c(0);
                        }
                        if ((iVar9 != 0) &&
                           (iVar7 = func_0x007ae0cc(iVar9,*(undefined4 *)(*piVar6 + 0x20)),
                           iVar7 == 0)) {
                          uVar4 = func_0x007a0dd8();
                          func_0x0079f670(uVar4,0,0);
                        }
                        if (piVar6[3] == 0) {
                          uVar4 = func_0x007a068c();
                          func_0x0079f670(uVar4,0,0);
                        }
                        piVar6[4] = iVar9;
                        if (iVar8 == 0) {
                          func_0x0079f71c(0);
                        }
                        func_0x01f6eac0(iVar8,0x33,piVar6,0);
                        return;
                      }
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
  }
  else {
    iVar8 = func_0x0280aa5c();
    if (iVar8 == 0) goto LAB_0083295c;
LAB_0083286c:
    iVar8 = func_0x0280a20c();
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    iVar8 = func_0x02090a88(iVar8,**(undefined4 **)(iRam00833868 + 0x832898));
    if (((*(byte *)(**(int **)(iRam0083386c + 0x8328b0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0083386c + 0x8328b0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar9 = func_0x00bcdf38(iVar8,0,0);
    if (iVar9 == 1) {
      if (iVar8 == 0) {
        func_0x0079f71c(0);
      }
      func_0x0129fed8(iVar8,0);
    }
  }
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  iVar8 = func_0x020903f4();
  if (((*(byte *)(**(int **)(_UNK_00831030 + 0x830198) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00831030 + 0x830198) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar9 = func_0x00bcdfc8(iVar8,0,0);
  if (iVar9 != 0) {
    return;
  }
  if (((*(byte *)(**(int **)(_UNK_00831034 + 0x8301d8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00831034 + 0x8301d8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar9 = func_0x011dc554(0);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
    uVar4 = func_0x00d3ed8c(0,0);
    func_0x0079f71c(0);
  }
  else {
    uVar4 = func_0x00d3ed8c(iVar8,0);
  }
  uVar5 = func_0x00d3ee2c(iVar8,0);
  if (iVar9 == 0) {
    func_0x0079f71c(0);
  }
  piVar6 = (int *)func_0x0119da60(iVar9,uVar4,uVar5,0);
  if (((*(byte *)(**(int **)(_UNK_008311fc + 0x830280) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008311fc + 0x830280) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar9 = func_0x00bcdfc8(piVar6,0,0);
  if (iVar9 != 0) {
    return;
  }
  if (((*(byte *)(**(int **)(_UNK_00831294 + 0x8302c0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00831294 + 0x8302c0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar8 = func_0x00bcdf38(piVar6,iVar8,0);
  if (iVar8 != 0) {
    return;
  }
  if (piVar6 == (int *)0x0) {
    func_0x0079f71c(0);
    iVar8 = func_0x00d3ed8c(0,0);
    func_0x0079f71c(0);
  }
  else {
    iVar8 = func_0x00d3ed8c(piVar6,0);
  }
  iVar9 = func_0x00d3ee2c(piVar6,0);
  if (iVar8 == 2) {
    piVar3 = (int *)0x0;
    if (piVar6 != (int *)0x0) {
      uVar10 = (uint)*(byte *)(**(int **)(_UNK_008312a0 + 0x8303d4) + 0xb8);
      if (uVar10 <= *(byte *)(*piVar6 + 0xb8)) {
        if (*(int *)(*(int *)(*piVar6 + 100) + uVar10 * 4 + -4) !=
            **(int **)(_UNK_008312a0 + 0x8303d4)) {
          piVar6 = (int *)0x0;
        }
        piVar3 = piVar6;
      }
    }
    piVar6 = piVar3;
    if (((*(byte *)(**(int **)(_UNK_008312a4 + 0x830408) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008312a4 + 0x830408) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar7 = func_0x00bcdf38(piVar6,0,0);
    if (iVar7 == 1) {
      if (piVar6 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      iVar7 = func_0x0167af84(piVar6,0);
      if ((0 < iVar7) && (*(int *)(in_stack_00000044 + 0x204) != 0)) {
        if (piVar6 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar7 = func_0x01676cd8(piVar6,0);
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
        if (piVar6 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        goto LAB_00830560;
      }
    }
    if (piVar6 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar8 = func_0x0280a20c(piVar6,0);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar8,0,0);
    uStack00000060 = 2;
    uVar4 = func_0x007add8c(**(undefined4 **)(_UNK_008314b8 + 0x8305d0),&uStack00000060);
    uStack00000048 = iVar9;
    uVar5 = func_0x007add8c(**(undefined4 **)(_UNK_008314bc + 0x8305ec),&uStack00000048);
    if (((*(byte *)(**(int **)(_UNK_008314c0 + 0x830600) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008314c0 + 0x830600) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar4 = func_0x027ab8fc(**(undefined4 **)(_UNK_008314c4 + 0x830634),uVar4,uVar5,0);
    if (((*(byte *)(**(int **)(_UNK_00831634 + 0x830648) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00831634 + 0x830648) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x013530f4(uVar4,0);
    goto LAB_0082f46c;
  }
  iVar7 = func_0x00e8c630(iVar8,0);
  if (iVar7 == 1) {
    if (piVar6 != (int *)0x0) {
      uVar10 = (uint)*(byte *)(**(int **)(_UNK_008314b4 + 0x83052c) + 0xb8);
      if ((uVar10 <= *(byte *)(*piVar6 + 0xb8)) &&
         (*(int *)(*(int *)(*piVar6 + 100) + uVar10 * 4 + -4) ==
          **(int **)(_UNK_008314b4 + 0x83052c))) goto LAB_00830560;
    }
    piVar6 = (int *)0x0;
    func_0x0079f71c(0);
LAB_00830560:
    uStack00000040 = func_0x01676cd8(piVar6,0);
  }
  else {
    uStack00000040 = 0x14;
    if (iVar8 == 0x18) {
      if (piVar6 == (int *)0x0) {
LAB_008306d0:
        piVar6 = (int *)0x0;
        func_0x0079f71c(0);
      }
      else {
        uVar10 = (uint)*(byte *)(**(int **)(_UNK_00831638 + 0x8306ac) + 0xb8);
        if ((*(byte *)(*piVar6 + 0xb8) < uVar10) ||
           (*(int *)(*(int *)(*piVar6 + 100) + uVar10 * 4 + -4) !=
            **(int **)(_UNK_00831638 + 0x8306ac))) goto LAB_008306d0;
      }
      func_0x0169c3c0(piVar6,1,0);
    }
  }
  iVar7 = func_0x0082d2f4(in_stack_00000044);
  if ((((iVar7 == 0) && (iVar7 = func_0x00808a58(in_stack_00000044), iVar7 == 0)) &&
      (iVar7 = func_0x00835c18(in_stack_00000044), iVar7 == 0)) &&
     ((iVar7 = func_0x00812078(in_stack_00000044), iVar7 == 0 &&
      (iVar7 = func_0x0082d690(in_stack_00000044), iVar7 == 0)))) {
    iVar7 = func_0x00835ca4(in_stack_00000044);
    if ((iVar7 == 1) &&
       (((*(int *)(in_stack_00000044 + 0x26c) != iVar8 ||
         (*(int *)(in_stack_00000044 + 0x270) != iVar9)) ||
        (*(byte *)(in_stack_00000044 + 0x274) != uStack00000040)))) {
      iVar7 = *(int *)(in_stack_00000044 + 0x278);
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
          iVar12 = *(int *)(in_stack_00000044 + 0x26c);
          if (iVar7 == 0) {
            func_0x0079f71c(0);
            iVar13 = *(int *)(in_stack_00000044 + 0x270);
            iRam00000008 = iVar12;
            func_0x0079f71c(0);
            uVar11 = *(undefined1 *)(in_stack_00000044 + 0x274);
            iRam0000000c = iVar13;
            func_0x0079f71c(0);
          }
          else {
            *(int *)(iVar7 + 8) = iVar12;
            *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(in_stack_00000044 + 0x270);
            uVar11 = *(undefined1 *)(in_stack_00000044 + 0x274);
          }
          *(undefined1 *)(iVar7 + 0x10) = uVar11;
          uVar4 = *(undefined4 *)(in_stack_00000044 + 0x28c);
          uVar5 = *(undefined4 *)(in_stack_00000044 + 0x290);
          uVar14 = *(undefined4 *)(in_stack_00000044 + 0x294);
          if (iVar7 == 0) {
            func_0x0079f71c(0);
          }
          *(undefined4 *)(iVar7 + 0x14) = uVar4;
          *(undefined4 *)(iVar7 + 0x18) = uVar5;
          *(undefined4 *)(iVar7 + 0x1c) = uVar14;
          iVar12 = *(int *)(in_stack_00000044 + 0x278);
          if (iVar12 == 0) {
            func_0x0079f71c(0);
          }
          func_0x00bce238(iVar12,iVar7,**(undefined4 **)(iRam00833878 + 0x833730));
          goto LAB_00833738;
        }
        iVar7 = func_0x0216df8c();
        if (iVar7 == 0) {
          func_0x0079f71c(0);
          iVar12 = iRam00000008;
          func_0x0079f71c(0);
          iVar13 = iRam0000000c;
          func_0x0079f71c(0);
        }
        else {
          iVar12 = *(int *)(iVar7 + 8);
          iVar13 = *(int *)(iVar7 + 0xc);
        }
      } while (((*(int *)(in_stack_00000044 + 0x26c) != iVar12) ||
               (*(int *)(in_stack_00000044 + 0x270) != iVar13)) ||
              (*(char *)(in_stack_00000044 + 0x274) != *(char *)(iVar7 + 0x10)));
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
    func_0x00835d4c(in_stack_00000044,iVar8,iVar9,uStack00000040);
  }
LAB_0082f46c:
  return;
}


