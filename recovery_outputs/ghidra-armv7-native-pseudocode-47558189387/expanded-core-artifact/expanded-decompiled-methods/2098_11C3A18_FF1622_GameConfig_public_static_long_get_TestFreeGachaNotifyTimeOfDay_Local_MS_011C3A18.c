/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C3A18
 * Type: GameConfig
 * IL2CPP signature: public static long get_TestFreeGachaNotifyTimeOfDay_Local_MS() { }
 * Ghidra function: FF1622_GameConfig_public_static_long_get_TestFreeGachaNotifyTimeOfDay_Local_MS_011C3A18
 * Function entry: 011c3a18
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_long_get_TestFreeGachaNotifyTimeOfDay_Local_MS_011C3A18
               (int param_1,int param_2,uint param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  
  if (((param_3 & 2) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
    param_1 = **(int **)(_UNK_011c45d8 + 0x11c3a3c);
    param_2 = *(int *)(*(int *)(param_1 + 0x5c) + 0x7c);
  }
  if (param_2 == 9) {
    if (((*(byte *)(param_1 + 0xbf) & 2) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
      func_0x00785150();
    }
    piVar1 = (int *)func_0x011c46dc();
    if (piVar1 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    puVar2 = (undefined4 *)
             func_0x00784e5c(*(undefined4 *)
                              (*piVar1 + (uint)*(ushort *)
                                                (**(int **)(_UNK_011c460c + 0x11c3a90) + 0x28) * 8 +
                              0xc4));
    iVar3 = (*(code *)*puVar2)(piVar1);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00b51eb4(iVar3,1,0);
    if (((*(byte *)(**(int **)(_UNK_011c4610 + 0x11c3ae0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_011c4610 + 0x11c3ae0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x027d5e2c(**(undefined4 **)(_UNK_011c4614 + 0x11c3b08));
    uVar5 = func_0x007b3b9c(**(undefined4 **)(_UNK_011c4618 + 0x11c3b20),0);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    uVar5 = func_0x019b9834(iVar4,**(undefined4 **)(_UNK_011c461c + 0x11c3b4c),uVar5,0);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
      func_0x00b51e6c(0,uVar5,0);
      func_0x0079f71c(0);
      func_0x00b51efc(0,**(undefined4 **)(_UNK_011c4624 + 0x11c3dd4),0);
      func_0x0079f71c(0);
    }
    else {
      func_0x00b51e6c(iVar3,uVar5,0);
      func_0x00b51efc(iVar3,**(undefined4 **)(_UNK_011c4620 + 0x11c3b80),0);
    }
    func_0x00b51f94(iVar3,0,0);
  }
  else {
    iVar3 = **(int **)(_UNK_011c45dc + 0x11c3b98);
    if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
      func_0x00785150();
      iVar3 = **(int **)(_UNK_011c45e0 + 0x11c3bc0);
    }
    if (*(char *)(*(int *)(iVar3 + 0x5c) + 0xa14) != '\0') {
      iVar3 = **(int **)(_UNK_011c45e4 + 0x11c3bdc);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150();
        iVar3 = **(int **)(_UNK_011c45e8 + 0x11c3c04);
      }
      uVar5 = *(undefined4 *)(*(int *)(iVar3 + 0x5c) + 0x88);
      if (((*(byte *)(**(int **)(_UNK_011c45ec + 0x11c3c14) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_011c45ec + 0x11c3c14) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar3 = func_0x027af988(uVar5,0);
      if (iVar3 == 0) {
        if (((*(byte *)(**(int **)(_UNK_011c45f0 + 0x11c3c54) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_011c45f0 + 0x11c3c54) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar3 = func_0x011c1d94();
        piVar1 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_011c45f4 + 0x11c3c88),1);
        iVar4 = *(int *)(*(int *)(**(int **)(_UNK_011c45f8 + 0x11c3ca0) + 0x5c) + 0x88);
        if (piVar1 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        if ((iVar4 != 0) &&
           (iVar8 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar1 + 0x20)), iVar8 == 0)) {
          uVar5 = func_0x007a0dd8();
          func_0x0079f670(uVar5,0,0);
        }
        if (piVar1[3] == 0) {
          uVar5 = func_0x007a068c();
          func_0x0079f670(uVar5,0,0);
        }
        piVar1[4] = iVar4;
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01f6eac0(iVar3,0x11b,piVar1,0);
      }
      iVar3 = **(int **)(_UNK_011c45fc + 0x11c3d34);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150();
        iVar3 = **(int **)(_UNK_011c4600 + 0x11c3d5c);
      }
      uVar5 = **(undefined4 **)(iVar3 + 0x5c);
      iVar3 = **(int **)(_UNK_011c4604 + 0x11c3d6c);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150();
        iVar3 = **(int **)(_UNK_011c4608 + 0x11c3d98);
      }
      *(undefined4 *)(*(int *)(iVar3 + 0x5c) + 0x88) = uVar5;
    }
  }
  iVar3 = **(int **)(_UNK_011c4628 + 0x11c3e00);
  if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
    func_0x00785150();
    iVar3 = **(int **)(_UNK_011c462c + 0x11c3e28);
  }
  *(undefined4 *)(*(int *)(iVar3 + 0x5c) + 0x7c) = 0xffffffff;
  iVar3 = **(int **)(_UNK_011c4630 + 0x11c3e40);
  if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
    func_0x00785150();
    iVar3 = **(int **)(_UNK_011c4634 + 0x11c3e68);
  }
  if (*(char *)(*(int *)(iVar3 + 0x5c) + 0xa15) != '\0') {
    iVar3 = **(int **)(_UNK_011c4638 + 0x11c3e84);
    if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
      func_0x00785150(iVar3);
      iVar3 = **(int **)(_UNK_011c463c + 0x11c3eb0);
    }
    iVar4 = *(int *)(iVar3 + 0x5c);
    if (*(char *)(iVar4 + 0x83) != '\0') {
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150(iVar3);
        iVar3 = **(int **)(_UNK_011c4640 + 0x11c3eec);
        iVar4 = *(int *)(iVar3 + 0x5c);
      }
      *(undefined1 *)(iVar4 + 0x83) = 0;
      iVar4 = *(int *)(iVar3 + 0x5c);
      iVar8 = *(int *)(iVar4 + 0x90);
      iVar9 = *(int *)(iVar4 + 0x94);
      if (iVar8 != 0 || iVar9 != 0) {
        if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
          func_0x00785150(iVar3);
          iVar3 = **(int **)(_UNK_011c4644 + 0x11c3f34);
          iVar4 = *(int *)(iVar3 + 0x5c);
          iVar8 = *(int *)(iVar4 + 0x90);
          iVar9 = *(int *)(iVar4 + 0x94);
        }
        if (iVar8 != *(int *)(iVar4 + 0x50) || iVar9 != *(int *)(iVar4 + 0x54)) {
          if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
            func_0x00785150(iVar3);
            iVar4 = *(int *)(**(int **)(_UNK_011c4648 + 0x11c3f80) + 0x5c);
          }
          *(undefined4 *)(iVar4 + 0x98) = 0;
          func_0x02a00d20(0);
          iVar3 = **(int **)(_UNK_011c464c + 0x11c3fa0);
          iVar4 = *(int *)(iVar3 + 0x5c);
          uVar12 = func_0x0058f0f4();
          *(undefined8 *)(iVar4 + 0xa0) = uVar12;
        }
      }
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150(iVar3);
        iVar3 = **(int **)(_UNK_011c4650 + 0x11c3fd8);
      }
      iVar4 = _UNK_011c4654;
      *(int *)(*(int *)(iVar3 + 0x5c) + 0x98) = *(int *)(*(int *)(iVar3 + 0x5c) + 0x98) + 1;
      iVar3 = *(int *)(iVar3 + 0x5c);
      puVar2 = *(undefined4 **)(iVar4 + 0x11c3ff8);
      *(undefined4 *)(iVar3 + 0x90) = *(undefined4 *)(iVar3 + 0x50);
      *(undefined4 *)(iVar3 + 0x94) = *(undefined4 *)(iVar3 + 0x54);
      piVar1 = (int *)func_0x007b3b9c(*puVar2,4);
      if (piVar1 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      if ((**(int **)(_UNK_011c4658 + 0x11c4028) != 0) &&
         (iVar3 = func_0x007ae0cc(**(int **)(_UNK_011c4658 + 0x11c4028),
                                  *(undefined4 *)(*piVar1 + 0x20)), iVar3 == 0)) {
        uVar5 = func_0x007a0dd8();
        func_0x0079f670(uVar5,0,0);
      }
      iVar3 = **(int **)(_UNK_011c465c + 0x11c4064);
      if (piVar1[3] == 0) {
        uVar5 = func_0x007a068c();
        func_0x0079f670(uVar5,0,0);
      }
      iVar4 = _UNK_011c4660;
      piVar1[4] = iVar3;
      iVar3 = *(int *)(**(int **)(iVar4 + 0x11c4090) + 0x5c);
      uStack00000018 = *(undefined4 *)(iVar3 + 0x48);
      in_stack_0000001c = *(undefined4 *)(iVar3 + 0x4c);
      iVar3 = func_0x007add8c(**(undefined4 **)(_UNK_011c4664 + 0x11c4094),&uStack00000018);
      if ((iVar3 != 0) &&
         (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar1 + 0x20)), iVar4 == 0)) {
        uVar5 = func_0x007a0dd8();
        func_0x0079f670(uVar5,0,0);
      }
      if ((uint)piVar1[3] < 2) {
        uVar5 = func_0x007a068c();
        func_0x0079f670(uVar5,0,0);
      }
      iVar4 = _UNK_011c4668;
      piVar1[5] = iVar3;
      if ((**(int **)(iVar4 + 0x11c4110) != 0) &&
         (iVar3 = func_0x007ae0cc(**(int **)(iVar4 + 0x11c4110),*(undefined4 *)(*piVar1 + 0x20)),
         iVar3 == 0)) {
        uVar5 = func_0x007a0dd8();
        func_0x0079f670(uVar5,0,0);
      }
      iVar3 = **(int **)(_UNK_011c466c + 0x11c414c);
      if ((uint)piVar1[3] < 3) {
        uVar5 = func_0x007a068c();
        func_0x0079f670(uVar5,0,0);
      }
      iVar4 = _FF1622_GameConfig_public_static_bool_get_LocalNotifyLogVerbose_011C4670;
      piVar1[6] = iVar3;
      uStack00000014 = *(undefined4 *)(*(int *)(**(int **)(iVar4 + 0x11c4178) + 0x5c) + 0x98);
      iVar3 = func_0x007add8c(**(undefined4 **)
                                (
                                FF1622_GameConfig_public_static_bool_get_LocalNotifyLogVerbose_011C4670
                                + 0x11c417c),&uStack00000014);
      if ((iVar3 != 0) &&
         (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar1 + 0x20)), iVar4 == 0)) {
        uVar5 = func_0x007a0dd8();
        func_0x0079f670(uVar5,0,0);
      }
      if ((uint)piVar1[3] < 4) {
        uVar5 = func_0x007a068c();
        func_0x0079f670(uVar5,0,0);
      }
      iVar4 = iRam011c4678;
      piVar1[7] = iVar3;
      if (((*(byte *)(**(int **)(iVar4 + 0x11c41f4) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iVar4 + 0x11c41f4) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar5 = func_0x027b2fe0(piVar1,0);
      if (((*(byte *)(**(int **)(iRam011c467c + 0x11c422c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam011c467c + 0x11c422c) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x013530f4(uVar5,0);
      iVar3 = func_0x011c46dc();
      if (iVar3 != 0) {
        iVar3 = **(int **)(iRam011c4680 + 0x11c426c);
        if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
          func_0x00785150();
          iVar3 = **(int **)(iRam011c4684 + 0x11c4294);
        }
        uVar11 = *(uint *)(*(int *)(iVar3 + 0x5c) + 0x98);
        iVar4 = **(int **)(iRam011c4688 + 0x11c42a4);
        if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
          func_0x00785150(iVar4);
          iVar3 = **(int **)(iRam011c468c + 0x11c42d8);
          iVar4 = **(int **)(iRam011c4690 + 0x11c42dc);
        }
        uVar10 = *(uint *)(*(int *)(iVar4 + 0x5c) + 0xa18);
        if ((int)uVar10 >> 0x1f < (int)(uint)(uVar10 < uVar11)) {
          if (((*(ushort *)(iVar3 + 0xbe) & 0x200) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar3 = func_0x011c46dc();
          if (((*(byte *)(**(int **)(iRam011c46bc + 0x11c432c) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(iRam011c46bc + 0x11c432c) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar4 = func_0x027d5e2c(**(undefined4 **)(iRam011c46c0 + 0x11c4354));
          uVar5 = func_0x007b3b9c(**(undefined4 **)(iRam011c46c4 + 0x11c436c),0);
          if (iVar4 == 0) {
            func_0x0079f71c(0);
          }
          uVar5 = func_0x019b9834(iVar4,**(undefined4 **)(iRam011c46c8 + 0x11c4398),uVar5,0);
          uVar6 = func_0x007ade20(**(undefined4 **)(iRam011c46cc + 0x11c43b0));
          func_0x01399c2c(uVar6);
          if (((*(byte *)(**(int **)(iRam011c46d4 + 0x11c43e0) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(iRam011c46d4 + 0x11c43e0) + 0x70) == 0)) {
            func_0x00785150();
          }
          if (iVar3 == 0) {
            func_0x0079f71c(0);
          }
        }
        else {
          if (((*(ushort *)(iVar3 + 0xbe) & 0x200) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar3 = func_0x011c46dc();
          if (((*(byte *)(**(int **)(iRam011c4694 + 0x11c4468) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(iRam011c4694 + 0x11c4468) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar4 = func_0x027d5e2c(**(undefined4 **)(iRam011c4698 + 0x11c4490));
          uVar5 = func_0x007b3b9c(**(undefined4 **)(iRam011c469c + 0x11c44a8),0);
          if (iVar4 == 0) {
            func_0x0079f71c(0);
          }
          uVar5 = func_0x019b9834(iVar4,**(undefined4 **)(iRam011c46a0 + 0x11c44d4),uVar5,0);
          puVar2 = *(undefined4 **)(iRam011c46a4 + 0x11c44ec);
          uVar6 = func_0x007ade20(*puVar2);
          func_0x01399c2c(uVar6);
          uVar7 = func_0x007ade20(*puVar2);
          func_0x01399c2c(uVar7);
          if (((*(byte *)(**(int **)(iRam011c46b0 + 0x11c4544) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(iRam011c46b0 + 0x11c4544) + 0x70) == 0)) {
            func_0x00785150();
          }
          if (iVar3 == 0) {
            func_0x0079f71c(0);
          }
        }
        func_0x009958d8(iVar3,uVar5,0,uVar6);
      }
    }
  }
  return;
}


