/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC13478
 * Type: Vehicle
 * IL2CPP signature: public void NotifyServerGotForceSyncInfo(uint jYfwFM, uint IKBQ|}A) { }
 * Ghidra function: FF1622_Vehicle_public_void_NotifyServerGotForceSyncInfo_00C13478
 * Function entry: 00c13478
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_public_void_NotifyServerGotForceSyncInfo_00C13478(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  code *pcVar10;
  int *piVar11;
  undefined1 uVar12;
  uint uVar13;
  ushort uVar14;
  undefined4 uVar15;
  int *unaff_r8;
  int unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  undefined8 uVar16;
  int in_stack_00000028;
  undefined4 uStack00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  
  func_0x0079f71c(0);
  iVar1 = func_0x00fc0768();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00fc0900(iVar1,**(undefined4 **)(_UNK_00c14374 + 0xc134b8));
  if (iVar1 == 0) {
    iVar1 = *(int *)(unaff_r9 + 0x14c);
    uVar2 = (**(code **)(*unaff_r10 + 0xd0))();
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00fc090c(iVar1,uVar2,**(undefined4 **)(_UNK_00c144e4 + 0xc13504));
  }
  if (unaff_r8 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x0280aa5c();
  if (iVar1 == 1) {
    if (unaff_r8 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x020903f4();
    if (((*(byte *)(**(int **)(_UNK_00c144f0 + 0xc13570) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c144f0 + 0xc13570) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x029326a4(iVar1,0,0);
    if ((iVar3 == 1) && (iVar3 = func_0x00c14cf8(), iVar3 == 1)) {
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      if (in_stack_00000028 == 1) {
        func_0x01645284(iVar1,1,0,0);
      }
      else {
        func_0x016453ec(iVar1,1,0,0);
      }
    }
  }
  if (unaff_r8 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x0280aa5c();
  if (iVar1 == 1) {
    iVar1 = *(int *)(unaff_r9 + 0x150);
    if (unaff_r10 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    uVar2 = (**(code **)(*unaff_r10 + 0xd0))();
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    if (in_stack_00000028 == 1) {
      iVar1 = func_0x00fc0828(iVar1,uVar2,**(undefined4 **)(_UNK_00c14630 + 0xc13694));
      if (iVar1 == 0) {
        iVar1 = *(int *)(unaff_r9 + 0x150);
        uVar2 = (**(code **)(*unaff_r10 + 0xd0))();
        uVar4 = func_0x007ade20(**(undefined4 **)(_UNK_00c14634 + 0xc136cc));
        func_0x00fc08d0(uVar4,**(undefined4 **)(_UNK_00c14638 + 0xc136e0));
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00fc072c(iVar1,uVar2,uVar4,**(undefined4 **)(_UNK_00c1463c + 0xc1370c));
      }
      iVar1 = *(int *)(unaff_r9 + 0x150);
      uVar2 = (**(code **)(*unaff_r10 + 0xd0))();
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x00fc0768(iVar1,uVar2,**(undefined4 **)(_UNK_00c14640 + 0xc13750));
      if (unaff_r8 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      uVar2 = (**(code **)(*unaff_r8 + 0xd0))();
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x00fc08dc(iVar1,uVar2,**(undefined4 **)(_UNK_00c14644 + 0xc137a4));
      if (iVar1 == 0) {
        iVar1 = *(int *)(unaff_r9 + 0x150);
        uVar2 = (**(code **)(*unaff_r10 + 0xd0))();
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = func_0x00fc0768(iVar1,uVar2,**(undefined4 **)(_UNK_00c14648 + 0xc137f0));
        uVar2 = (**(code **)(*unaff_r8 + 0xd0))();
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00fc08e8(iVar1,uVar2,**(undefined4 **)(_UNK_00c1464c + 0xc13834));
      }
    }
    else {
      iVar1 = func_0x00fc0768(iVar1,uVar2,**(undefined4 **)(_UNK_00c14650 + 0xc13850));
      if (unaff_r8 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      uVar2 = (**(code **)(*unaff_r8 + 0xd0))();
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00fc08f4(iVar1,uVar2,**(undefined4 **)(_UNK_00c14654 + 0xc138a4));
      iVar1 = *(int *)(unaff_r9 + 0x150);
      uVar2 = (**(code **)(*unaff_r10 + 0xd0))();
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x00fc0768(iVar1,uVar2,**(undefined4 **)(_UNK_00c14658 + 0xc138e8));
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x00fc0900(iVar1,**(undefined4 **)(_UNK_00c1465c + 0xc13910));
      if (iVar1 == 0) {
        iVar1 = *(int *)(unaff_r9 + 0x150);
        uVar2 = (**(code **)(*unaff_r10 + 0xd0))();
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00fc090c(iVar1,uVar2,**(undefined4 **)(_UNK_00c1494c + 0xc1395c));
      }
    }
  }
  if (unaff_r8 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar3 = func_0x0280aa5c();
  iVar1 = iVar3;
  if (iVar3 == 1) {
    iVar1 = in_stack_00000028;
  }
  if (iVar3 == 1 && iVar1 == 1) {
    if (unaff_r8 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x0280a20c();
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x02090a88(iVar1,**(undefined4 **)(_UNK_00c14954 + 0xc139e0));
    if (((*(byte *)(**(int **)(_UNK_00c14958 + 0xc139f8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c14958 + 0xc139f8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x029326a4(iVar1,0,0);
    if (iVar3 == 1) {
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar3 = func_0x01676cd8(iVar1,0);
      if (iVar3 == 6) {
        if (((*(byte *)(**(int **)(_UNK_00c1495c + 0xc13a5c) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00c1495c + 0xc13a5c) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar3 = func_0x011c1d94(0);
        piVar5 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00c14960 + 0xc13a94),2);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        uVar2 = func_0x00d3ed8c(iVar1,0);
        iVar6 = _UNK_00c14964;
        *(undefined4 *)(unaff_r11 + -0x38) = uVar2;
        iVar6 = func_0x007add8c(**(undefined4 **)(iVar6 + 0xc13ac8),unaff_r11 + -0x38);
        if (piVar5 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        if ((iVar6 != 0) &&
           (iVar7 = func_0x007ae0cc(iVar6,*(undefined4 *)(*piVar5 + 0x20)), iVar7 == 0)) {
          uVar2 = func_0x007a0dd8();
          func_0x0079f670(uVar2,0,0);
        }
        if (piVar5[3] == 0) {
          uVar2 = func_0x007a068c();
          func_0x0079f670(uVar2,0,0);
        }
        piVar5[4] = iVar6;
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        uStack00000048 = func_0x00d3ee2c(iVar1,0);
        puVar9 = *(undefined4 **)(_UNK_00c14968 + 0xc13b60);
LAB_00c13b5c:
        iVar1 = func_0x007add8c(*puVar9,&uStack00000048);
        if ((iVar1 != 0) &&
           (iVar6 = func_0x007ae0cc(iVar1,*(undefined4 *)(*piVar5 + 0x20)), iVar6 == 0)) {
          uVar2 = func_0x007a0dd8();
          func_0x0079f670(uVar2,0,0);
        }
        if ((uint)piVar5[3] < 2) {
          uVar2 = func_0x007a068c();
          func_0x0079f670(uVar2,0,0);
        }
        piVar5[5] = iVar1;
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01f6eac0(iVar3,0x32,piVar5,0);
      }
      else {
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar3 = func_0x01676cd8(iVar1,0);
        if (iVar3 == 0xf) {
          if (((*(byte *)(**(int **)(_UNK_00c14c14 + 0xc13c1c) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_00c14c14 + 0xc13c1c) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar3 = func_0x011dced4(0);
          if (((*(byte *)(**(int **)(_UNK_00c14c28 + 0xc13c50) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_00c14c28 + 0xc13c50) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar6 = func_0x029326a4(iVar3,0,0);
          if (iVar6 == 1) {
            if (iVar3 == 0) {
              func_0x0079f71c(0);
            }
            func_0x0081e288(unaff_r11 + -0x38,iVar3,0);
            func_0x00c12624(&uStack00000048);
            if (((*(byte *)(**(int **)(_UNK_00c14c2c + 0xc13cbc) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(_UNK_00c14c2c + 0xc13cbc) + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar3 = func_0x008a5d40(*(undefined4 *)(unaff_r11 + -0x38),
                                    *(undefined4 *)(unaff_r11 + -0x34),
                                    *(undefined4 *)(unaff_r11 + -0x30),
                                    *(undefined4 *)(unaff_r11 + -0x2c));
            if (iVar3 == 1) {
              if (((*(byte *)(**(int **)(_UNK_00c14c30 + 0xc13d38) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(_UNK_00c14c30 + 0xc13d38) + 0x70) == 0)) {
                func_0x00785150();
              }
              iVar3 = func_0x011c1d94(0);
              piVar5 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00c14c34 + 0xc13d70),2);
              if (iVar1 == 0) {
                func_0x0079f71c(0);
              }
              uVar2 = func_0x00d3ed8c(iVar1,0);
              iVar6 = _UNK_00c14c38;
              *(undefined4 *)(unaff_r11 + -0x38) = uVar2;
              iVar6 = func_0x007add8c(**(undefined4 **)(iVar6 + 0xc13da4),unaff_r11 + -0x38);
              if (piVar5 == (int *)0x0) {
                func_0x0079f71c(0);
              }
              if ((iVar6 != 0) &&
                 (iVar7 = func_0x007ae0cc(iVar6,*(undefined4 *)(*piVar5 + 0x20)), iVar7 == 0)) {
                uVar2 = func_0x007a0dd8();
                func_0x0079f670(uVar2,0,0);
              }
              if (piVar5[3] == 0) {
                uVar2 = func_0x007a068c();
                func_0x0079f670(uVar2,0,0);
              }
              piVar5[4] = iVar6;
              if (iVar1 == 0) {
                func_0x0079f71c(0);
              }
              uStack00000048 = func_0x00d3ee2c(iVar1,0);
              puVar9 = *(undefined4 **)(_UNK_00c14c3c + 0xc13e3c);
              goto LAB_00c13b5c;
            }
          }
        }
      }
    }
  }
  if (unaff_r8 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x0280aa5c(unaff_r8,**(undefined4 **)(_UNK_00c14c40 + 0xc13e5c),0);
  if (iVar1 == 1) {
    if (((*(byte *)(**(int **)(_UNK_00c14c44 + 0xc13e78) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c14c44 + 0xc13e78) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011dcde8(0);
    if (iVar1 != 0) {
      if (((*(byte *)(**(int **)(_UNK_00c14c48 + 0xc13eb0) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00c14c48 + 0xc13eb0) + 0x70) == 0)) {
        func_0x00785150();
      }
      piVar5 = (int *)func_0x011dcde8(0);
      if (piVar5 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      iVar1 = *piVar5;
      if (*(ushort *)(iVar1 + 0xb6) != 0) {
        uVar14 = 0;
        do {
          if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar14 * 8) ==
              **(int **)(_UNK_00c14c4c + 0xc13ef8)) {
            puVar9 = (undefined4 *)
                     (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar14 * 8 + 4) * 8 + 0xe0);
            goto LAB_00c13f4c;
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 < *(ushort *)(iVar1 + 0xb6));
      }
      puVar9 = (undefined4 *)func_0x0076bdec(piVar5,**(int **)(_UNK_00c14c4c + 0xc13ef8),4);
LAB_00c13f4c:
      uVar2 = (*(code *)*puVar9)(piVar5,puVar9[1]);
      if (((*(byte *)(**(int **)(_UNK_00c14c50 + 0xc13f6c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00c14c50 + 0xc13f6c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x029326a4(uVar2,0,0);
      if (iVar1 == 1) {
        if (((*(byte *)(**(int **)(_UNK_00c14c54 + 0xc13fac) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00c14c54 + 0xc13fac) + 0x70) == 0)) {
          func_0x00785150();
        }
        piVar5 = (int *)func_0x011dcde8(0);
        if (piVar5 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar1 = *piVar5;
        if (*(ushort *)(iVar1 + 0xb6) != 0) {
          uVar14 = 0;
          do {
            if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar14 * 8) ==
                **(int **)(_UNK_00c14c58 + 0xc13ff4)) {
              puVar9 = (undefined4 *)
                       (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar14 * 8 + 4) * 8 + 0xe0);
              goto LAB_00c14048;
            }
            uVar14 = uVar14 + 1;
          } while (uVar14 < *(ushort *)(iVar1 + 0xb6));
        }
        puVar9 = (undefined4 *)func_0x0076bdec(piVar5,**(int **)(_UNK_00c14c58 + 0xc13ff4),4);
LAB_00c14048:
        uVar2 = (*(code *)*puVar9)(piVar5,puVar9[1]);
        if (((*(byte *)(**(int **)(_UNK_00c14c5c + 0xc14068) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00c14c5c + 0xc14068) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar1 = func_0x02920b48(uVar2,unaff_r9,0);
        if (iVar1 == 1) {
          if (unaff_r8 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          iVar1 = func_0x020903f4(unaff_r8,**(undefined4 **)(_UNK_00c14c60 + 0xc140b8));
          if (((*(byte *)(**(int **)(_UNK_00c14c64 + 0xc140d0) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_00c14c64 + 0xc140d0) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar3 = func_0x029326a4(iVar1,0,0);
          if (iVar3 == 1) {
            if (iVar1 == 0) {
              func_0x0079f71c(0);
            }
            if (in_stack_00000028 == 1) {
              func_0x00fef8ec(iVar1,0);
            }
            else {
              func_0x00fefda4(iVar1,0);
            }
          }
        }
      }
    }
  }
  if (unaff_r8 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x0280aa5c(unaff_r8,**(undefined4 **)(_UNK_00c14c68 + 0xc14170),0);
  if (iVar1 == 1) {
    if (((*(byte *)(**(int **)(_UNK_00c14c6c + 0xc1418c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c14c6c + 0xc1418c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011dcde8(0);
    if (iVar1 != 0) {
      if (((*(byte *)(**(int **)(_UNK_00c14c70 + 0xc141c4) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00c14c70 + 0xc141c4) + 0x70) == 0)) {
        func_0x00785150();
      }
      piVar5 = (int *)func_0x011dcde8(0);
      if (piVar5 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      iVar1 = *piVar5;
      if (*(ushort *)(iVar1 + 0xb6) != 0) {
        uVar14 = 0;
        do {
          if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar14 * 8) ==
              **(int **)(_UNK_00c14c74 + 0xc1420c)) {
            puVar9 = (undefined4 *)
                     (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar14 * 8 + 4) * 8 + 0xe0);
            goto LAB_00c14274;
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 < *(ushort *)(iVar1 + 0xb6));
      }
      puVar9 = (undefined4 *)func_0x0076bdec(piVar5,**(int **)(_UNK_00c14c74 + 0xc1420c),4);
LAB_00c14274:
      uVar2 = (*(code *)*puVar9)(piVar5,puVar9[1]);
      if (((*(byte *)(**(int **)(_UNK_00c14c78 + 0xc14294) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00c14c78 + 0xc14294) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x029326a4(uVar2,0,0);
      if (iVar1 == 1) {
        if (((*(byte *)(**(int **)(_UNK_00c14c7c + 0xc142d4) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00c14c7c + 0xc142d4) + 0x70) == 0)) {
          func_0x00785150();
        }
        piVar5 = (int *)func_0x011dcde8(0);
        if (piVar5 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar1 = *piVar5;
        if (*(ushort *)(iVar1 + 0xb6) != 0) {
          uVar14 = 0;
          do {
            if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar14 * 8) ==
                **(int **)(_UNK_00c14c80 + 0xc1431c)) {
              puVar9 = (undefined4 *)
                       (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar14 * 8 + 4) * 8 + 0xe0);
              goto LAB_00c14388;
            }
            uVar14 = uVar14 + 1;
          } while (uVar14 < *(ushort *)(iVar1 + 0xb6));
        }
        puVar9 = (undefined4 *)func_0x0076bdec(piVar5,**(int **)(_UNK_00c14c80 + 0xc1431c),4);
LAB_00c14388:
        uVar2 = (*(code *)*puVar9)(piVar5,puVar9[1]);
        if (((*(byte *)(**(int **)(_UNK_00c14c84 + 0xc143a8) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00c14c84 + 0xc143a8) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar1 = func_0x02920b48(uVar2,unaff_r9,0);
        if (iVar1 == 1) {
          if (((*(byte *)(**(int **)(FF1622_Vehicle_public_void_CollisionEnter_00C143E8 +
                                    _UNK_00c14c88) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(FF1622_Vehicle_public_void_CollisionEnter_00C143E8 + _UNK_00c14c88
                                 ) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar1 = func_0x01d154c8(**(undefined4 **)(_UNK_00c14c8c + 0xc14410));
          if (unaff_r8 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          uVar2 = func_0x0292ca78(unaff_r8,0);
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          uVar2 = func_0x00e75b2c(iVar1,uVar2,0);
          iVar1 = func_0x01d154c8(**(undefined4 **)(_UNK_00c14c90 + 0xc14468));
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          func_0x00e75c24(iVar1,uVar2,0);
        }
      }
    }
  }
  if (unaff_r8 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x0280aa5c(unaff_r8,**(undefined4 **)(_UNK_00c14c94 + 0xc144b0),0);
  if (iVar1 == 1) {
    iVar1 = 0x20;
    uVar13 = 0;
    piVar5 = *(int **)(_UNK_00c14cf0 + 0xc144d4);
    piVar8 = *(int **)(_UNK_00c14cf4 + 0xc144e0);
    while( true ) {
      iVar3 = *(int *)(unaff_r9 + 0xcc);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      if (*(int *)(iVar3 + 0xc) <= (int)uVar13) break;
      if (((*(byte *)(*piVar5 + 0xbf) & 2) != 0) && (*(int *)(*piVar5 + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar16 = func_0x011dcbb0(0);
      uVar2 = (undefined4)((ulonglong)uVar16 >> 0x20);
      iVar3 = *(int *)(unaff_r9 + 0xcc);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
        uVar2 = extraout_r1;
      }
      if (*(uint *)(iVar3 + 0xc) <= uVar13) {
        uVar2 = func_0x007a068c();
        func_0x0079f670(uVar2,0,0);
        uVar2 = extraout_r1_00;
      }
      uVar15 = *(undefined4 *)(iVar3 + iVar1 + -0x10);
      uVar4 = *(undefined4 *)(iVar3 + iVar1 + -0xc);
      if ((int)uVar16 == 0) {
        func_0x0079f71c(0);
        uVar2 = extraout_r1_01;
      }
      piVar11 = (int *)func_0x009fab20((int)uVar16,uVar2,uVar15,uVar4);
      if (((*(byte *)(*piVar8 + 0xbf) & 2) != 0) && (*(int *)(*piVar8 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar3 = func_0x029326a4(piVar11,0,0);
      if (iVar3 == 1) {
        if (piVar11 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar3 = *piVar11;
        if (in_stack_00000028 == 1) {
          pcVar10 = *(code **)(iVar3 + 0x3f0);
          uVar2 = *(undefined4 *)(iVar3 + 0x3f4);
        }
        else {
          pcVar10 = *(code **)(iVar3 + 0x3f8);
          uVar2 = *(undefined4 *)(iVar3 + 0x3fc);
        }
        (*pcVar10)(piVar11,unaff_r8,uVar2);
      }
      uVar13 = uVar13 + 1;
      iVar1 = iVar1 + 0x18;
    }
  }
  if (unaff_r8 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x0280aa5c(unaff_r8,**(undefined4 **)(_UNK_00c14c98 + 0xc146c0),0);
  if (iVar1 != 1) goto LAB_00c14a4c;
  iVar1 = func_0x00c14ebc(unaff_r9);
  if (iVar1 != 1) {
    return;
  }
  if (((*(byte *)(**(int **)(_UNK_00c14c9c + 0xc146ec) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c14c9c + 0xc146ec) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011e1a38(0);
  if (iVar1 != 1) goto LAB_00c14a4c;
  iVar1 = **(int **)(_UNK_00c14ca0 + 0xc14728);
  if (in_stack_00000028 == 1) {
    if (((*(ushort *)(iVar1 + 0xbe) & 0x200) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_00c14cac + 0xc1475c);
    }
    piVar5 = (int *)**(undefined4 **)(iVar1 + 0x5c);
    if (piVar5 == (int *)0x0) {
      return;
    }
    iVar3 = **(int **)(_UNK_00c14cb0 + 0xc1477c);
    if ((uint)*(byte *)(*piVar5 + 0xb8) < (uint)*(byte *)(iVar3 + 0xb8)) {
      return;
    }
    if (*(int *)(*(int *)(*piVar5 + 100) + (uint)*(byte *)(iVar3 + 0xb8) * 4 + -4) != iVar3) {
      return;
    }
    if (((*(byte *)(iVar1 + 0xbf) & 2) == 0) || (*(int *)(iVar1 + 0x70) != 0)) {
LAB_00c147e4:
      piVar8 = piVar5;
      if (((uint)*(byte *)(*piVar5 + 0xb8) < (uint)*(byte *)(iVar3 + 0xb8)) ||
         (*(int *)(*(int *)(*piVar5 + 100) + (uint)*(byte *)(iVar3 + 0xb8) * 4 + -4) != iVar3)) {
LAB_00c14814:
        func_0x0079f71c(0);
        iVar3 = **(int **)(_UNK_00c14cbc + 0xc14828);
      }
      else if (piVar5 == (int *)0x0) {
        piVar8 = (int *)0x0;
        goto LAB_00c14814;
      }
      piVar11 = (int *)0x0;
      if (((uint)*(byte *)(iVar3 + 0xb8) <= (uint)*(byte *)(*piVar5 + 0xb8)) &&
         (piVar11 = piVar8,
         *(int *)(*(int *)(*piVar5 + 100) + (uint)*(byte *)(iVar3 + 0xb8) * 4 + -4) != iVar3)) {
        piVar11 = (int *)0x0;
      }
    }
    else {
      func_0x00785150();
      piVar5 = (int *)**(undefined4 **)(**(int **)(_UNK_00c14cb4 + 0xc147c8) + 0x5c);
      if (piVar5 != (int *)0x0) {
        iVar3 = **(int **)(_UNK_00c14cb8 + 0xc147e4);
        goto LAB_00c147e4;
      }
      piVar11 = (int *)0x0;
      func_0x0079f71c(0);
    }
    iVar1 = func_0x00b7afdc(piVar11,0);
    if (iVar1 != 0) goto LAB_00c14a4c;
    if (unaff_r8 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x020903f4(unaff_r8,**(undefined4 **)(_UNK_00c14cc0 + 0xc14888));
    if (((*(byte *)(**(int **)(_UNK_00c14cc4 + 0xc148a0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c14cc4 + 0xc148a0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x029326a4(iVar1,0,0);
    if (iVar3 != 1) goto LAB_00c14a4c;
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    if (*(int *)(iVar1 + 0x1c) != 2) goto LAB_00c14a4c;
    if (((*(byte *)(**(int **)(_UNK_00c14cc8 + 0xc148fc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c14cc8 + 0xc148fc) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011c1d94(0);
    uVar12 = 1;
    piVar5 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00c14ccc + 0xc14938),1);
    puVar9 = *(undefined4 **)(&UNK_00c1494c + _UNK_00c14cd0);
  }
  else {
    if (((*(ushort *)(iVar1 + 0xbe) & 0x200) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar12 = 0;
    iVar1 = func_0x011c1d94(0);
    piVar5 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00c14ca4 + 0xc149a4),1);
    puVar9 = *(undefined4 **)(_UNK_00c14ca8 + 0xc149b8);
  }
  uVar2 = *puVar9;
  *(undefined1 *)(unaff_r11 + -0x38) = uVar12;
  iVar3 = func_0x007add8c(uVar2,unaff_r11 + -0x38);
  if (piVar5 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar3 != 0) && (iVar6 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar5 + 0x20)), iVar6 == 0))
  {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if (piVar5[3] == 0) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  piVar5[4] = iVar3;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x3cb,piVar5,0);
LAB_00c14a4c:
  if (unaff_r8 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x0280aa5c(unaff_r8,**(undefined4 **)(_UNK_00c14cd4 + 0xc14a6c),0);
  if ((iVar1 == 1) && (iVar1 = func_0x00c14ebc(unaff_r9), iVar1 == 1)) {
    if (((*(byte *)(**(int **)(_UNK_00c14cd8 + 0xc14a98) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c14cd8 + 0xc14a98) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x011e1a38(0);
    iVar1 = iVar3;
    if (iVar3 == 1) {
      iVar1 = in_stack_00000028;
    }
    if (iVar3 == 1 && iVar1 == 1) {
      iVar1 = **(int **)(_UNK_00c14cdc + 0xc14ad8);
      if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
        func_0x00785150();
        iVar1 = **(int **)(_UNK_00c14ce0 + 0xc14b00);
      }
      piVar5 = (int *)**(undefined4 **)(iVar1 + 0x5c);
      if (piVar5 != (int *)0x0) {
        uVar13 = (uint)*(byte *)(**(int **)(_UNK_00c14ce4 + 0xc14b20) + 0xb8);
        if ((uVar13 <= *(byte *)(*piVar5 + 0xb8)) &&
           (*(int *)(*(int *)(*piVar5 + 100) + uVar13 * 4 + -4) ==
            **(int **)(_UNK_00c14ce4 + 0xc14b20))) {
          if (piVar5 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          iVar1 = func_0x00b7afdc(piVar5,0);
          if (iVar1 == 2) {
            if (unaff_r8 == (int *)0x0) {
              func_0x0079f71c(0);
            }
            uVar2 = func_0x020903f4(unaff_r8,**(undefined4 **)(_UNK_00c14ce8 + 0xc14b88));
            if (((*(byte *)(**(int **)(_UNK_00c14cec + 0xc14ba0) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(_UNK_00c14cec + 0xc14ba0) + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar1 = func_0x029326a4(uVar2,0,0);
            if (iVar1 == 1) {
              if (piVar5 == (int *)0x0) {
                func_0x0079f71c(0);
              }
              func_0x00b7a9e4(piVar5,uVar2,0,0);
            }
          }
        }
      }
    }
  }
  return;
}


