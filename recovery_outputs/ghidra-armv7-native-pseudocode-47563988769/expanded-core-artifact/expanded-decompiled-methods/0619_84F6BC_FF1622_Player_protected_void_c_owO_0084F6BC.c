/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x84F6BC
 * Type: Player
 * IL2CPP signature: protected void c^owO]}() { }
 * Ghidra function: FF1622_Player_protected_void_c_owO_0084F6BC
 * Function entry: 0084f6bc
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_protected_void_c_owO_0084F6BC(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 unaff_r5;
  int *piVar13;
  int *unaff_r9;
  undefined4 unaff_r10;
  int iVar14;
  int unaff_r11;
  float unaff_s16;
  undefined4 uStack0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined4 uStack00000058;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000060;
  undefined4 uStack00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  
  iVar6 = func_0x0080fae8();
  iVar7 = **(int **)(iRam0084faa8 + 0x84f6d8);
  if (iVar6 == 1) {
    if (((*(ushort *)(iVar7 + 0xbe) & 0x200) != 0) && (*(int *)(iVar7 + 0x70) == 0)) {
      func_0x00785150();
    }
    (**(code **)(*unaff_r9 + 0x528))();
  }
  else {
    if (((*(ushort *)(iVar7 + 0xbe) & 0x200) != 0) && (*(int *)(iVar7 + 0x70) == 0)) {
      func_0x00785150();
    }
    (**(code **)(*unaff_r9 + 0x528))();
  }
  if (((unaff_r9[0x19b] == 0) || (iVar6 = func_0x00c37ce0(unaff_r9[0x19b],0), iVar6 != 1)) ||
     (iVar6 = func_0x00850e68(), iVar6 != 0)) {
    iVar6 = unaff_r9[0xdc];
    if (((*(byte *)(**(int **)(iRam0084fa78 + 0x84f288) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0084fa78 + 0x84f288) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar6 = func_0x00bcdf38(iVar6,0,0);
    if (iVar6 == 1) {
      iVar6 = unaff_r9[0x3a];
      if (((*(byte *)(**(int **)(iRam0084fa7c + 0x84f2cc) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam0084fa7c + 0x84f2cc) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar6 = func_0x00bcdf38(iVar6,0,0);
      if (iVar6 == 1) {
        iVar6 = unaff_r9[0x3a];
        iVar7 = unaff_r9[0xdc];
        if (iVar6 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x00bce1c0(iVar6,0);
        iVar6 = unaff_r9[0x3a];
        if (iVar6 == 0) {
          func_0x0079f71c(0);
        }
        uVar2 = func_0x00bce1b4(iVar6,0);
        iVar6 = unaff_r9[0x3a];
        if (iVar6 == 0) {
          func_0x0079f71c(0);
        }
        uVar3 = func_0x00bce1cc(iVar6,0);
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00d52130(iVar7,uVar1,uVar2,uVar3);
      }
    }
    iVar6 = unaff_r9[0x84];
    if (((*(byte *)(**(int **)(iRam0084fa80 + 0x84f3bc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0084fa80 + 0x84f3bc) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar6 = func_0x00bcdf38(iVar6,0,0);
    if (iVar6 == 1) {
      iVar6 = unaff_r9[0x84];
      if (((*(byte *)(**(int **)(iRam0084fa84 + 0x84f400) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam0084fa84 + 0x84f400) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bcdfec(unaff_r11 + -0x68,0);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00ff94e8(iVar6,*(undefined4 *)(unaff_r11 + -0x68),*(undefined4 *)(unaff_r11 + -100),
                      *(undefined4 *)(unaff_r11 + -0x60));
    }
  }
  else {
    iVar6 = unaff_r9[0xdc];
    if (((*(byte *)(**(int **)(iRam0084fab0 + 0x84f74c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0084fab0 + 0x84f74c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar6 = func_0x00bcdf38(iVar6,0,0);
    if (iVar6 == 1) {
      iVar6 = unaff_r9[0x3a];
      if (((*(byte *)(**(int **)(iRam0084fab4 + 0x84f790) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam0084fab4 + 0x84f790) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar6 = func_0x00bcdf38(iVar6,0,0);
      if (iVar6 == 1) {
        iVar7 = unaff_r9[0xdc];
        iVar6 = **(int **)(iRam0084fab8 + 0x84f7d4);
        if (((*(byte *)(iVar6 + 0xbf) & 2) != 0) && (*(int *)(iVar6 + 0x70) == 0)) {
          func_0x00785150();
          iVar6 = **(int **)(iRam0084fabc + 0x84f7fc);
        }
        iVar12 = unaff_r9[0x3a];
        uVar1 = *(undefined4 *)(*(int *)(iVar6 + 0x5c) + 0x2d0);
        if (iVar12 == 0) {
          func_0x0079f71c(0);
        }
        uVar2 = func_0x00bce1b4(iVar12,0);
        iVar6 = unaff_r9[0x3a];
        if (iVar6 == 0) {
          func_0x0079f71c(0);
        }
        uVar3 = func_0x00bce1cc(iVar6,0);
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00d52130(iVar7,uVar1,uVar2,uVar3);
      }
    }
    iVar6 = unaff_r9[0x84];
    if (((*(byte *)(**(int **)(iRam0084fac0 + 0x84f888) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0084fac0 + 0x84f888) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar6 = func_0x00bcdf38(iVar6,0,0);
    if (iVar6 == 1) {
      iVar6 = unaff_r9[0x84];
      iVar14 = unaff_r9[0xdf];
      iVar7 = unaff_r9[0xe0];
      iVar12 = unaff_r9[0xe1];
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00ff9760(unaff_r11 + -0x68,iVar6,0);
      if (((*(byte *)(**(int **)(iRam0084fac4 + 0x84f904) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam0084fac4 + 0x84f904) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bce5a4(&uStack00000064,iVar14,iVar7,iVar12);
      uVar3 = in_stack_0000006c;
      uVar2 = in_stack_00000068;
      uVar1 = uStack00000064;
      fVar4 = (float)unaff_r9[0xde];
      if (((*(byte *)(**(int **)(iRam0084fac8 + 0x84f954) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam0084fac8 + 0x84f954) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar2 = func_0x00bce3c4(fVar4 * unaff_s16,uVar2,0);
      iVar6 = unaff_r9[0x84];
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00ff9760(&uStack00000058,iVar6,0);
      func_0x00bcdfb0(&uStack0000004c,uVar1,uVar2,uVar3);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00ff94e8(iVar6,uStack0000004c,in_stack_00000050,in_stack_00000054);
    }
  }
  iVar6 = unaff_r9[0xb3];
  if (((*(byte *)(**(int **)(iRam0084fa88 + 0x84f460) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam0084fa88 + 0x84f460) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar6 = func_0x00bcdf38(iVar6,0,0);
  if (iVar6 == 1) {
    if (((*(byte *)(**(int **)(iRam0084fa8c + 0x84f4a0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0084fa8c + 0x84f4a0) + 0x70) == 0)) {
      func_0x00785150();
    }
    (**(code **)(*unaff_r9 + 0x530))();
    (**(code **)(*unaff_r9 + 0x528))();
  }
  iVar6 = unaff_r9[0x84];
  if (((*(byte *)(**(int **)(iRam0084fa98 + 0x84f540) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam0084fa98 + 0x84f540) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar6 = func_0x00bcdf38(iVar6,0,0);
  if (iVar6 == 1) {
    iVar6 = unaff_r9[0x84];
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00ffe484(unaff_r11 + -0x68,iVar6,0);
    *(undefined4 *)(unaff_r11 + -0x50) = *(undefined4 *)(unaff_r11 + -0x60);
    *(undefined8 *)(unaff_r11 + -0x58) = *(undefined8 *)(unaff_r11 + -0x68);
    fVar4 = (float)func_0x00bce04c(unaff_r11 + -0x58,0);
    if (0.5 < ABS(fVar4 + -6.75)) {
      if (((*(byte *)(**(int **)(iRam0084fa9c + 0x84f5e0) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam0084fa9c + 0x84f5e0) + 0x70) == 0)) {
        func_0x00785150();
      }
      piVar5 = (int *)func_0x011dced4(0);
      if (((*(byte *)(**(int **)(iRam0084faa0 + 0x84f614) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam0084faa0 + 0x84f614) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar6 = func_0x00bcdf38(piVar5,0,0);
      if (iVar6 == 1) {
        if (piVar5 == (int *)0x0) {
          func_0x0079f71c(0);
          iVar7 = iRam00000074;
          iVar6 = iRam00000070;
          func_0x0079f71c(0);
        }
        else {
          iVar6 = piVar5[0x1c];
          iVar7 = piVar5[0x1d];
        }
        (**(code **)(*piVar5 + 0x438))(piVar5,10000,iVar6,iVar7);
      }
    }
  }
  iVar6 = func_0x00809b00();
  if (iVar6 != 1) goto LAB_00850d18;
  iVar6 = unaff_r9[0x3a];
  if (((*(byte *)(**(int **)(iRam00850b40 + 0x84fba8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00850b40 + 0x84fba8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar6 = func_0x00bcdf38(iVar6,0,0);
  if (iVar6 == 1) {
    iVar6 = unaff_r9[0x3a];
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    fVar4 = (float)func_0x00bce1cc(iVar6,0);
    if (0.5 < ABS(fVar4 + fRam0084fad0)) {
      (**(code **)(*unaff_r9 + 0x438))();
    }
    iVar6 = **(int **)(iRam00850b44 + 0x84fc9c);
    if (((*(byte *)(iVar6 + 0xbf) & 2) != 0) && (*(int *)(iVar6 + 0x70) == 0)) {
      func_0x00785150();
      iVar6 = **(int **)(iRam00850b48 + 0x84fcc4);
    }
    fVar4 = *(float *)(*(int *)(iVar6 + 0x5c) + 0x2b4);
    if (((*(byte *)(**(int **)(iRam00850b4c + 0x84fcd4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam00850b4c + 0x84fcd4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar6 = unaff_r9[0x3a];
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    fVar8 = (float)func_0x00bceafc(iVar6,0);
    if (0.5 < ABS(fVar8 + ABS(fVar4 / 5.0) * -5.0)) {
      (**(code **)(*unaff_r9 + 0x438))();
    }
    iVar6 = unaff_r9[0x3a];
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    fVar4 = (float)func_0x00bce1c0(iVar6,0);
    iVar6 = unaff_r9[0x3a];
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    fVar8 = (float)func_0x00bce1cc(iVar6,0);
    iVar6 = unaff_r9[0x3a];
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bceb08(unaff_r11 + -0x68,iVar6,0);
    if (fRam0084fad4 < ABS(*(float *)(unaff_r11 + -100) - (fVar4 * 0.5 + fVar8))) {
      (**(code **)(*unaff_r9 + 0x438))();
    }
  }
  uVar1 = func_0x0082099c();
  if (((*(byte *)(**(int **)(iRam00850e00 + 0x84fed0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00850e00 + 0x84fed0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar6 = func_0x00bcdf38(uVar1,0,0);
  if (iVar6 == 1) {
    iVar6 = func_0x008216e4();
    uVar2 = uRam0084ff50;
    uVar1 = uRam0084ff48;
    uVar3 = uRam0084ff4c;
    if (iVar6 != 0) {
      uVar3 = uRam0084ff48;
    }
    iVar6 = func_0x008216e4();
    if (iVar6 != 0) {
      uVar1 = uVar2;
    }
    iVar6 = func_0x0082099c();
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    uVar2 = *(undefined4 *)(iVar6 + 0x20);
    if (((*(byte *)(**(int **)(iRam00850e04 + 0x84ff6c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam00850e04 + 0x84ff6c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar6 = func_0x019c8744(uVar2,uVar1,0x3727c5ac,0);
    if (iVar6 == 1) {
      iVar6 = func_0x0082099c();
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = *(undefined4 *)(iVar6 + 0x24);
      if (((*(byte *)(**(int **)(iRam00850e08 + 0x84ffd8) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00850e08 + 0x84ffd8) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar6 = func_0x019c8744(uVar1,uVar3,0x3727c5ac,0);
      if (iVar6 == 1) {
        iVar6 = **(int **)(iRam00850e0c + 0x850020);
        if (((*(byte *)(iVar6 + 0xbf) & 2) != 0) && (*(int *)(iVar6 + 0x70) == 0)) {
          func_0x00785150();
          iVar6 = **(int **)(iRam00850e10 + 0x850048);
        }
        uVar1 = *(undefined4 *)(*(int *)(iVar6 + 0x5c) + 0x18);
        if (((*(byte *)(**(int **)(iRam00850e14 + 0x850058) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(iRam00850e14 + 0x850058) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar6 = func_0x019c8744(uVar1,0x42700000,0x3727c5ac,0);
        if (iVar6 == 1) {
          iVar6 = func_0x0082099c();
          if (iVar6 == 0) {
            func_0x0079f71c(0);
          }
          uVar1 = *(undefined4 *)(iVar6 + 0x34);
          if (((*(byte *)(**(int **)(iRam00850e18 + 0x8500c8) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(iRam00850e18 + 0x8500c8) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar6 = func_0x019c8744(uVar1,0xbf000000,0x3727c5ac,0);
          if (iVar6 == 1) {
            iVar6 = func_0x0082099c();
            if (iVar6 == 0) {
              func_0x0079f71c(0);
            }
            uVar1 = *(undefined4 *)(iVar6 + 0x30);
            if (((*(byte *)(**(int **)(iRam00850e1c + 0x850130) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(iRam00850e1c + 0x850130) + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar6 = func_0x019c8744(uVar1,0x3e4ccccd,0x3727c5ac,0);
            if (iVar6 == 1) {
              iVar6 = **(int **)(iRam00850e20 + 0x85017c);
              if (((*(byte *)(iVar6 + 0xbf) & 2) != 0) && (*(int *)(iVar6 + 0x70) == 0)) {
                func_0x00785150();
                iVar6 = **(int **)(iRam00850e24 + 0x8501a4);
              }
              uVar1 = *(undefined4 *)(*(int *)(iVar6 + 0x5c) + 0x20);
              if (((*(byte *)(**(int **)(iRam00850e28 + 0x8501b4) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(iRam00850e28 + 0x8501b4) + 0x70) == 0)) {
                func_0x00785150();
              }
              iVar6 = func_0x019c8744(uVar1,0x40200000,0x3727c5ac,0);
              if (iVar6 == 1) {
                iVar6 = **(int **)(iRam00850e2c + 0x850204);
                if (((*(byte *)(iVar6 + 0xbf) & 2) != 0) && (*(int *)(iVar6 + 0x70) == 0)) {
                  func_0x00785150();
                  iVar6 = **(int **)(iRam00850e30 + 0x85022c);
                }
                uVar1 = *(undefined4 *)(*(int *)(iVar6 + 0x5c) + 0x50);
                if (((*(byte *)(**(int **)(iRam00850e34 + 0x85023c) + 0xbf) & 2) != 0) &&
                   (*(int *)(**(int **)(iRam00850e34 + 0x85023c) + 0x70) == 0)) {
                  func_0x00785150();
                }
                iVar6 = func_0x019c8744(uVar1,0x3f99999a,0x3727c5ac,0);
                if (iVar6 != 0) goto LAB_008502ec;
              }
            }
          }
        }
      }
    }
    (**(code **)(*unaff_r9 + 0x438))();
  }
LAB_008502ec:
  piVar5 = (int *)func_0x00820544();
  if (piVar5 != (int *)0x0) {
    iVar6 = *piVar5;
    uVar11 = (uint)*(byte *)(**(int **)(iRam00850e38 + 0x85030c) + 0xb8);
    if ((uVar11 <= *(byte *)(iVar6 + 0xb8)) &&
       (*(int *)(*(int *)(iVar6 + 100) + uVar11 * 4 + -4) == **(int **)(iRam00850e38 + 0x85030c))) {
      iVar6 = (**(code **)(iVar6 + 0x410))(piVar5,0x17,*(undefined4 *)(iVar6 + 0x414));
      if (iVar6 == 1) {
        (**(code **)(*unaff_r9 + 0x438))();
      }
      uVar1 = (**(code **)(*piVar5 + 0x418))(piVar5,0,*(undefined4 *)(*piVar5 + 0x41c));
      if (((*(byte *)(**(int **)(iRam00850e3c + 0x8503ec) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00850e3c + 0x8503ec) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar6 = func_0x019c8744(uVar1,0x41200000,0x3727c5ac,0);
      if (iVar6 == 0) {
        (**(code **)(*unaff_r9 + 0x438))();
      }
    }
  }
  iVar6 = func_0x0082241c();
  iVar7 = unaff_r9[0x19b];
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  iVar7 = func_0x00c35a58(iVar7,0);
  if (iVar7 == 1) {
    iVar7 = unaff_r9[0x19b];
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    iVar7 = func_0x00c377b0(iVar7,0);
    iVar12 = 1;
    if (iVar7 != 10) {
      iVar7 = unaff_r9[0x19b];
      if (iVar7 == 0) {
        func_0x0079f71c(0);
      }
      iVar7 = func_0x00c377b0(iVar7,0);
      if (iVar7 != 0x13) {
        iVar7 = unaff_r9[0x19b];
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        iVar7 = func_0x00c377b0(iVar7,0);
        if (iVar7 != 0x14) goto LAB_00850550;
      }
    }
  }
  else {
LAB_00850550:
    iVar12 = unaff_r9[0x82];
    iVar7 = **(int **)(iRam00850e40 + 0x850560);
    if (((*(byte *)(iVar7 + 0xbf) & 2) != 0) && (*(int *)(iVar7 + 0x70) == 0)) {
      func_0x00785150();
      iVar7 = **(int **)(iRam00850e44 + 0x850588);
    }
    uVar1 = *(undefined4 *)(*(int *)(iVar7 + 0x5c) + 0x18);
    if (iVar12 == 0) {
      func_0x0079f71c(0);
    }
    iVar12 = func_0x0173c92c(iVar12,uVar1,0);
  }
  if (iVar12 != iVar6) {
    (**(code **)(*unaff_r9 + 0x438))();
  }
  uVar11 = func_0x008210d8();
  iVar6 = unaff_r9[0xa9];
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = func_0x00bce6f4(iVar6,**(undefined4 **)(iRam00850e48 + 0x85065c));
  if (uVar11 == 0 < iVar6) {
    uVar11 = FF1622_Player_public_void_EnableCrossWindowEffect_0080FB14();
    iVar6 = unaff_r9[0x19b];
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = func_0x00c35a58(iVar6,0);
    if (uVar11 != (iVar6 == 6)) goto LAB_008506bc;
  }
  else {
LAB_008506bc:
    (**(code **)(*unaff_r9 + 0x438))();
  }
  iVar6 = unaff_r9[0x81];
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar7 = 0;
  piVar5 = (int *)func_0x00c68c60(iVar6,0xc,0);
  iVar6 = func_0x00850f1c();
  if (piVar5 != (int *)0x0) {
    uVar11 = (uint)*(byte *)(**(int **)(iRam00850e4c + 0x85077c) + 0xb8);
    piVar13 = (int *)0x0;
    if (uVar11 <= *(byte *)(*piVar5 + 0xb8)) {
      if (*(int *)(*(int *)(*piVar5 + 100) + uVar11 * 4 + -4) != **(int **)(iRam00850e4c + 0x85077c)
         ) {
        piVar5 = (int *)0x0;
      }
      piVar13 = piVar5;
    }
    iVar7 = 0;
    if (piVar13 != (int *)0x0) {
      iVar7 = 1;
    }
  }
  if (iVar7 != iVar6) {
    (**(code **)(*unaff_r9 + 0x438))();
  }
  if (((*(byte *)(**(int **)(iRam00850e50 + 0x850834) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00850e50 + 0x850834) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar6 = func_0x010f1384(1,0);
  if (iVar6 == 1) {
    (**(code **)(*unaff_r9 + 0x438))();
  }
  iVar6 = func_0x00825d84();
  if (iVar6 != 0) {
    piVar5 = (int *)func_0x00825d84();
    if (piVar5 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar6 = (**(code **)(*piVar5 + 0x338))(piVar5,1,*(undefined4 *)(*piVar5 + 0x33c));
    if (iVar6 == 1) {
      (**(code **)(*unaff_r9 + 0x438))();
    }
  }
  iVar6 = unaff_r9[0x83];
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  fVar4 = (float)func_0x00c3edfc(iVar6,0xfffffc19,0);
  if (0.0 <= fVar4) {
LAB_00850a5c:
    (**(code **)(*unaff_r9 + 0x438))();
  }
  else {
    iVar6 = unaff_r9[0x83];
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    fVar4 = (float)func_0x00c3e350(iVar6,0xc,0);
    if (0.0 <= fVar4) goto LAB_00850a5c;
    fVar4 = (float)unaff_r9[0xaa];
    iVar6 = **(int **)(iRam00850e54 + 0x850a18);
    if (((*(byte *)(iVar6 + 0xbf) & 2) != 0) && (*(int *)(iVar6 + 0x70) == 0)) {
      func_0x00785150();
      iVar6 = **(int **)(iRam00850e58 + 0x850a40);
    }
    if (1.0 < fVar4 - **(float **)(iVar6 + 0x5c)) goto LAB_00850a5c;
  }
  iVar6 = -1;
  do {
    iVar7 = unaff_r9[0x83];
    iVar6 = iVar6 + 1;
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    iVar7 = func_0x00c3ece4(iVar7,iVar6,0);
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    fVar4 = (float)func_0x01ee69f0(iVar7,1,0);
    if (0.0 <= fVar4) {
      (**(code **)(*unaff_r9 + 0x438))();
      break;
    }
  } while (iVar6 < 4);
  iVar6 = **(int **)(**(int **)(iRam00850e5c + 0x850bd8) + 0x5c);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  uVar11 = func_0x00f05a14(iVar6,0);
  if (((*(byte *)(**(int **)(iRam00850e60 + 0x850c10) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00850e60 + 0x850c10) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar7 = func_0x011dc33c(0);
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  uVar9 = func_0x01e7fd4c(iVar7,0);
  if (uVar9 + uVar11 == ((uVar9 + uVar11) / 3) * 3) {
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    uVar10 = func_0x00f05a14(iVar6,0);
    if ((uVar11 != uVar10) || (uVar10 == 0)) goto LAB_00850c7c;
    uVar10 = uVar11;
  }
  else {
LAB_00850c7c:
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    uVar10 = func_0x00f06740(iVar6,unaff_r10,unaff_r5,uVar11);
  }
  if ((uVar10 == 0) || (uVar10 != (uVar9 ^ uVar11))) {
    uVar1 = func_0x00bce07c(1,0xffff,0);
    uVar2 = 2;
    if (uVar10 != 0) {
      uVar2 = 4;
    }
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00f0616c(iVar6,uVar2,uVar1,0);
  }
  func_0x008413e8();
  func_0x008414fc();
LAB_00850d18:
  func_0x0083fff4();
  func_0x00850fd8();
  if (((*(byte *)(**(int **)(iRam00850e64 + 0x850d34) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00850e64 + 0x850d34) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar6 = func_0x011e11a4(0);
  if ((iVar6 == 1) &&
     ((iVar6 = func_0x00809b00(), iVar6 != 0 || (iVar6 = func_0x0082ad38(), iVar6 == 1)))) {
    func_0x0081f498();
  }
  iVar6 = func_0x00809b00();
  if ((iVar6 != 0) || (iVar6 = func_0x0082ad38(), iVar6 == 1)) {
    func_0x00851090();
  }
  return;
}


