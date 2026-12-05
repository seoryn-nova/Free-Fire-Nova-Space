/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x84FD88
 * Type: Player
 * IL2CPP signature: private bool ABYJsq]() { }
 * Ghidra function: FF1622_Player_private_bool_ABYJsq_0084FD88
 * Function entry: 0084fd88
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_bool_ABYJsq_0084FD88(undefined4 param_1,int param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *unaff_r9;
  int unaff_r11;
  int in_r12;
  code *unaff_lr;
  float unaff_s16;
  undefined4 uVar12;
  undefined4 uVar13;
  int iStack00000000;
  int iStack0000000c;
  
  iStack00000000 = in_r12;
  iStack0000000c = param_2;
  (*unaff_lr)(param_1,10000);
  iVar8 = unaff_r9[0x3a];
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  fVar1 = (float)func_0x00bce1c0(iVar8,0);
  iVar8 = unaff_r9[0x3a];
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  fVar2 = (float)func_0x00bce1cc(iVar8,0);
  iVar8 = unaff_r9[0x3a];
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bceb08(unaff_r11 + -0x68,iVar8,0);
  if (_UNK_0084fad4 < ABS(*(float *)(unaff_r11 + -100) - (fVar1 * unaff_s16 + fVar2))) {
    iStack00000000 = unaff_r9[0x1e];
    iStack0000000c = unaff_r9[0x21];
    (**(code **)(*unaff_r9 + 0x438))();
  }
  uVar3 = func_0x0082099c();
  if (((*(byte *)(**(int **)(_UNK_00850e00 + 0x84fed0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00850e00 + 0x84fed0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar8 = func_0x00bcdf38(uVar3,0,0);
  if (iVar8 == 1) {
    iVar8 = func_0x008216e4();
    uVar13 = _UNK_0084ff50;
    uVar3 = _UNK_0084ff48;
    uVar12 = _UNK_0084ff4c;
    if (iVar8 != 0) {
      uVar12 = _UNK_0084ff48;
    }
    iVar8 = func_0x008216e4();
    if (iVar8 != 0) {
      uVar3 = uVar13;
    }
    iVar8 = func_0x0082099c();
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    uVar13 = *(undefined4 *)(iVar8 + 0x20);
    if (((*(byte *)(**(int **)(_UNK_00850e04 + 0x84ff6c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00850e04 + 0x84ff6c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar8 = func_0x019c8744(uVar13,uVar3,0x3727c5ac,0);
    if (iVar8 == 1) {
      iVar8 = func_0x0082099c();
      if (iVar8 == 0) {
        func_0x0079f71c(0);
      }
      uVar3 = *(undefined4 *)(iVar8 + 0x24);
      if (((*(byte *)(**(int **)(_UNK_00850e08 + 0x84ffd8) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00850e08 + 0x84ffd8) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar8 = func_0x019c8744(uVar3,uVar12,0x3727c5ac,0);
      if (iVar8 == 1) {
        iVar8 = **(int **)(_UNK_00850e0c + 0x850020);
        if (((*(byte *)(iVar8 + 0xbf) & 2) != 0) && (*(int *)(iVar8 + 0x70) == 0)) {
          func_0x00785150();
          iVar8 = **(int **)(_UNK_00850e10 + 0x850048);
        }
        uVar3 = *(undefined4 *)(*(int *)(iVar8 + 0x5c) + 0x18);
        if (((*(byte *)(**(int **)(_UNK_00850e14 + 0x850058) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00850e14 + 0x850058) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar8 = func_0x019c8744(uVar3,0x42700000,0x3727c5ac,0);
        if (iVar8 == 1) {
          iVar8 = func_0x0082099c();
          if (iVar8 == 0) {
            func_0x0079f71c(0);
          }
          uVar3 = *(undefined4 *)(iVar8 + 0x34);
          if (((*(byte *)(**(int **)(_UNK_00850e18 + 0x8500c8) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_00850e18 + 0x8500c8) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar8 = func_0x019c8744(uVar3,0xbf000000,0x3727c5ac,0);
          if (iVar8 == 1) {
            iVar8 = func_0x0082099c();
            if (iVar8 == 0) {
              func_0x0079f71c(0);
            }
            uVar3 = *(undefined4 *)(iVar8 + 0x30);
            if (((*(byte *)(**(int **)(_UNK_00850e1c + 0x850130) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(_UNK_00850e1c + 0x850130) + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar8 = func_0x019c8744(uVar3,0x3e4ccccd,0x3727c5ac,0);
            if (iVar8 == 1) {
              iVar8 = **(int **)(_UNK_00850e20 + 0x85017c);
              if (((*(byte *)(iVar8 + 0xbf) & 2) != 0) && (*(int *)(iVar8 + 0x70) == 0)) {
                func_0x00785150();
                iVar8 = **(int **)(_UNK_00850e24 + 0x8501a4);
              }
              uVar3 = *(undefined4 *)(*(int *)(iVar8 + 0x5c) + 0x20);
              if (((*(byte *)(**(int **)(_UNK_00850e28 + 0x8501b4) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(_UNK_00850e28 + 0x8501b4) + 0x70) == 0)) {
                func_0x00785150();
              }
              iVar8 = func_0x019c8744(uVar3,0x40200000,0x3727c5ac,0);
              if (iVar8 == 1) {
                iVar8 = **(int **)(_UNK_00850e2c + 0x850204);
                if (((*(byte *)(iVar8 + 0xbf) & 2) != 0) && (*(int *)(iVar8 + 0x70) == 0)) {
                  func_0x00785150();
                  iVar8 = **(int **)(_UNK_00850e30 + 0x85022c);
                }
                uVar3 = *(undefined4 *)(*(int *)(iVar8 + 0x5c) + 0x50);
                if (((*(byte *)(**(int **)(_UNK_00850e34 + 0x85023c) + 0xbf) & 2) != 0) &&
                   (*(int *)(**(int **)(_UNK_00850e34 + 0x85023c) + 0x70) == 0)) {
                  func_0x00785150();
                }
                iVar8 = func_0x019c8744(uVar3,0x3f99999a,0x3727c5ac,0);
                if (iVar8 != 0) goto LAB_008502ec;
              }
            }
          }
        }
      }
    }
    iStack00000000 = unaff_r9[0x1e];
    iStack0000000c = unaff_r9[0x21];
    (**(code **)(*unaff_r9 + 0x438))();
  }
LAB_008502ec:
  piVar4 = (int *)func_0x00820544();
  if (piVar4 != (int *)0x0) {
    iVar8 = *piVar4;
    uVar7 = (uint)*(byte *)(**(int **)(_UNK_00850e38 + 0x85030c) + 0xb8);
    if ((uVar7 <= *(byte *)(iVar8 + 0xb8)) &&
       (*(int *)(*(int *)(iVar8 + 100) + uVar7 * 4 + -4) == **(int **)(_UNK_00850e38 + 0x85030c))) {
      iVar8 = (**(code **)(iVar8 + 0x410))(piVar4,0x17,*(undefined4 *)(iVar8 + 0x414));
      if (iVar8 == 1) {
        iStack00000000 = unaff_r9[0x1e];
        iStack0000000c = unaff_r9[0x21];
        (**(code **)(*unaff_r9 + 0x438))();
      }
      uVar3 = (**(code **)(*piVar4 + 0x418))(piVar4,0,*(undefined4 *)(*piVar4 + 0x41c));
      if (((*(byte *)(**(int **)(_UNK_00850e3c + 0x8503ec) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00850e3c + 0x8503ec) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar8 = func_0x019c8744(uVar3,0x41200000,0x3727c5ac,0);
      if (iVar8 == 0) {
        iStack00000000 = unaff_r9[0x1e];
        iStack0000000c = unaff_r9[0x21];
        (**(code **)(*unaff_r9 + 0x438))();
      }
    }
  }
  iVar8 = func_0x0082241c();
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
    uVar3 = *(undefined4 *)(*(int *)(iVar9 + 0x5c) + 0x18);
    if (iVar10 == 0) {
      func_0x0079f71c(0);
    }
    iVar10 = func_0x0173c92c(iVar10,uVar3,0);
  }
  if (iVar10 != iVar8) {
    iStack00000000 = unaff_r9[0x1e];
    iStack0000000c = unaff_r9[0x21];
    (**(code **)(*unaff_r9 + 0x438))();
  }
  uVar7 = func_0x008210d8();
  iVar8 = unaff_r9[0xa9];
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar8 = func_0x00bce6f4(iVar8,**(undefined4 **)(_UNK_00850e48 + 0x85065c));
  if (uVar7 == 0 < iVar8) {
    uVar7 = FF1622_Player_public_void_EnableCrossWindowEffect_0080FB14();
    iVar8 = unaff_r9[0x19b];
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    iVar8 = func_0x00c35a58(iVar8,0);
    if (uVar7 != (iVar8 == 6)) goto LAB_008506bc;
  }
  else {
LAB_008506bc:
    iStack00000000 = unaff_r9[0x1e];
    iStack0000000c = unaff_r9[0x21];
    (**(code **)(*unaff_r9 + 0x438))();
  }
  iVar8 = unaff_r9[0x81];
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar9 = 0;
  piVar4 = (int *)func_0x00c68c60(iVar8,0xc,0);
  iVar8 = func_0x00850f1c();
  if (piVar4 != (int *)0x0) {
    uVar7 = (uint)*(byte *)(**(int **)(_UNK_00850e4c + 0x85077c) + 0xb8);
    piVar11 = (int *)0x0;
    if (uVar7 <= *(byte *)(*piVar4 + 0xb8)) {
      if (*(int *)(*(int *)(*piVar4 + 100) + uVar7 * 4 + -4) != **(int **)(_UNK_00850e4c + 0x85077c)
         ) {
        piVar4 = (int *)0x0;
      }
      piVar11 = piVar4;
    }
    iVar9 = 0;
    if (piVar11 != (int *)0x0) {
      iVar9 = 1;
    }
  }
  if (iVar9 != iVar8) {
    iStack00000000 = unaff_r9[0x1e];
    iStack0000000c = unaff_r9[0x21];
    (**(code **)(*unaff_r9 + 0x438))();
  }
  if (((*(byte *)(**(int **)(_UNK_00850e50 + 0x850834) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00850e50 + 0x850834) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar8 = func_0x010f1384(1,0);
  if (iVar8 == 1) {
    iStack00000000 = unaff_r9[0x1e];
    iStack0000000c = unaff_r9[0x21];
    (**(code **)(*unaff_r9 + 0x438))();
  }
  iVar8 = func_0x00825d84();
  if (iVar8 != 0) {
    piVar4 = (int *)func_0x00825d84();
    if (piVar4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar8 = (**(code **)(*piVar4 + 0x338))(piVar4,1,*(undefined4 *)(*piVar4 + 0x33c));
    if (iVar8 == 1) {
      iStack00000000 = unaff_r9[0x1e];
      iStack0000000c = unaff_r9[0x21];
      (**(code **)(*unaff_r9 + 0x438))();
    }
  }
  iVar8 = unaff_r9[0x83];
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  fVar1 = (float)func_0x00c3edfc(iVar8,0xfffffc19,0);
  if (0.0 <= fVar1) {
LAB_00850a5c:
    iStack00000000 = unaff_r9[0x1e];
    iStack0000000c = unaff_r9[0x21];
    (**(code **)(*unaff_r9 + 0x438))();
  }
  else {
    iVar8 = unaff_r9[0x83];
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    fVar1 = (float)func_0x00c3e350(iVar8,0xc,0);
    if (0.0 <= fVar1) goto LAB_00850a5c;
    fVar1 = (float)unaff_r9[0xaa];
    iVar8 = **(int **)(_UNK_00850e54 + 0x850a18);
    if (((*(byte *)(iVar8 + 0xbf) & 2) != 0) && (*(int *)(iVar8 + 0x70) == 0)) {
      func_0x00785150();
      iVar8 = **(int **)(_UNK_00850e58 + 0x850a40);
    }
    if (1.0 < fVar1 - **(float **)(iVar8 + 0x5c)) goto LAB_00850a5c;
  }
  iVar8 = -1;
  do {
    iVar9 = unaff_r9[0x83];
    iVar8 = iVar8 + 1;
    if (iVar9 == 0) {
      func_0x0079f71c(0);
    }
    iVar9 = func_0x00c3ece4(iVar9,iVar8,0);
    if (iVar9 == 0) {
      func_0x0079f71c(0);
    }
    fVar1 = (float)func_0x01ee69f0(iVar9,1,0);
    if (0.0 <= fVar1) {
      iStack00000000 = unaff_r9[0x1e];
      iStack0000000c = unaff_r9[0x21];
      (**(code **)(*unaff_r9 + 0x438))();
      break;
    }
  } while (iVar8 < 4);
  iVar8 = **(int **)(**(int **)(_UNK_00850e5c + 0x850bd8) + 0x5c);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  uVar7 = func_0x00f05a14(iVar8,0);
  if (((*(byte *)(**(int **)(_UNK_00850e60 + 0x850c10) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00850e60 + 0x850c10) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar9 = func_0x011dc33c(0);
  if (iVar9 == 0) {
    func_0x0079f71c(0);
  }
  uVar5 = func_0x01e7fd4c(iVar9,0);
  if (uVar5 + uVar7 == ((uVar5 + uVar7) / 3) * 3) {
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    uVar6 = func_0x00f05a14(iVar8,0);
    if ((uVar7 == uVar6) && (uVar6 != 0)) {
      uVar6 = uVar7;
      goto LAB_00850cb0;
    }
  }
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iStack00000000 = 0;
  uVar6 = func_0x00f06740(iVar8);
LAB_00850cb0:
  if ((uVar6 == 0) || (uVar6 != (uVar5 ^ uVar7))) {
    uVar3 = func_0x00bce07c(1,0xffff,0);
    uVar13 = 2;
    if (uVar6 != 0) {
      uVar13 = 4;
    }
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00f0616c(iVar8,uVar13,uVar3,0);
  }
  func_0x008413e8();
  func_0x008414fc();
  func_0x0083fff4();
  func_0x00850fd8();
  if (((*(byte *)(**(int **)(_UNK_00850e64 + 0x850d34) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00850e64 + 0x850d34) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar8 = func_0x011e11a4(0);
  if ((iVar8 == 1) &&
     ((iVar8 = func_0x00809b00(), iVar8 != 0 || (iVar8 = func_0x0082ad38(), iVar8 == 1)))) {
    func_0x0081f498();
  }
  iVar8 = func_0x00809b00();
  if ((iVar8 != 0) || (iVar8 = func_0x0082ad38(), iVar8 == 1)) {
    func_0x00851090();
  }
  return;
}


