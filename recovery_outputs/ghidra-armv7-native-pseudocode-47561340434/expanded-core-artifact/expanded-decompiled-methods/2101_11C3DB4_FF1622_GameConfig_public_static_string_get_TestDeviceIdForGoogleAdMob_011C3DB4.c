/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C3DB4
 * Type: GameConfig
 * IL2CPP signature: public static string get_TestDeviceIdForGoogleAdMob() { }
 * Ghidra function: FF1622_GameConfig_public_static_string_get_TestDeviceIdForGoogleAdMob_011C3DB4
 * Function entry: 011c3db4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_string_get_TestDeviceIdForGoogleAdMob_011C3DB4
               (undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  
  func_0x00b51e6c(param_1,param_2,0);
  func_0x0079f71c(0);
  func_0x00b51efc(0,**(undefined4 **)(_UNK_011c4624 + 0x11c3dd4),0);
  func_0x0079f71c(0);
  func_0x00b51f94();
  iVar1 = **(int **)(_UNK_011c4628 + 0x11c3e00);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_011c462c + 0x11c3e28);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0x7c) = 0xffffffff;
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
    iVar2 = *(int *)(iVar1 + 0x5c);
    if (*(char *)(iVar2 + 0x83) != '\0') {
      if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
        func_0x00785150(iVar1);
        iVar1 = **(int **)(_UNK_011c4640 + 0x11c3eec);
        iVar2 = *(int *)(iVar1 + 0x5c);
      }
      *(undefined1 *)(iVar2 + 0x83) = 0;
      iVar2 = *(int *)(iVar1 + 0x5c);
      iVar8 = *(int *)(iVar2 + 0x90);
      iVar9 = *(int *)(iVar2 + 0x94);
      if (iVar8 != 0 || iVar9 != 0) {
        if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
          func_0x00785150(iVar1);
          iVar1 = **(int **)(_UNK_011c4644 + 0x11c3f34);
          iVar2 = *(int *)(iVar1 + 0x5c);
          iVar8 = *(int *)(iVar2 + 0x90);
          iVar9 = *(int *)(iVar2 + 0x94);
        }
        if (iVar8 != *(int *)(iVar2 + 0x50) || iVar9 != *(int *)(iVar2 + 0x54)) {
          if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
            func_0x00785150(iVar1);
            iVar2 = *(int *)(**(int **)(_UNK_011c4648 + 0x11c3f80) + 0x5c);
          }
          *(undefined4 *)(iVar2 + 0x98) = 0;
          func_0x02a00d20(0);
          iVar1 = **(int **)(_UNK_011c464c + 0x11c3fa0);
          iVar2 = *(int *)(iVar1 + 0x5c);
          uVar12 = func_0x0058f0f4();
          *(undefined8 *)(iVar2 + 0xa0) = uVar12;
        }
      }
      if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
        func_0x00785150(iVar1);
        iVar1 = **(int **)(_UNK_011c4650 + 0x11c3fd8);
      }
      iVar2 = _UNK_011c4654;
      *(int *)(*(int *)(iVar1 + 0x5c) + 0x98) = *(int *)(*(int *)(iVar1 + 0x5c) + 0x98) + 1;
      iVar1 = *(int *)(iVar1 + 0x5c);
      puVar7 = *(undefined4 **)(iVar2 + 0x11c3ff8);
      *(undefined4 *)(iVar1 + 0x90) = *(undefined4 *)(iVar1 + 0x50);
      *(undefined4 *)(iVar1 + 0x94) = *(undefined4 *)(iVar1 + 0x54);
      piVar3 = (int *)func_0x007b3b9c(*puVar7,4);
      if (piVar3 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      if ((**(int **)(_UNK_011c4658 + 0x11c4028) != 0) &&
         (iVar1 = func_0x007ae0cc(**(int **)(_UNK_011c4658 + 0x11c4028),
                                  *(undefined4 *)(*piVar3 + 0x20)), iVar1 == 0)) {
        uVar4 = func_0x007a0dd8();
        func_0x0079f670(uVar4,0,0);
      }
      iVar1 = **(int **)(_UNK_011c465c + 0x11c4064);
      if (piVar3[3] == 0) {
        uVar4 = func_0x007a068c();
        func_0x0079f670(uVar4,0,0);
      }
      iVar2 = _UNK_011c4660;
      piVar3[4] = iVar1;
      iVar1 = *(int *)(**(int **)(iVar2 + 0x11c4090) + 0x5c);
      uStack00000018 = *(undefined4 *)(iVar1 + 0x48);
      in_stack_0000001c = *(undefined4 *)(iVar1 + 0x4c);
      iVar1 = func_0x007add8c(**(undefined4 **)(_UNK_011c4664 + 0x11c4094),&uStack00000018);
      if ((iVar1 != 0) &&
         (iVar2 = func_0x007ae0cc(iVar1,*(undefined4 *)(*piVar3 + 0x20)), iVar2 == 0)) {
        uVar4 = func_0x007a0dd8();
        func_0x0079f670(uVar4,0,0);
      }
      if ((uint)piVar3[3] < 2) {
        uVar4 = func_0x007a068c();
        func_0x0079f670(uVar4,0,0);
      }
      iVar2 = _UNK_011c4668;
      piVar3[5] = iVar1;
      if ((**(int **)(iVar2 + 0x11c4110) != 0) &&
         (iVar1 = func_0x007ae0cc(**(int **)(iVar2 + 0x11c4110),*(undefined4 *)(*piVar3 + 0x20)),
         iVar1 == 0)) {
        uVar4 = func_0x007a0dd8();
        func_0x0079f670(uVar4,0,0);
      }
      iVar1 = **(int **)(_UNK_011c466c + 0x11c414c);
      if ((uint)piVar3[3] < 3) {
        uVar4 = func_0x007a068c();
        func_0x0079f670(uVar4,0,0);
      }
      iVar2 = _FF1622_GameConfig_public_static_bool_get_LocalNotifyLogVerbose_011C4670;
      piVar3[6] = iVar1;
      uStack00000014 = *(undefined4 *)(*(int *)(**(int **)(iVar2 + 0x11c4178) + 0x5c) + 0x98);
      iVar1 = func_0x007add8c(**(undefined4 **)
                                (
                                FF1622_GameConfig_public_static_bool_get_LocalNotifyLogVerbose_011C4670
                                + 0x11c417c),&uStack00000014);
      if ((iVar1 != 0) &&
         (iVar2 = func_0x007ae0cc(iVar1,*(undefined4 *)(*piVar3 + 0x20)), iVar2 == 0)) {
        uVar4 = func_0x007a0dd8();
        func_0x0079f670(uVar4,0,0);
      }
      if ((uint)piVar3[3] < 4) {
        uVar4 = func_0x007a068c();
        func_0x0079f670(uVar4,0,0);
      }
      iVar2 = iRam011c4678;
      piVar3[7] = iVar1;
      if (((*(byte *)(**(int **)(iVar2 + 0x11c41f4) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iVar2 + 0x11c41f4) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar4 = func_0x027b2fe0(piVar3,0);
      if (((*(byte *)(**(int **)(iRam011c467c + 0x11c422c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam011c467c + 0x11c422c) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x013530f4(uVar4,0);
      iVar1 = func_0x011c46dc();
      if (iVar1 != 0) {
        iVar1 = **(int **)(iRam011c4680 + 0x11c426c);
        if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
          func_0x00785150();
          iVar1 = **(int **)(iRam011c4684 + 0x11c4294);
        }
        uVar11 = *(uint *)(*(int *)(iVar1 + 0x5c) + 0x98);
        iVar2 = **(int **)(iRam011c4688 + 0x11c42a4);
        if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
          func_0x00785150(iVar2);
          iVar1 = **(int **)(iRam011c468c + 0x11c42d8);
          iVar2 = **(int **)(iRam011c4690 + 0x11c42dc);
        }
        uVar10 = *(uint *)(*(int *)(iVar2 + 0x5c) + 0xa18);
        if ((int)uVar10 >> 0x1f < (int)(uint)(uVar10 < uVar11)) {
          if (((*(ushort *)(iVar1 + 0xbe) & 0x200) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar1 = func_0x011c46dc();
          if (((*(byte *)(**(int **)(iRam011c46bc + 0x11c432c) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(iRam011c46bc + 0x11c432c) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar2 = func_0x027d5e2c(**(undefined4 **)(iRam011c46c0 + 0x11c4354));
          uVar4 = func_0x007b3b9c(**(undefined4 **)(iRam011c46c4 + 0x11c436c),0);
          if (iVar2 == 0) {
            func_0x0079f71c(0);
          }
          uVar4 = func_0x019b9834(iVar2,**(undefined4 **)(iRam011c46c8 + 0x11c4398),uVar4,0);
          uVar5 = func_0x007ade20(**(undefined4 **)(iRam011c46cc + 0x11c43b0));
          func_0x01399c2c(uVar5);
          if (((*(byte *)(**(int **)(iRam011c46d4 + 0x11c43e0) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(iRam011c46d4 + 0x11c43e0) + 0x70) == 0)) {
            func_0x00785150();
          }
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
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
          iVar2 = func_0x027d5e2c(**(undefined4 **)(iRam011c4698 + 0x11c4490));
          uVar4 = func_0x007b3b9c(**(undefined4 **)(iRam011c469c + 0x11c44a8),0);
          if (iVar2 == 0) {
            func_0x0079f71c(0);
          }
          uVar4 = func_0x019b9834(iVar2,**(undefined4 **)(iRam011c46a0 + 0x11c44d4),uVar4,0);
          puVar7 = *(undefined4 **)(iRam011c46a4 + 0x11c44ec);
          uVar5 = func_0x007ade20(*puVar7);
          func_0x01399c2c(uVar5);
          uVar6 = func_0x007ade20(*puVar7);
          func_0x01399c2c(uVar6);
          if (((*(byte *)(**(int **)(iRam011c46b0 + 0x11c4544) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(iRam011c46b0 + 0x11c4544) + 0x70) == 0)) {
            func_0x00785150();
          }
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
        }
        func_0x009958d8(iVar1,uVar4,0,uVar5);
      }
    }
  }
  return;
}


