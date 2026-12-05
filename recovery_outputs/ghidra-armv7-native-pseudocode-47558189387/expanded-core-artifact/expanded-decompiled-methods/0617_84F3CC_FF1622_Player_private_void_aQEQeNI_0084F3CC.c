/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x84F3CC
 * Type: Player
 * IL2CPP signature: private void aQEQeNI() { }
 * Ghidra function: FF1622_Player_private_void_aQEQeNI_0084F3CC
 * Function entry: 0084f3cc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_aQEQeNI_0084F3CC(undefined4 param_1,int param_2)

{
  int iVar1;
  float fVar2;
  int *piVar3;
  float fVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 unaff_r5;
  int *piVar11;
  int *unaff_r9;
  undefined4 unaff_r10;
  int unaff_r11;
  undefined4 uVar12;
  undefined4 uVar13;
  
  if (param_2 == 0) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdf38();
  if (iVar1 == 1) {
    iVar1 = unaff_r9[0x84];
    if (((*(byte *)(**(int **)(_UNK_0084fa84 + 0x84f400) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084fa84 + 0x84f400) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfec(unaff_r11 + -0x68,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00ff94e8(iVar1,*(undefined4 *)(unaff_r11 + -0x68),*(undefined4 *)(unaff_r11 + -100),
                    *(undefined4 *)(unaff_r11 + -0x60));
  }
  iVar1 = unaff_r9[0xb3];
  if (((*(byte *)(**(int **)(_UNK_0084fa88 + 0x84f460) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0084fa88 + 0x84f460) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdf38(iVar1,0,0);
  if (iVar1 == 1) {
    if (((*(byte *)(**(int **)(_UNK_0084fa8c + 0x84f4a0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084fa8c + 0x84f4a0) + 0x70) == 0)) {
      func_0x00785150();
    }
    (**(code **)(*unaff_r9 + 0x530))();
    (**(code **)(*unaff_r9 + 0x528))();
  }
  iVar1 = unaff_r9[0x84];
  if (((*(byte *)(**(int **)(_UNK_0084fa98 + 0x84f540) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0084fa98 + 0x84f540) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdf38(iVar1,0,0);
  if (iVar1 == 1) {
    iVar1 = unaff_r9[0x84];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00ffe484(unaff_r11 + -0x68,iVar1,0);
    *(undefined4 *)(unaff_r11 + -0x50) = *(undefined4 *)(unaff_r11 + -0x60);
    *(undefined8 *)(unaff_r11 + -0x58) = *(undefined8 *)(unaff_r11 + -0x68);
    fVar2 = (float)func_0x00bce04c(unaff_r11 + -0x58,0);
    if (0.5 < ABS(fVar2 + -6.75)) {
      if (((*(byte *)(**(int **)(_UNK_0084fa9c + 0x84f5e0) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0084fa9c + 0x84f5e0) + 0x70) == 0)) {
        func_0x00785150();
      }
      piVar3 = (int *)func_0x011dced4(0);
      if (((*(byte *)(**(int **)(_UNK_0084faa0 + 0x84f614) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0084faa0 + 0x84f614) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x00bcdf38(piVar3,0,0);
      if (iVar1 == 1) {
        if (piVar3 == (int *)0x0) {
          func_0x0079f71c(0);
          iVar9 = iRam00000074;
          iVar1 = iRam00000070;
          func_0x0079f71c(0);
        }
        else {
          iVar1 = piVar3[0x1c];
          iVar9 = piVar3[0x1d];
        }
        (**(code **)(*piVar3 + 0x438))(piVar3,10000,iVar1,iVar9);
      }
    }
  }
  iVar1 = func_0x00809b00();
  if (iVar1 != 1) goto LAB_00850d18;
  iVar1 = unaff_r9[0x3a];
  if (((*(byte *)(**(int **)(_UNK_00850b40 + 0x84fba8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00850b40 + 0x84fba8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdf38(iVar1,0,0);
  if (iVar1 == 1) {
    iVar1 = unaff_r9[0x3a];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    fVar2 = (float)func_0x00bce1cc(iVar1,0);
    if (0.5 < ABS(fVar2 + _UNK_0084fad0)) {
      (**(code **)(*unaff_r9 + 0x438))();
    }
    iVar1 = **(int **)(_UNK_00850b44 + 0x84fc9c);
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_00850b48 + 0x84fcc4);
    }
    fVar2 = *(float *)(*(int *)(iVar1 + 0x5c) + 0x2b4);
    if (((*(byte *)(**(int **)(_UNK_00850b4c + 0x84fcd4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00850b4c + 0x84fcd4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = unaff_r9[0x3a];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    fVar4 = (float)func_0x00bceafc(iVar1,0);
    if (0.5 < ABS(fVar4 + ABS(fVar2 / 5.0) * -5.0)) {
      (**(code **)(*unaff_r9 + 0x438))();
    }
    iVar1 = unaff_r9[0x3a];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    fVar2 = (float)func_0x00bce1c0(iVar1,0);
    iVar1 = unaff_r9[0x3a];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    fVar4 = (float)func_0x00bce1cc(iVar1,0);
    iVar1 = unaff_r9[0x3a];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bceb08(unaff_r11 + -0x68,iVar1,0);
    if (_UNK_0084fad4 < ABS(*(float *)(unaff_r11 + -100) - (fVar2 * 0.5 + fVar4))) {
      (**(code **)(*unaff_r9 + 0x438))();
    }
  }
  uVar5 = func_0x0082099c();
  if (((*(byte *)(**(int **)(_UNK_00850e00 + 0x84fed0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00850e00 + 0x84fed0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdf38(uVar5,0,0);
  if (iVar1 == 1) {
    iVar1 = func_0x008216e4();
    uVar13 = _UNK_0084ff50;
    uVar5 = _UNK_0084ff48;
    uVar12 = _UNK_0084ff4c;
    if (iVar1 != 0) {
      uVar12 = _UNK_0084ff48;
    }
    iVar1 = func_0x008216e4();
    if (iVar1 != 0) {
      uVar5 = uVar13;
    }
    iVar1 = func_0x0082099c();
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar13 = *(undefined4 *)(iVar1 + 0x20);
    if (((*(byte *)(**(int **)(_UNK_00850e04 + 0x84ff6c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00850e04 + 0x84ff6c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x019c8744(uVar13,uVar5,0x3727c5ac,0);
    if (iVar1 == 1) {
      iVar1 = func_0x0082099c();
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uVar5 = *(undefined4 *)(iVar1 + 0x24);
      if (((*(byte *)(**(int **)(_UNK_00850e08 + 0x84ffd8) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00850e08 + 0x84ffd8) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x019c8744(uVar5,uVar12,0x3727c5ac,0);
      if (iVar1 == 1) {
        iVar1 = **(int **)(_UNK_00850e0c + 0x850020);
        if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
          func_0x00785150();
          iVar1 = **(int **)(_UNK_00850e10 + 0x850048);
        }
        uVar5 = *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0x18);
        if (((*(byte *)(**(int **)(_UNK_00850e14 + 0x850058) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00850e14 + 0x850058) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar1 = func_0x019c8744(uVar5,0x42700000,0x3727c5ac,0);
        if (iVar1 == 1) {
          iVar1 = func_0x0082099c();
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          uVar5 = *(undefined4 *)(iVar1 + 0x34);
          if (((*(byte *)(**(int **)(_UNK_00850e18 + 0x8500c8) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_00850e18 + 0x8500c8) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar1 = func_0x019c8744(uVar5,0xbf000000,0x3727c5ac,0);
          if (iVar1 == 1) {
            iVar1 = func_0x0082099c();
            if (iVar1 == 0) {
              func_0x0079f71c(0);
            }
            uVar5 = *(undefined4 *)(iVar1 + 0x30);
            if (((*(byte *)(**(int **)(_UNK_00850e1c + 0x850130) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(_UNK_00850e1c + 0x850130) + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar1 = func_0x019c8744(uVar5,0x3e4ccccd,0x3727c5ac,0);
            if (iVar1 == 1) {
              iVar1 = **(int **)(_UNK_00850e20 + 0x85017c);
              if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
                func_0x00785150();
                iVar1 = **(int **)(_UNK_00850e24 + 0x8501a4);
              }
              uVar5 = *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0x20);
              if (((*(byte *)(**(int **)(_UNK_00850e28 + 0x8501b4) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(_UNK_00850e28 + 0x8501b4) + 0x70) == 0)) {
                func_0x00785150();
              }
              iVar1 = func_0x019c8744(uVar5,0x40200000,0x3727c5ac,0);
              if (iVar1 == 1) {
                iVar1 = **(int **)(_UNK_00850e2c + 0x850204);
                if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
                  func_0x00785150();
                  iVar1 = **(int **)(_UNK_00850e30 + 0x85022c);
                }
                uVar5 = *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0x50);
                if (((*(byte *)(**(int **)(_UNK_00850e34 + 0x85023c) + 0xbf) & 2) != 0) &&
                   (*(int *)(**(int **)(_UNK_00850e34 + 0x85023c) + 0x70) == 0)) {
                  func_0x00785150();
                }
                iVar1 = func_0x019c8744(uVar5,0x3f99999a,0x3727c5ac,0);
                if (iVar1 != 0) goto LAB_008502ec;
              }
            }
          }
        }
      }
    }
    (**(code **)(*unaff_r9 + 0x438))();
  }
LAB_008502ec:
  piVar3 = (int *)func_0x00820544();
  if (piVar3 != (int *)0x0) {
    iVar1 = *piVar3;
    uVar8 = (uint)*(byte *)(**(int **)(_UNK_00850e38 + 0x85030c) + 0xb8);
    if ((uVar8 <= *(byte *)(iVar1 + 0xb8)) &&
       (*(int *)(*(int *)(iVar1 + 100) + uVar8 * 4 + -4) == **(int **)(_UNK_00850e38 + 0x85030c))) {
      iVar1 = (**(code **)(iVar1 + 0x410))(piVar3,0x17,*(undefined4 *)(iVar1 + 0x414));
      if (iVar1 == 1) {
        (**(code **)(*unaff_r9 + 0x438))();
      }
      uVar5 = (**(code **)(*piVar3 + 0x418))(piVar3,0,*(undefined4 *)(*piVar3 + 0x41c));
      if (((*(byte *)(**(int **)(_UNK_00850e3c + 0x8503ec) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00850e3c + 0x8503ec) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x019c8744(uVar5,0x41200000,0x3727c5ac,0);
      if (iVar1 == 0) {
        (**(code **)(*unaff_r9 + 0x438))();
      }
    }
  }
  iVar1 = func_0x0082241c();
  iVar9 = unaff_r9[0x19b];
  if (iVar9 == 0) {
    func_0x0079f71c(0);
  }
  iVar9 = func_0x00c35a58(iVar9,0);
  if (iVar9 == 1) {
    iVar9 = unaff_r9[0x19b];
    if (iVar9 == 0) {
      func_0x0079f71c(0);
    }
    iVar9 = func_0x00c377b0(iVar9,0);
    iVar10 = 1;
    if (iVar9 != 10) {
      iVar9 = unaff_r9[0x19b];
      if (iVar9 == 0) {
        func_0x0079f71c(0);
      }
      iVar9 = func_0x00c377b0(iVar9,0);
      if (iVar9 != 0x13) {
        iVar9 = unaff_r9[0x19b];
        if (iVar9 == 0) {
          func_0x0079f71c(0);
        }
        iVar9 = func_0x00c377b0(iVar9,0);
        if (iVar9 != 0x14) goto LAB_00850550;
      }
    }
  }
  else {
LAB_00850550:
    iVar10 = unaff_r9[0x82];
    iVar9 = **(int **)(_UNK_00850e40 + 0x850560);
    if (((*(byte *)(iVar9 + 0xbf) & 2) != 0) && (*(int *)(iVar9 + 0x70) == 0)) {
      func_0x00785150();
      iVar9 = **(int **)(_UNK_00850e44 + 0x850588);
    }
    uVar5 = *(undefined4 *)(*(int *)(iVar9 + 0x5c) + 0x18);
    if (iVar10 == 0) {
      func_0x0079f71c(0);
    }
    iVar10 = func_0x0173c92c(iVar10,uVar5,0);
  }
  if (iVar10 != iVar1) {
    (**(code **)(*unaff_r9 + 0x438))();
  }
  uVar8 = func_0x008210d8();
  iVar1 = unaff_r9[0xa9];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00bce6f4(iVar1,**(undefined4 **)(_UNK_00850e48 + 0x85065c));
  if (uVar8 == 0 < iVar1) {
    uVar8 = FF1622_Player_public_void_EnableCrossWindowEffect_0080FB14();
    iVar1 = unaff_r9[0x19b];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x00c35a58(iVar1,0);
    if (uVar8 != (iVar1 == 6)) goto LAB_008506bc;
  }
  else {
LAB_008506bc:
    (**(code **)(*unaff_r9 + 0x438))();
  }
  iVar1 = unaff_r9[0x81];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar9 = 0;
  piVar3 = (int *)func_0x00c68c60(iVar1,0xc,0);
  iVar1 = func_0x00850f1c();
  if (piVar3 != (int *)0x0) {
    uVar8 = (uint)*(byte *)(**(int **)(_UNK_00850e4c + 0x85077c) + 0xb8);
    piVar11 = (int *)0x0;
    if (uVar8 <= *(byte *)(*piVar3 + 0xb8)) {
      if (*(int *)(*(int *)(*piVar3 + 100) + uVar8 * 4 + -4) != **(int **)(_UNK_00850e4c + 0x85077c)
         ) {
        piVar3 = (int *)0x0;
      }
      piVar11 = piVar3;
    }
    iVar9 = 0;
    if (piVar11 != (int *)0x0) {
      iVar9 = 1;
    }
  }
  if (iVar9 != iVar1) {
    (**(code **)(*unaff_r9 + 0x438))();
  }
  if (((*(byte *)(**(int **)(_UNK_00850e50 + 0x850834) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00850e50 + 0x850834) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x010f1384(1,0);
  if (iVar1 == 1) {
    (**(code **)(*unaff_r9 + 0x438))();
  }
  iVar1 = func_0x00825d84();
  if (iVar1 != 0) {
    piVar3 = (int *)func_0x00825d84();
    if (piVar3 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar1 = (**(code **)(*piVar3 + 0x338))(piVar3,1,*(undefined4 *)(*piVar3 + 0x33c));
    if (iVar1 == 1) {
      (**(code **)(*unaff_r9 + 0x438))();
    }
  }
  iVar1 = unaff_r9[0x83];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  fVar2 = (float)func_0x00c3edfc(iVar1,0xfffffc19,0);
  if (0.0 <= fVar2) {
LAB_00850a5c:
    (**(code **)(*unaff_r9 + 0x438))();
  }
  else {
    iVar1 = unaff_r9[0x83];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    fVar2 = (float)func_0x00c3e350(iVar1,0xc,0);
    if (0.0 <= fVar2) goto LAB_00850a5c;
    fVar2 = (float)unaff_r9[0xaa];
    iVar1 = **(int **)(_UNK_00850e54 + 0x850a18);
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_00850e58 + 0x850a40);
    }
    if (1.0 < fVar2 - **(float **)(iVar1 + 0x5c)) goto LAB_00850a5c;
  }
  iVar1 = -1;
  do {
    iVar9 = unaff_r9[0x83];
    iVar1 = iVar1 + 1;
    if (iVar9 == 0) {
      func_0x0079f71c(0);
    }
    iVar9 = func_0x00c3ece4(iVar9,iVar1,0);
    if (iVar9 == 0) {
      func_0x0079f71c(0);
    }
    fVar2 = (float)func_0x01ee69f0(iVar9,1,0);
    if (0.0 <= fVar2) {
      (**(code **)(*unaff_r9 + 0x438))();
      break;
    }
  } while (iVar1 < 4);
  iVar1 = **(int **)(**(int **)(_UNK_00850e5c + 0x850bd8) + 0x5c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar8 = func_0x00f05a14(iVar1,0);
  if (((*(byte *)(**(int **)(_UNK_00850e60 + 0x850c10) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00850e60 + 0x850c10) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar9 = func_0x011dc33c(0);
  if (iVar9 == 0) {
    func_0x0079f71c(0);
  }
  uVar6 = func_0x01e7fd4c(iVar9,0);
  if (uVar6 + uVar8 == ((uVar6 + uVar8) / 3) * 3) {
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar7 = func_0x00f05a14(iVar1,0);
    if ((uVar8 != uVar7) || (uVar7 == 0)) goto LAB_00850c7c;
    uVar7 = uVar8;
  }
  else {
LAB_00850c7c:
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar7 = func_0x00f06740(iVar1,unaff_r10,unaff_r5,uVar8);
  }
  if ((uVar7 == 0) || (uVar7 != (uVar6 ^ uVar8))) {
    uVar5 = func_0x00bce07c(1,0xffff,0);
    uVar13 = 2;
    if (uVar7 != 0) {
      uVar13 = 4;
    }
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00f0616c(iVar1,uVar13,uVar5,0);
  }
  func_0x008413e8();
  func_0x008414fc();
LAB_00850d18:
  func_0x0083fff4();
  func_0x00850fd8();
  if (((*(byte *)(**(int **)(_UNK_00850e64 + 0x850d34) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00850e64 + 0x850d34) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011e11a4(0);
  if ((iVar1 == 1) &&
     ((iVar1 = func_0x00809b00(), iVar1 != 0 || (iVar1 = func_0x0082ad38(), iVar1 == 1)))) {
    func_0x0081f498();
  }
  iVar1 = func_0x00809b00();
  if ((iVar1 != 0) || (iVar1 = func_0x0082ad38(), iVar1 == 1)) {
    func_0x00851090();
  }
  return;
}


