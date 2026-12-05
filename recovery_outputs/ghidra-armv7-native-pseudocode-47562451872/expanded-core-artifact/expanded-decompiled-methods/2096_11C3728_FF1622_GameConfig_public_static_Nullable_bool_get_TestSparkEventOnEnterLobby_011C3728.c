/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C3728
 * Type: GameConfig
 * IL2CPP signature: public static Nullable<bool> get_TestSparkEventOnEnterLobby() { }
 * Ghidra function: FF1622_GameConfig_public_static_Nullable_bool_get_TestSparkEventOnEnterLobby_011C3728
 * Function entry: 011c3728
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_Nullable_bool_get_TestSparkEventOnEnterLobby_011C3728
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint unaff_r4;
  uint uVar10;
  undefined4 uVar11;
  int unaff_r5;
  undefined4 uVar12;
  int unaff_r6;
  undefined4 *unaff_r8;
  int unaff_r9;
  int *unaff_r10;
  undefined4 *unaff_r11;
  undefined8 uVar13;
  
  while( true ) {
    iVar1 = func_0x027acb00(param_1,param_2,0);
    unaff_r4 = unaff_r4 + 1;
    if (iVar1 == 0) break;
    if (unaff_r5 == 0) {
      func_0x0079f71c(0);
    }
    if ((int)*(uint *)(unaff_r5 + 0xc) <= (int)unaff_r4) goto LAB_011c3768;
    if (*(uint *)(unaff_r5 + 0xc) <= unaff_r4) {
      uVar2 = func_0x007a068c();
      func_0x0079f670(uVar2,0,0);
    }
    unaff_r6 = *(int *)(unaff_r9 + unaff_r4 * 4);
    if (unaff_r6 == 0) {
      func_0x0079f71c(0);
    }
    param_1 = func_0x0292ca78(unaff_r6,0);
    if (((*(byte *)(*unaff_r10 + 0xbf) & 2) != 0) && (*(int *)(*unaff_r10 + 0x70) == 0)) {
      func_0x00785150();
    }
    param_2 = *unaff_r8;
  }
  if (unaff_r6 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x020903f4(unaff_r6,**(undefined4 **)(_UNK_011c380c + 0x11c3758));
  *(undefined4 *)(param_5 + 0x38) = uVar2;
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
  iVar5 = *(int *)(*(int *)(iVar1 + 0x5c) + 0x7c);
  if (-1 < iVar5) {
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_011c45d8 + 0x11c3a3c);
      iVar5 = *(int *)(*(int *)(iVar1 + 0x5c) + 0x7c);
    }
    if (iVar5 == 9) {
      if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
        func_0x00785150();
      }
      piVar3 = (int *)func_0x011c46dc();
      if (piVar3 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      puVar4 = (undefined4 *)
               func_0x00784e5c(*(undefined4 *)
                                (*piVar3 + (uint)*(ushort *)
                                                  (**(int **)(_UNK_011c460c + 0x11c3a90) + 0x28) * 8
                                + 0xc4));
      iVar1 = (*(code *)*puVar4)(piVar3);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00b51eb4(iVar1,1,0);
      if (((*(byte *)(**(int **)(_UNK_011c4610 + 0x11c3ae0) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_011c4610 + 0x11c3ae0) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar5 = func_0x027d5e2c(**(undefined4 **)(_UNK_011c4614 + 0x11c3b08));
      uVar2 = func_0x007b3b9c(**(undefined4 **)(_UNK_011c4618 + 0x11c3b20),0);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      uVar2 = func_0x019b9834(iVar5,**(undefined4 **)(_UNK_011c461c + 0x11c3b4c),uVar2,0);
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
          piVar3 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_011c45f4 + 0x11c3c88),1);
          iVar5 = *(int *)(*(int *)(**(int **)(_UNK_011c45f8 + 0x11c3ca0) + 0x5c) + 0x88);
          if (piVar3 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          if ((iVar5 != 0) &&
             (iVar6 = func_0x007ae0cc(iVar5,*(undefined4 *)(*piVar3 + 0x20)), iVar6 == 0)) {
            uVar2 = func_0x007a0dd8();
            func_0x0079f670(uVar2,0,0);
          }
          if (piVar3[3] == 0) {
            uVar2 = func_0x007a068c();
            func_0x0079f670(uVar2,0,0);
          }
          piVar3[4] = iVar5;
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          func_0x01f6eac0(iVar1,0x11b,piVar3,0);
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
    iVar5 = *(int *)(iVar1 + 0x5c);
    if (*(char *)(iVar5 + 0x83) != '\0') {
      if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
        func_0x00785150(iVar1);
        iVar1 = **(int **)(_UNK_011c4640 + 0x11c3eec);
        iVar5 = *(int *)(iVar1 + 0x5c);
      }
      *(undefined1 *)(iVar5 + 0x83) = 0;
      iVar5 = *(int *)(iVar1 + 0x5c);
      iVar6 = *(int *)(iVar5 + 0x90);
      iVar8 = *(int *)(iVar5 + 0x94);
      if (iVar6 != 0 || iVar8 != 0) {
        if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
          func_0x00785150(iVar1);
          iVar1 = **(int **)(_UNK_011c4644 + 0x11c3f34);
          iVar5 = *(int *)(iVar1 + 0x5c);
          iVar6 = *(int *)(iVar5 + 0x90);
          iVar8 = *(int *)(iVar5 + 0x94);
        }
        if (iVar6 != *(int *)(iVar5 + 0x50) || iVar8 != *(int *)(iVar5 + 0x54)) {
          if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
            func_0x00785150(iVar1);
            iVar5 = *(int *)(**(int **)(_UNK_011c4648 + 0x11c3f80) + 0x5c);
          }
          *(undefined4 *)(iVar5 + 0x98) = 0;
          func_0x02a00d20(0);
          iVar1 = **(int **)(_UNK_011c464c + 0x11c3fa0);
          iVar5 = *(int *)(iVar1 + 0x5c);
          uVar13 = func_0x0058f0f4();
          *(undefined8 *)(iVar5 + 0xa0) = uVar13;
        }
      }
      if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
        func_0x00785150(iVar1);
        iVar1 = **(int **)(_UNK_011c4650 + 0x11c3fd8);
      }
      iVar5 = _UNK_011c4654;
      *(int *)(*(int *)(iVar1 + 0x5c) + 0x98) = *(int *)(*(int *)(iVar1 + 0x5c) + 0x98) + 1;
      iVar1 = *(int *)(iVar1 + 0x5c);
      puVar4 = *(undefined4 **)(iVar5 + 0x11c3ff8);
      *(undefined4 *)(iVar1 + 0x90) = *(undefined4 *)(iVar1 + 0x50);
      *(undefined4 *)(iVar1 + 0x94) = *(undefined4 *)(iVar1 + 0x54);
      piVar3 = (int *)func_0x007b3b9c(*puVar4,4);
      if (piVar3 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      if ((**(int **)(_UNK_011c4658 + 0x11c4028) != 0) &&
         (iVar1 = func_0x007ae0cc(**(int **)(_UNK_011c4658 + 0x11c4028),
                                  *(undefined4 *)(*piVar3 + 0x20)), iVar1 == 0)) {
        uVar2 = func_0x007a0dd8();
        func_0x0079f670(uVar2,0,0);
      }
      iVar1 = **(int **)(_UNK_011c465c + 0x11c4064);
      if (piVar3[3] == 0) {
        uVar2 = func_0x007a068c();
        func_0x0079f670(uVar2,0,0);
      }
      iVar5 = _UNK_011c4660;
      piVar3[4] = iVar1;
      iVar1 = *(int *)(**(int **)(iVar5 + 0x11c4090) + 0x5c);
      uVar7 = *(undefined4 *)(iVar1 + 0x48);
      uVar2 = **(undefined4 **)(_UNK_011c4664 + 0x11c4094);
      unaff_r11[-7] = *(undefined4 *)(iVar1 + 0x4c);
      unaff_r11[-8] = uVar7;
      iVar1 = func_0x007add8c(uVar2,unaff_r11 + -8);
      if ((iVar1 != 0) &&
         (iVar5 = func_0x007ae0cc(iVar1,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0)) {
        uVar2 = func_0x007a0dd8();
        func_0x0079f670(uVar2,0,0);
      }
      if ((uint)piVar3[3] < 2) {
        uVar2 = func_0x007a068c();
        func_0x0079f670(uVar2,0,0);
      }
      iVar5 = _UNK_011c4668;
      piVar3[5] = iVar1;
      if ((**(int **)(iVar5 + 0x11c4110) != 0) &&
         (iVar1 = func_0x007ae0cc(**(int **)(iVar5 + 0x11c4110),*(undefined4 *)(*piVar3 + 0x20)),
         iVar1 == 0)) {
        uVar2 = func_0x007a0dd8();
        func_0x0079f670(uVar2,0,0);
      }
      iVar1 = **(int **)(_UNK_011c466c + 0x11c414c);
      if ((uint)piVar3[3] < 3) {
        uVar2 = func_0x007a068c();
        func_0x0079f670(uVar2,0,0);
      }
      iVar5 = _FF1622_GameConfig_public_static_bool_get_LocalNotifyLogVerbose_011C4670;
      piVar3[6] = iVar1;
      uVar2 = **(undefined4 **)
                (FF1622_GameConfig_public_static_bool_get_LocalNotifyLogVerbose_011C4670 + 0x11c417c
                );
      unaff_r11[-9] = *(undefined4 *)(*(int *)(**(int **)(iVar5 + 0x11c4178) + 0x5c) + 0x98);
      iVar1 = func_0x007add8c(uVar2,unaff_r11 + -9);
      if ((iVar1 != 0) &&
         (iVar5 = func_0x007ae0cc(iVar1,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0)) {
        uVar2 = func_0x007a0dd8();
        func_0x0079f670(uVar2,0,0);
      }
      if ((uint)piVar3[3] < 4) {
        uVar2 = func_0x007a068c();
        func_0x0079f670(uVar2,0,0);
      }
      iVar5 = iRam011c4678;
      piVar3[7] = iVar1;
      if (((*(byte *)(**(int **)(iVar5 + 0x11c41f4) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iVar5 + 0x11c41f4) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar2 = func_0x027b2fe0(piVar3,0);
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
        uVar10 = *(uint *)(*(int *)(iVar1 + 0x5c) + 0x98);
        iVar5 = **(int **)(iRam011c4688 + 0x11c42a4);
        if (((*(byte *)(iVar5 + 0xbf) & 2) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
          func_0x00785150(iVar5);
          iVar1 = **(int **)(iRam011c468c + 0x11c42d8);
          iVar5 = **(int **)(iRam011c4690 + 0x11c42dc);
        }
        uVar9 = *(uint *)(*(int *)(iVar5 + 0x5c) + 0xa18);
        if ((int)uVar9 >> 0x1f < (int)(uint)(uVar9 < uVar10)) {
          if (((*(ushort *)(iVar1 + 0xbe) & 0x200) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar1 = func_0x011c46dc();
          if (((*(byte *)(**(int **)(iRam011c46bc + 0x11c432c) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(iRam011c46bc + 0x11c432c) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar5 = func_0x027d5e2c(**(undefined4 **)(iRam011c46c0 + 0x11c4354));
          uVar2 = func_0x007b3b9c(**(undefined4 **)(iRam011c46c4 + 0x11c436c),0);
          if (iVar5 == 0) {
            func_0x0079f71c(0);
          }
          uVar2 = func_0x019b9834(iVar5,**(undefined4 **)(iRam011c46c8 + 0x11c4398),uVar2,0);
          uVar7 = func_0x007ade20(**(undefined4 **)(iRam011c46cc + 0x11c43b0));
          func_0x01399c2c(uVar7,param_5,**(undefined4 **)(iRam011c46d0 + 0x11c43cc),0);
          iVar5 = **(int **)(iRam011c46d4 + 0x11c43e0);
          if (((*(byte *)(iVar5 + 0xbf) & 2) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
            func_0x00785150();
            iVar5 = **(int **)(iRam011c46d8 + 0x11c4408);
          }
          uVar11 = **(undefined4 **)(iVar5 + 0x5c);
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          unaff_r11[-0xe] = 0;
          unaff_r11[-0xd] = 1;
          unaff_r11[-0xc] = uVar11;
          unaff_r11[-0xb] = uVar11;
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
          iVar5 = func_0x027d5e2c(**(undefined4 **)(iRam011c4698 + 0x11c4490));
          uVar2 = func_0x007b3b9c(**(undefined4 **)(iRam011c469c + 0x11c44a8),0);
          if (iVar5 == 0) {
            func_0x0079f71c(0);
          }
          uVar2 = func_0x019b9834(iVar5,**(undefined4 **)(iRam011c46a0 + 0x11c44d4),uVar2,0);
          puVar4 = *(undefined4 **)(iRam011c46a4 + 0x11c44ec);
          uVar7 = func_0x007ade20(*puVar4);
          func_0x01399c2c(uVar7,param_5,**(undefined4 **)(iRam011c46a8 + 0x11c4508),0);
          uVar11 = func_0x007ade20(*puVar4);
          func_0x01399c2c(uVar11,param_5,**(undefined4 **)(iRam011c46ac + 0x11c4530),0);
          iVar5 = **(int **)(iRam011c46b0 + 0x11c4544);
          if (((*(byte *)(iVar5 + 0xbf) & 2) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
            func_0x00785150();
            iVar5 = **(int **)(iRam011c46b4 + 0x11c456c);
          }
          uVar12 = **(undefined4 **)(iVar5 + 0x5c);
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          iVar5 = iRam011c46b8;
          unaff_r11[-0xe] = uVar11;
          uVar11 = **(undefined4 **)(iVar5 + 0x11c459c);
          unaff_r11[-0xd] = 2;
          unaff_r11[-0xc] = uVar12;
          unaff_r11[-0xb] = uVar11;
          unaff_r11[-10] = 0;
        }
        func_0x009958d8(iVar1,uVar2,0,uVar7);
      }
    }
  }
  return;
}


