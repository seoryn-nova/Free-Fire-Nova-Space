/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C33D8
 * Type: GameConfig
 * IL2CPP signature: public static bool get_ForceIAPBundleFullyDisplay() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_ForceIAPBundleFullyDisplay_011C33D8
 * Function entry: 011c33d8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_bool_get_ForceIAPBundleFullyDisplay_011C33D8(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uVar9;
  int unaff_r5;
  int *piVar10;
  undefined4 uVar11;
  int iVar12;
  int unaff_r7;
  undefined4 *puVar13;
  undefined4 *unaff_r11;
  undefined8 uVar14;
  
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01be2f78();
  func_0x00a20ff8();
  if (((*(byte *)(**(int **)(_UNK_011c37cc + 0x11c340c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_011c37cc + 0x11c340c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01d154c8(**(undefined4 **)(_UNK_011c37d0 + 0x11c3434));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  piVar10 = (int *)0x0;
  func_0x0153eab4(iVar1,0);
  *(undefined4 *)(*(int *)(**(int **)(_UNK_011c37d4 + 0x11c3468) + 0x5c) + 0xbc) = 0;
  piVar7 = *(int **)(unaff_r7 + 8);
  if (piVar7 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  else {
    iVar1 = **(int **)(_UNK_011c37d8 + 0x11c348c);
    if (((uint)*(byte *)(*piVar7 + 0xb8) < (uint)*(byte *)(iVar1 + 0xb8)) ||
       (*(int *)(*(int *)(*piVar7 + 100) + (uint)*(byte *)(iVar1 + 0xb8) * 4 + -4) != iVar1)) {
      func_0x0079f71c(0);
      iVar1 = **(int **)(
                        FF1622_GameConfig_public_static_bool_get_ForcePlatformFriendReunion_011C34C4
                        + _UNK_011c37dc);
    }
    piVar10 = (int *)0x0;
    if ((uint)*(byte *)(iVar1 + 0xb8) <= (uint)*(byte *)(*piVar7 + 0xb8)) {
      if (*(int *)(*(int *)(*piVar7 + 100) + (uint)*(byte *)(iVar1 + 0xb8) * 4 + -4) != iVar1) {
        piVar7 = (int *)0x0;
      }
      piVar10 = piVar7;
    }
  }
  func_0x00a97248(piVar10,0);
  iVar1 = _UNK_011c37e0;
  *(undefined1 *)(unaff_r7 + 0x3c) = 1;
  iVar1 = **(int **)(iVar1 + 0x11c3520);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_011c37e4 + 0x11c3548);
  }
  piVar10 = *(int **)(_UNK_011c37e8 + 0x11c3558);
  *(undefined1 *)(*(int *)(iVar1 + 0x5c) + 1) = 1;
  iVar1 = *piVar10;
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_011c37ec + 0x11c3584);
  }
  iVar1 = **(int **)(iVar1 + 0x5c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f743b0(iVar1,0);
  if (((*(byte *)(**(int **)(
                            FF1622_GameConfig_public_static_Nullable_bool_get_TestSparkEventEnabled_011C35B0
                            + _UNK_011c37f0 + 4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(
                         FF1622_GameConfig_public_static_Nullable_bool_get_TestSparkEventEnabled_011C35B0
                         + _UNK_011c37f0 + 4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01d154c8(**(undefined4 **)(_UNK_011c37f4 + 0x11c35dc));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x01f27538(iVar1,**(undefined4 **)(_UNK_011c37f8 + 0x11c3600));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01dcd3d4(iVar1,0);
  iVar1 = func_0x01d154c8(**(undefined4 **)(_UNK_011c37fc + 0x11c3634));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x01f27538(iVar1,**(undefined4 **)(_UNK_011c3800 + 0x11c365c));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar8 = 0;
  func_0x01dcdd64(iVar1,0);
  iVar1 = func_0x028088c4(0);
  piVar10 = *(int **)(_UNK_011c3804 + 0x11c36a4);
  puVar13 = *(undefined4 **)(_UNK_011c3808 + 0x11c36ac);
  do {
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    if ((int)*(uint *)(iVar1 + 0xc) <= (int)uVar8) goto LAB_011c3768;
    if (*(uint *)(iVar1 + 0xc) <= uVar8) {
      uVar2 = func_0x007a068c();
      func_0x0079f670(uVar2,0,0);
    }
    iVar12 = *(int *)(iVar1 + 0x10 + uVar8 * 4);
    if (iVar12 == 0) {
      func_0x0079f71c(0);
    }
    uVar2 = func_0x0292ca78(iVar12,0);
    if (((*(byte *)(*piVar10 + 0xbf) & 2) != 0) && (*(int *)(*piVar10 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x027acb00(uVar2,*puVar13,0);
    uVar8 = uVar8 + 1;
  } while (iVar3 != 0);
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x020903f4(iVar12,**(undefined4 **)(_UNK_011c380c + 0x11c3758));
  *(undefined4 *)(unaff_r7 + 0x38) = uVar2;
LAB_011c3768:
  if (((*(byte *)(**(int **)(_UNK_011c3810 + 0x11c3774) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_011c3810 + 0x11c3774) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011c3814();
  if (iVar1 != 0) {
    return;
  }
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r11[-2];
  unaff_r11[-2] = unaff_r11[-3];
  unaff_r11[-3] = unaff_r11[-4];
  unaff_r11[-4] = unaff_r11[-5];
  unaff_r11[-5] = unaff_r11[-6];
  unaff_r11[-6] = unaff_r11[-7];
  if (*(char *)(_UNK_011c45c4 + 0x11c39ac) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_011c45c8 + 0x11c39c0));
    *(undefined1 *)(_UNK_011c45cc + 0x11c39d4) = 1;
  }
  iVar1 = **(int **)(_UNK_011c45d0 + 0x11c39dc);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_011c45d4 + 0x11c3a04);
  }
  iVar12 = *(int *)(*(int *)(iVar1 + 0x5c) + 0x7c);
  if (-1 < iVar12) {
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_011c45d8 + 0x11c3a3c);
      iVar12 = *(int *)(*(int *)(iVar1 + 0x5c) + 0x7c);
    }
    if (iVar12 == 9) {
      if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
        func_0x00785150();
      }
      piVar10 = (int *)func_0x011c46dc();
      if (piVar10 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      puVar13 = (undefined4 *)
                func_0x00784e5c(*(undefined4 *)
                                 (*piVar10 +
                                  (uint)*(ushort *)(**(int **)(_UNK_011c460c + 0x11c3a90) + 0x28) *
                                  8 + 0xc4));
      iVar1 = (*(code *)*puVar13)(piVar10);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00b51eb4(iVar1,1,0);
      if (((*(byte *)(**(int **)(_UNK_011c4610 + 0x11c3ae0) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_011c4610 + 0x11c3ae0) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar12 = func_0x027d5e2c(**(undefined4 **)(_UNK_011c4614 + 0x11c3b08));
      uVar2 = func_0x007b3b9c(**(undefined4 **)(_UNK_011c4618 + 0x11c3b20),0);
      if (iVar12 == 0) {
        func_0x0079f71c(0);
      }
      uVar2 = func_0x019b9834(iVar12,**(undefined4 **)(_UNK_011c461c + 0x11c3b4c),uVar2,0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
        func_0x00b51e6c(0,uVar2,0);
        func_0x0079f71c(0);
        func_0x00b51efc(0,**(undefined4 **)(_UNK_011c4624 + 0x11c3dd4),0);
        func_0x0079f71c(0);
      }
      else {
        func_0x00b51e6c(iVar1,uVar2,0);
        func_0x00b51efc(iVar1,**(undefined4 **)(_UNK_011c4620 + 0x11c3b80),0);
      }
      func_0x00b51f94(iVar1,0,0);
    }
    else {
      iVar1 = **(int **)(_UNK_011c45dc + 0x11c3b98);
      if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
        func_0x00785150();
        iVar1 = **(int **)(_UNK_011c45e0 + 0x11c3bc0);
      }
      if (*(char *)(*(int *)(iVar1 + 0x5c) + 0xa14) != '\0') {
        iVar1 = **(int **)(_UNK_011c45e4 + 0x11c3bdc);
        if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
          func_0x00785150();
          iVar1 = **(int **)(_UNK_011c45e8 + 0x11c3c04);
        }
        uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0x88);
        if (((*(byte *)(**(int **)(_UNK_011c45ec + 0x11c3c14) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_011c45ec + 0x11c3c14) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar1 = func_0x027af988(uVar2,0);
        if (iVar1 == 0) {
          if (((*(byte *)(**(int **)(_UNK_011c45f0 + 0x11c3c54) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_011c45f0 + 0x11c3c54) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar1 = func_0x011c1d94();
          piVar10 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_011c45f4 + 0x11c3c88),1);
          iVar12 = *(int *)(*(int *)(**(int **)(_UNK_011c45f8 + 0x11c3ca0) + 0x5c) + 0x88);
          if (piVar10 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          if ((iVar12 != 0) &&
             (iVar3 = func_0x007ae0cc(iVar12,*(undefined4 *)(*piVar10 + 0x20)), iVar3 == 0)) {
            uVar2 = func_0x007a0dd8();
            func_0x0079f670(uVar2,0,0);
          }
          if (piVar10[3] == 0) {
            uVar2 = func_0x007a068c();
            func_0x0079f670(uVar2,0,0);
          }
          piVar10[4] = iVar12;
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          func_0x01f6eac0(iVar1,0x11b,piVar10,0);
        }
        iVar1 = **(int **)(_UNK_011c45fc + 0x11c3d34);
        if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
          func_0x00785150();
          iVar1 = **(int **)(_UNK_011c4600 + 0x11c3d5c);
        }
        uVar2 = **(undefined4 **)(iVar1 + 0x5c);
        iVar1 = **(int **)(_UNK_011c4604 + 0x11c3d6c);
        if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
          func_0x00785150();
          iVar1 = **(int **)(_UNK_011c4608 + 0x11c3d98);
        }
        *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0x88) = uVar2;
      }
    }
    iVar1 = **(int **)(_UNK_011c4628 + 0x11c3e00);
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_011c462c + 0x11c3e28);
    }
    *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0x7c) = 0xffffffff;
  }
  iVar1 = **(int **)(_UNK_011c4630 + 0x11c3e40);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_011c4634 + 0x11c3e68);
  }
  if (*(char *)(*(int *)(iVar1 + 0x5c) + 0xa15) != '\0') {
    iVar1 = **(int **)(_UNK_011c4638 + 0x11c3e84);
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150(iVar1);
      iVar1 = **(int **)(_UNK_011c463c + 0x11c3eb0);
    }
    iVar12 = *(int *)(iVar1 + 0x5c);
    if (*(char *)(iVar12 + 0x83) != '\0') {
      if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
        func_0x00785150(iVar1);
        iVar1 = **(int **)(_UNK_011c4640 + 0x11c3eec);
        iVar12 = *(int *)(iVar1 + 0x5c);
      }
      *(undefined1 *)(iVar12 + 0x83) = 0;
      iVar12 = *(int *)(iVar1 + 0x5c);
      iVar3 = *(int *)(iVar12 + 0x90);
      iVar5 = *(int *)(iVar12 + 0x94);
      if (iVar3 != 0 || iVar5 != 0) {
        if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
          func_0x00785150(iVar1);
          iVar1 = **(int **)(_UNK_011c4644 + 0x11c3f34);
          iVar12 = *(int *)(iVar1 + 0x5c);
          iVar3 = *(int *)(iVar12 + 0x90);
          iVar5 = *(int *)(iVar12 + 0x94);
        }
        if (iVar3 != *(int *)(iVar12 + 0x50) || iVar5 != *(int *)(iVar12 + 0x54)) {
          if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
            func_0x00785150(iVar1);
            iVar12 = *(int *)(**(int **)(_UNK_011c4648 + 0x11c3f80) + 0x5c);
          }
          *(undefined4 *)(iVar12 + 0x98) = 0;
          func_0x02a00d20(0);
          iVar1 = **(int **)(_UNK_011c464c + 0x11c3fa0);
          iVar12 = *(int *)(iVar1 + 0x5c);
          uVar14 = func_0x0058f0f4();
          *(undefined8 *)(iVar12 + 0xa0) = uVar14;
        }
      }
      if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
        func_0x00785150(iVar1);
        iVar1 = **(int **)(_UNK_011c4650 + 0x11c3fd8);
      }
      iVar12 = _UNK_011c4654;
      *(int *)(*(int *)(iVar1 + 0x5c) + 0x98) = *(int *)(*(int *)(iVar1 + 0x5c) + 0x98) + 1;
      iVar1 = *(int *)(iVar1 + 0x5c);
      puVar13 = *(undefined4 **)(iVar12 + 0x11c3ff8);
      *(undefined4 *)(iVar1 + 0x90) = *(undefined4 *)(iVar1 + 0x50);
      *(undefined4 *)(iVar1 + 0x94) = *(undefined4 *)(iVar1 + 0x54);
      piVar10 = (int *)func_0x007b3b9c(*puVar13,4);
      if (piVar10 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      if ((**(int **)(_UNK_011c4658 + 0x11c4028) != 0) &&
         (iVar1 = func_0x007ae0cc(**(int **)(_UNK_011c4658 + 0x11c4028),
                                  *(undefined4 *)(*piVar10 + 0x20)), iVar1 == 0)) {
        uVar2 = func_0x007a0dd8();
        func_0x0079f670(uVar2,0,0);
      }
      iVar1 = **(int **)(_UNK_011c465c + 0x11c4064);
      if (piVar10[3] == 0) {
        uVar2 = func_0x007a068c();
        func_0x0079f670(uVar2,0,0);
      }
      iVar12 = _UNK_011c4660;
      piVar10[4] = iVar1;
      iVar1 = *(int *)(**(int **)(iVar12 + 0x11c4090) + 0x5c);
      uVar4 = *(undefined4 *)(iVar1 + 0x48);
      uVar2 = **(undefined4 **)(_UNK_011c4664 + 0x11c4094);
      unaff_r11[-7] = *(undefined4 *)(iVar1 + 0x4c);
      unaff_r11[-8] = uVar4;
      iVar1 = func_0x007add8c(uVar2,unaff_r11 + -8);
      if ((iVar1 != 0) &&
         (iVar12 = func_0x007ae0cc(iVar1,*(undefined4 *)(*piVar10 + 0x20)), iVar12 == 0)) {
        uVar2 = func_0x007a0dd8();
        func_0x0079f670(uVar2,0,0);
      }
      if ((uint)piVar10[3] < 2) {
        uVar2 = func_0x007a068c();
        func_0x0079f670(uVar2,0,0);
      }
      iVar12 = _UNK_011c4668;
      piVar10[5] = iVar1;
      if ((**(int **)(iVar12 + 0x11c4110) != 0) &&
         (iVar1 = func_0x007ae0cc(**(int **)(iVar12 + 0x11c4110),*(undefined4 *)(*piVar10 + 0x20)),
         iVar1 == 0)) {
        uVar2 = func_0x007a0dd8();
        func_0x0079f670(uVar2,0,0);
      }
      iVar1 = **(int **)(_UNK_011c466c + 0x11c414c);
      if ((uint)piVar10[3] < 3) {
        uVar2 = func_0x007a068c();
        func_0x0079f670(uVar2,0,0);
      }
      iVar12 = _FF1622_GameConfig_public_static_bool_get_LocalNotifyLogVerbose_011C4670;
      piVar10[6] = iVar1;
      uVar2 = **(undefined4 **)
                (FF1622_GameConfig_public_static_bool_get_LocalNotifyLogVerbose_011C4670 + 0x11c417c
                );
      unaff_r11[-9] = *(undefined4 *)(*(int *)(**(int **)(iVar12 + 0x11c4178) + 0x5c) + 0x98);
      iVar1 = func_0x007add8c(uVar2,unaff_r11 + -9);
      if ((iVar1 != 0) &&
         (iVar12 = func_0x007ae0cc(iVar1,*(undefined4 *)(*piVar10 + 0x20)), iVar12 == 0)) {
        uVar2 = func_0x007a0dd8();
        func_0x0079f670(uVar2,0,0);
      }
      if ((uint)piVar10[3] < 4) {
        uVar2 = func_0x007a068c();
        func_0x0079f670(uVar2,0,0);
      }
      iVar12 = iRam011c4678;
      piVar10[7] = iVar1;
      if (((*(byte *)(**(int **)(iVar12 + 0x11c41f4) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iVar12 + 0x11c41f4) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar2 = func_0x027b2fe0(piVar10,0);
      if (((*(byte *)(**(int **)(iRam011c467c + 0x11c422c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam011c467c + 0x11c422c) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x013530f4(uVar2,0);
      iVar1 = func_0x011c46dc();
      if (iVar1 != 0) {
        iVar1 = **(int **)(iRam011c4680 + 0x11c426c);
        if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
          func_0x00785150();
          iVar1 = **(int **)(iRam011c4684 + 0x11c4294);
        }
        uVar8 = *(uint *)(*(int *)(iVar1 + 0x5c) + 0x98);
        iVar12 = **(int **)(iRam011c4688 + 0x11c42a4);
        if (((*(byte *)(iVar12 + 0xbf) & 2) != 0) && (*(int *)(iVar12 + 0x70) == 0)) {
          func_0x00785150(iVar12);
          iVar1 = **(int **)(iRam011c468c + 0x11c42d8);
          iVar12 = **(int **)(iRam011c4690 + 0x11c42dc);
        }
        uVar6 = *(uint *)(*(int *)(iVar12 + 0x5c) + 0xa18);
        if ((int)uVar6 >> 0x1f < (int)(uint)(uVar6 < uVar8)) {
          if (((*(ushort *)(iVar1 + 0xbe) & 0x200) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar1 = func_0x011c46dc();
          if (((*(byte *)(**(int **)(iRam011c46bc + 0x11c432c) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(iRam011c46bc + 0x11c432c) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar12 = func_0x027d5e2c(**(undefined4 **)(iRam011c46c0 + 0x11c4354));
          uVar2 = func_0x007b3b9c(**(undefined4 **)(iRam011c46c4 + 0x11c436c),0);
          if (iVar12 == 0) {
            func_0x0079f71c(0);
          }
          uVar2 = func_0x019b9834(iVar12,**(undefined4 **)(iRam011c46c8 + 0x11c4398),uVar2,0);
          uVar4 = func_0x007ade20(**(undefined4 **)(iRam011c46cc + 0x11c43b0));
          func_0x01399c2c(uVar4,unaff_r7,**(undefined4 **)(iRam011c46d0 + 0x11c43cc),0);
          iVar12 = **(int **)(iRam011c46d4 + 0x11c43e0);
          if (((*(byte *)(iVar12 + 0xbf) & 2) != 0) && (*(int *)(iVar12 + 0x70) == 0)) {
            func_0x00785150();
            iVar12 = **(int **)(iRam011c46d8 + 0x11c4408);
          }
          uVar9 = **(undefined4 **)(iVar12 + 0x5c);
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          unaff_r11[-0xe] = 0;
          unaff_r11[-0xd] = 1;
          unaff_r11[-0xc] = uVar9;
          unaff_r11[-0xb] = uVar9;
          unaff_r11[-10] = 0;
        }
        else {
          if (((*(ushort *)(iVar1 + 0xbe) & 0x200) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar1 = func_0x011c46dc();
          if (((*(byte *)(**(int **)(iRam011c4694 + 0x11c4468) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(iRam011c4694 + 0x11c4468) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar12 = func_0x027d5e2c(**(undefined4 **)(iRam011c4698 + 0x11c4490));
          uVar2 = func_0x007b3b9c(**(undefined4 **)(iRam011c469c + 0x11c44a8),0);
          if (iVar12 == 0) {
            func_0x0079f71c(0);
          }
          uVar2 = func_0x019b9834(iVar12,**(undefined4 **)(iRam011c46a0 + 0x11c44d4),uVar2,0);
          puVar13 = *(undefined4 **)(iRam011c46a4 + 0x11c44ec);
          uVar4 = func_0x007ade20(*puVar13);
          func_0x01399c2c(uVar4,unaff_r7,**(undefined4 **)(iRam011c46a8 + 0x11c4508),0);
          uVar9 = func_0x007ade20(*puVar13);
          func_0x01399c2c(uVar9,unaff_r7,**(undefined4 **)(iRam011c46ac + 0x11c4530),0);
          iVar12 = **(int **)(iRam011c46b0 + 0x11c4544);
          if (((*(byte *)(iVar12 + 0xbf) & 2) != 0) && (*(int *)(iVar12 + 0x70) == 0)) {
            func_0x00785150();
            iVar12 = **(int **)(iRam011c46b4 + 0x11c456c);
          }
          uVar11 = **(undefined4 **)(iVar12 + 0x5c);
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          iVar12 = iRam011c46b8;
          unaff_r11[-0xe] = uVar9;
          uVar9 = **(undefined4 **)(iVar12 + 0x11c459c);
          unaff_r11[-0xd] = 2;
          unaff_r11[-0xc] = uVar11;
          unaff_r11[-0xb] = uVar9;
          unaff_r11[-10] = 0;
        }
        func_0x009958d8(iVar1,uVar2,0,uVar4);
      }
    }
  }
  return;
}


