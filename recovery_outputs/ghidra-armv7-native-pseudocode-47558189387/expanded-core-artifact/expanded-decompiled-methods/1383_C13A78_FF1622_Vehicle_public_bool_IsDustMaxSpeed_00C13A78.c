/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC13A78
 * Type: Vehicle
 * IL2CPP signature: public bool IsDustMaxSpeed() { }
 * Ghidra function: FF1622_Vehicle_public_bool_IsDustMaxSpeed_00C13A78
 * Function entry: 00c13a78
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_public_bool_IsDustMaxSpeed_00C13A78(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar8;
  code *pcVar9;
  int *piVar10;
  undefined1 uVar11;
  uint uVar12;
  ushort uVar13;
  undefined4 uVar14;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  undefined8 uVar15;
  int in_stack_00000028;
  int in_stack_00000034;
  int in_stack_00000038;
  undefined4 uStack00000048;
  
  iVar1 = func_0x011c1d94(0);
  piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00c14960 + 0xc13a94),2);
  if (unaff_r10 == 0) {
    func_0x0079f71c(0);
  }
  uVar3 = func_0x00d3ed8c();
  iVar4 = _UNK_00c14964;
  *(undefined4 *)(unaff_r11 + -0x38) = uVar3;
  iVar4 = func_0x007add8c(**(undefined4 **)(iVar4 + 0xc13ac8),unaff_r11 + -0x38);
  if (piVar2 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar4 != 0) && (iVar5 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar2 + 0x20)), iVar5 == 0))
  {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if (piVar2[3] == 0) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  piVar2[4] = iVar4;
  if (unaff_r10 == 0) {
    func_0x0079f71c(0);
  }
  uStack00000048 = func_0x00d3ee2c();
  iVar4 = func_0x007add8c(**(undefined4 **)(_UNK_00c14968 + 0xc13b60),&uStack00000048);
  if ((iVar4 != 0) && (iVar5 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar2 + 0x20)), iVar5 == 0))
  {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)piVar2[3] < 2) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  piVar2[5] = iVar4;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x32,piVar2,0);
  if (unaff_r8 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x0280aa5c();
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
      piVar2 = (int *)func_0x011dcde8(0);
      if (piVar2 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      iVar1 = *piVar2;
      if (*(ushort *)(iVar1 + 0xb6) != 0) {
        uVar13 = 0;
        do {
          if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar13 * 8) ==
              **(int **)(_UNK_00c14c4c + 0xc13ef8)) {
            puVar6 = (undefined4 *)
                     (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar13 * 8 + 4) * 8 + 0xe0);
            goto LAB_00c13f4c;
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < *(ushort *)(iVar1 + 0xb6));
      }
      puVar6 = (undefined4 *)func_0x0076bdec(piVar2,**(int **)(_UNK_00c14c4c + 0xc13ef8),4);
LAB_00c13f4c:
      uVar3 = (*(code *)*puVar6)(piVar2,puVar6[1]);
      if (((*(byte *)(**(int **)(_UNK_00c14c50 + 0xc13f6c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00c14c50 + 0xc13f6c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x029326a4(uVar3,0,0);
      if (iVar1 == 1) {
        if (((*(byte *)(**(int **)(_UNK_00c14c54 + 0xc13fac) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00c14c54 + 0xc13fac) + 0x70) == 0)) {
          func_0x00785150();
        }
        piVar2 = (int *)func_0x011dcde8(0);
        if (piVar2 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar1 = *piVar2;
        if (*(ushort *)(iVar1 + 0xb6) != 0) {
          uVar13 = 0;
          do {
            if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar13 * 8) ==
                **(int **)(_UNK_00c14c58 + 0xc13ff4)) {
              puVar6 = (undefined4 *)
                       (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar13 * 8 + 4) * 8 + 0xe0);
              goto LAB_00c14048;
            }
            uVar13 = uVar13 + 1;
          } while (uVar13 < *(ushort *)(iVar1 + 0xb6));
        }
        puVar6 = (undefined4 *)func_0x0076bdec(piVar2,**(int **)(_UNK_00c14c58 + 0xc13ff4),4);
LAB_00c14048:
        uVar3 = (*(code *)*puVar6)(piVar2,puVar6[1]);
        if (((*(byte *)(**(int **)(_UNK_00c14c5c + 0xc14068) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00c14c5c + 0xc14068) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar1 = func_0x02920b48(uVar3);
        if (iVar1 == 1) {
          if (unaff_r8 == 0) {
            func_0x0079f71c(0);
          }
          iVar1 = func_0x020903f4();
          if (((*(byte *)(**(int **)(_UNK_00c14c64 + 0xc140d0) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_00c14c64 + 0xc140d0) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar4 = func_0x029326a4(iVar1,0,0);
          if (iVar4 == 1) {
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
  if (unaff_r8 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x0280aa5c();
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
      piVar2 = (int *)func_0x011dcde8(0);
      if (piVar2 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      iVar1 = *piVar2;
      if (*(ushort *)(iVar1 + 0xb6) != 0) {
        uVar13 = 0;
        do {
          if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar13 * 8) ==
              **(int **)(_UNK_00c14c74 + 0xc1420c)) {
            puVar6 = (undefined4 *)
                     (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar13 * 8 + 4) * 8 + 0xe0);
            goto LAB_00c14274;
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < *(ushort *)(iVar1 + 0xb6));
      }
      puVar6 = (undefined4 *)func_0x0076bdec(piVar2,**(int **)(_UNK_00c14c74 + 0xc1420c),4);
LAB_00c14274:
      uVar3 = (*(code *)*puVar6)(piVar2,puVar6[1]);
      if (((*(byte *)(**(int **)(_UNK_00c14c78 + 0xc14294) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00c14c78 + 0xc14294) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x029326a4(uVar3,0,0);
      if (iVar1 == 1) {
        if (((*(byte *)(**(int **)(_UNK_00c14c7c + 0xc142d4) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00c14c7c + 0xc142d4) + 0x70) == 0)) {
          func_0x00785150();
        }
        piVar2 = (int *)func_0x011dcde8(0);
        if (piVar2 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar1 = *piVar2;
        if (*(ushort *)(iVar1 + 0xb6) != 0) {
          uVar13 = 0;
          do {
            if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar13 * 8) ==
                **(int **)(_UNK_00c14c80 + 0xc1431c)) {
              puVar6 = (undefined4 *)
                       (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar13 * 8 + 4) * 8 + 0xe0);
              goto LAB_00c14388;
            }
            uVar13 = uVar13 + 1;
          } while (uVar13 < *(ushort *)(iVar1 + 0xb6));
        }
        puVar6 = (undefined4 *)func_0x0076bdec(piVar2,**(int **)(_UNK_00c14c80 + 0xc1431c),4);
LAB_00c14388:
        uVar3 = (*(code *)*puVar6)(piVar2,puVar6[1]);
        if (((*(byte *)(**(int **)(_UNK_00c14c84 + 0xc143a8) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00c14c84 + 0xc143a8) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar1 = func_0x02920b48(uVar3);
        if (iVar1 == 1) {
          if (((*(byte *)(**(int **)(FF1622_Vehicle_public_void_CollisionEnter_00C143E8 +
                                    _UNK_00c14c88) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(FF1622_Vehicle_public_void_CollisionEnter_00C143E8 + _UNK_00c14c88
                                 ) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar1 = func_0x01d154c8(**(undefined4 **)(_UNK_00c14c8c + 0xc14410));
          if (unaff_r8 == 0) {
            func_0x0079f71c(0);
          }
          uVar3 = func_0x0292ca78();
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          uVar3 = func_0x00e75b2c(iVar1,uVar3,0);
          iVar1 = func_0x01d154c8(**(undefined4 **)(_UNK_00c14c90 + 0xc14468));
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          func_0x00e75c24(iVar1,uVar3,0);
        }
      }
    }
  }
  if (unaff_r8 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x0280aa5c();
  if (iVar1 == 1) {
    iVar1 = 0x20;
    uVar12 = 0;
    piVar2 = *(int **)(_UNK_00c14cf0 + 0xc144d4);
    piVar7 = *(int **)(_UNK_00c14cf4 + 0xc144e0);
    while( true ) {
      iVar4 = *(int *)(unaff_r9 + 0xcc);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      if (*(int *)(iVar4 + 0xc) <= (int)uVar12) break;
      if (((*(byte *)(*piVar2 + 0xbf) & 2) != 0) && (*(int *)(*piVar2 + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar15 = func_0x011dcbb0(0);
      uVar3 = (undefined4)((ulonglong)uVar15 >> 0x20);
      iVar4 = *(int *)(unaff_r9 + 0xcc);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
        uVar3 = extraout_r1;
      }
      if (*(uint *)(iVar4 + 0xc) <= uVar12) {
        uVar3 = func_0x007a068c();
        func_0x0079f670(uVar3,0,0);
        uVar3 = extraout_r1_00;
      }
      uVar14 = *(undefined4 *)(iVar4 + iVar1 + -0x10);
      uVar8 = *(undefined4 *)(iVar4 + iVar1 + -0xc);
      if ((int)uVar15 == 0) {
        func_0x0079f71c(0);
        uVar3 = extraout_r1_01;
      }
      piVar10 = (int *)func_0x009fab20((int)uVar15,uVar3,uVar14,uVar8);
      if (((*(byte *)(*piVar7 + 0xbf) & 2) != 0) && (*(int *)(*piVar7 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar4 = func_0x029326a4(piVar10,0,0);
      if (iVar4 == 1) {
        if (piVar10 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar4 = *piVar10;
        if (in_stack_00000028 == 1) {
          pcVar9 = *(code **)(iVar4 + 0x3f0);
          uVar3 = *(undefined4 *)(iVar4 + 0x3f4);
        }
        else {
          pcVar9 = *(code **)(iVar4 + 0x3f8);
          uVar3 = *(undefined4 *)(iVar4 + 0x3fc);
        }
        (*pcVar9)(piVar10,in_stack_00000038,uVar3);
      }
      uVar12 = uVar12 + 1;
      iVar1 = iVar1 + 0x18;
      unaff_r8 = in_stack_00000038;
      unaff_r9 = in_stack_00000034;
    }
  }
  if (unaff_r8 == 0) {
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
    piVar2 = (int *)**(undefined4 **)(iVar1 + 0x5c);
    if (piVar2 == (int *)0x0) {
      return;
    }
    iVar4 = **(int **)(_UNK_00c14cb0 + 0xc1477c);
    if ((uint)*(byte *)(*piVar2 + 0xb8) < (uint)*(byte *)(iVar4 + 0xb8)) {
      return;
    }
    if (*(int *)(*(int *)(*piVar2 + 100) + (uint)*(byte *)(iVar4 + 0xb8) * 4 + -4) != iVar4) {
      return;
    }
    if (((*(byte *)(iVar1 + 0xbf) & 2) == 0) || (*(int *)(iVar1 + 0x70) != 0)) {
LAB_00c147e4:
      piVar7 = piVar2;
      if (((uint)*(byte *)(*piVar2 + 0xb8) < (uint)*(byte *)(iVar4 + 0xb8)) ||
         (*(int *)(*(int *)(*piVar2 + 100) + (uint)*(byte *)(iVar4 + 0xb8) * 4 + -4) != iVar4)) {
LAB_00c14814:
        func_0x0079f71c(0);
        iVar4 = **(int **)(_UNK_00c14cbc + 0xc14828);
      }
      else if (piVar2 == (int *)0x0) {
        piVar7 = (int *)0x0;
        goto LAB_00c14814;
      }
      piVar10 = (int *)0x0;
      if (((uint)*(byte *)(iVar4 + 0xb8) <= (uint)*(byte *)(*piVar2 + 0xb8)) &&
         (piVar10 = piVar7,
         *(int *)(*(int *)(*piVar2 + 100) + (uint)*(byte *)(iVar4 + 0xb8) * 4 + -4) != iVar4)) {
        piVar10 = (int *)0x0;
      }
    }
    else {
      func_0x00785150();
      piVar2 = (int *)**(undefined4 **)(**(int **)(_UNK_00c14cb4 + 0xc147c8) + 0x5c);
      if (piVar2 != (int *)0x0) {
        iVar4 = **(int **)(_UNK_00c14cb8 + 0xc147e4);
        goto LAB_00c147e4;
      }
      piVar10 = (int *)0x0;
      func_0x0079f71c(0);
    }
    iVar1 = func_0x00b7afdc(piVar10,0);
    if (iVar1 != 0) goto LAB_00c14a4c;
    if (unaff_r8 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x020903f4(unaff_r8,**(undefined4 **)(_UNK_00c14cc0 + 0xc14888));
    if (((*(byte *)(**(int **)(_UNK_00c14cc4 + 0xc148a0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c14cc4 + 0xc148a0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x029326a4(iVar1,0,0);
    if (iVar4 != 1) goto LAB_00c14a4c;
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    if (*(int *)(iVar1 + 0x1c) != 2) goto LAB_00c14a4c;
    if (((*(byte *)(**(int **)(_UNK_00c14cc8 + 0xc148fc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c14cc8 + 0xc148fc) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011c1d94(0);
    uVar11 = 1;
    piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00c14ccc + 0xc14938),1);
    puVar6 = *(undefined4 **)(&UNK_00c1494c + _UNK_00c14cd0);
  }
  else {
    if (((*(ushort *)(iVar1 + 0xbe) & 0x200) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar11 = 0;
    iVar1 = func_0x011c1d94(0);
    piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00c14ca4 + 0xc149a4),1);
    puVar6 = *(undefined4 **)(_UNK_00c14ca8 + 0xc149b8);
  }
  uVar3 = *puVar6;
  *(undefined1 *)(unaff_r11 + -0x38) = uVar11;
  iVar4 = func_0x007add8c(uVar3,unaff_r11 + -0x38);
  if (piVar2 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar4 != 0) && (iVar5 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar2 + 0x20)), iVar5 == 0))
  {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if (piVar2[3] == 0) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  piVar2[4] = iVar4;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x3cb,piVar2,0);
LAB_00c14a4c:
  if (unaff_r8 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x0280aa5c(unaff_r8,**(undefined4 **)(_UNK_00c14cd4 + 0xc14a6c),0);
  if ((iVar1 == 1) && (iVar1 = func_0x00c14ebc(unaff_r9), iVar1 == 1)) {
    if (((*(byte *)(**(int **)(_UNK_00c14cd8 + 0xc14a98) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c14cd8 + 0xc14a98) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x011e1a38(0);
    iVar1 = iVar4;
    if (iVar4 == 1) {
      iVar1 = in_stack_00000028;
    }
    if (iVar4 == 1 && iVar1 == 1) {
      iVar1 = **(int **)(_UNK_00c14cdc + 0xc14ad8);
      if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
        func_0x00785150();
        iVar1 = **(int **)(_UNK_00c14ce0 + 0xc14b00);
      }
      piVar2 = (int *)**(undefined4 **)(iVar1 + 0x5c);
      if (piVar2 != (int *)0x0) {
        uVar12 = (uint)*(byte *)(**(int **)(_UNK_00c14ce4 + 0xc14b20) + 0xb8);
        if ((uVar12 <= *(byte *)(*piVar2 + 0xb8)) &&
           (*(int *)(*(int *)(*piVar2 + 100) + uVar12 * 4 + -4) ==
            **(int **)(_UNK_00c14ce4 + 0xc14b20))) {
          if (piVar2 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          iVar1 = func_0x00b7afdc(piVar2,0);
          if (iVar1 == 2) {
            if (unaff_r8 == 0) {
              func_0x0079f71c(0);
            }
            uVar3 = func_0x020903f4(unaff_r8,**(undefined4 **)(_UNK_00c14ce8 + 0xc14b88));
            if (((*(byte *)(**(int **)(_UNK_00c14cec + 0xc14ba0) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(_UNK_00c14cec + 0xc14ba0) + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar1 = func_0x029326a4(uVar3,0,0);
            if (iVar1 == 1) {
              if (piVar2 == (int *)0x0) {
                func_0x0079f71c(0);
              }
              func_0x00b7a9e4(piVar2,uVar3,0,0);
            }
          }
        }
      }
    }
  }
  return;
}


