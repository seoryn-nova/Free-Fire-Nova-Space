/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C3C8C
 * Type: GameConfig
 * IL2CPP signature: public static string get_DetectAndroidApplicationBundleIdentifier() { }
 * Ghidra function: FF1622_GameConfig_public_static_string_get_DetectAndroidApplicationBundleIdentifier_011C3C8C
 * Function entry: 011c3c8c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_string_get_DetectAndroidApplicationBundleIdentifier_011C3C8C
               (int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int unaff_r5;
  undefined8 uVar12;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  
  iVar10 = *(int *)(*(int *)(**(int **)(_UNK_011c45f8 + 0x11c3ca0) + 0x5c) + 0x88);
  if (param_1 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar10 != 0) &&
     (iVar1 = func_0x007ae0cc(iVar10,*(undefined4 *)(*param_1 + 0x20)), iVar1 == 0)) {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if (param_1[3] == 0) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  param_1[4] = iVar10;
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  iVar10 = **(int **)(_UNK_011c45fc + 0x11c3d34);
  if (((*(byte *)(iVar10 + 0xbf) & 2) != 0) && (*(int *)(iVar10 + 0x70) == 0)) {
    func_0x00785150();
    iVar10 = **(int **)(_UNK_011c4600 + 0x11c3d5c);
  }
  uVar2 = **(undefined4 **)(iVar10 + 0x5c);
  iVar10 = **(int **)(_UNK_011c4604 + 0x11c3d6c);
  if (((*(byte *)(iVar10 + 0xbf) & 2) != 0) && (*(int *)(iVar10 + 0x70) == 0)) {
    func_0x00785150();
    iVar10 = **(int **)(_UNK_011c4608 + 0x11c3d98);
  }
  *(undefined4 *)(*(int *)(iVar10 + 0x5c) + 0x88) = uVar2;
  iVar10 = **(int **)(_UNK_011c4628 + 0x11c3e00);
  if (((*(byte *)(iVar10 + 0xbf) & 2) != 0) && (*(int *)(iVar10 + 0x70) == 0)) {
    func_0x00785150();
    iVar10 = **(int **)(_UNK_011c462c + 0x11c3e28);
  }
  *(undefined4 *)(*(int *)(iVar10 + 0x5c) + 0x7c) = 0xffffffff;
  iVar10 = **(int **)(_UNK_011c4630 + 0x11c3e40);
  if (((*(byte *)(iVar10 + 0xbf) & 2) != 0) && (*(int *)(iVar10 + 0x70) == 0)) {
    func_0x00785150();
    iVar10 = **(int **)(_UNK_011c4634 + 0x11c3e68);
  }
  if (*(char *)(*(int *)(iVar10 + 0x5c) + 0xa15) != '\0') {
    iVar10 = **(int **)(_UNK_011c4638 + 0x11c3e84);
    if (((*(byte *)(iVar10 + 0xbf) & 2) != 0) && (*(int *)(iVar10 + 0x70) == 0)) {
      func_0x00785150(iVar10);
      iVar10 = **(int **)(_UNK_011c463c + 0x11c3eb0);
    }
    iVar1 = *(int *)(iVar10 + 0x5c);
    if (*(char *)(iVar1 + 0x83) != '\0') {
      if (((*(byte *)(iVar10 + 0xbf) & 2) != 0) && (*(int *)(iVar10 + 0x70) == 0)) {
        func_0x00785150(iVar10);
        iVar10 = **(int **)(_UNK_011c4640 + 0x11c3eec);
        iVar1 = *(int *)(iVar10 + 0x5c);
      }
      *(undefined1 *)(iVar1 + 0x83) = 0;
      iVar1 = *(int *)(iVar10 + 0x5c);
      iVar7 = *(int *)(iVar1 + 0x90);
      iVar8 = *(int *)(iVar1 + 0x94);
      if (iVar7 != 0 || iVar8 != 0) {
        if (((*(byte *)(iVar10 + 0xbf) & 2) != 0) && (*(int *)(iVar10 + 0x70) == 0)) {
          func_0x00785150(iVar10);
          iVar10 = **(int **)(_UNK_011c4644 + 0x11c3f34);
          iVar1 = *(int *)(iVar10 + 0x5c);
          iVar7 = *(int *)(iVar1 + 0x90);
          iVar8 = *(int *)(iVar1 + 0x94);
        }
        if (iVar7 != *(int *)(iVar1 + 0x50) || iVar8 != *(int *)(iVar1 + 0x54)) {
          if (((*(byte *)(iVar10 + 0xbf) & 2) != 0) && (*(int *)(iVar10 + 0x70) == 0)) {
            func_0x00785150(iVar10);
            iVar1 = *(int *)(**(int **)(_UNK_011c4648 + 0x11c3f80) + 0x5c);
          }
          *(undefined4 *)(iVar1 + 0x98) = 0;
          func_0x02a00d20(0);
          iVar10 = **(int **)(_UNK_011c464c + 0x11c3fa0);
          iVar1 = *(int *)(iVar10 + 0x5c);
          uVar12 = func_0x0058f0f4();
          *(undefined8 *)(iVar1 + 0xa0) = uVar12;
        }
      }
      if (((*(byte *)(iVar10 + 0xbf) & 2) != 0) && (*(int *)(iVar10 + 0x70) == 0)) {
        func_0x00785150(iVar10);
        iVar10 = **(int **)(_UNK_011c4650 + 0x11c3fd8);
      }
      iVar1 = _UNK_011c4654;
      *(int *)(*(int *)(iVar10 + 0x5c) + 0x98) = *(int *)(*(int *)(iVar10 + 0x5c) + 0x98) + 1;
      iVar10 = *(int *)(iVar10 + 0x5c);
      puVar6 = *(undefined4 **)(iVar1 + 0x11c3ff8);
      *(undefined4 *)(iVar10 + 0x90) = *(undefined4 *)(iVar10 + 0x50);
      *(undefined4 *)(iVar10 + 0x94) = *(undefined4 *)(iVar10 + 0x54);
      piVar3 = (int *)func_0x007b3b9c(*puVar6,4);
      if (piVar3 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      if ((**(int **)(_UNK_011c4658 + 0x11c4028) != 0) &&
         (iVar10 = func_0x007ae0cc(**(int **)(_UNK_011c4658 + 0x11c4028),
                                   *(undefined4 *)(*piVar3 + 0x20)), iVar10 == 0)) {
        uVar2 = func_0x007a0dd8();
        func_0x0079f670(uVar2,0,0);
      }
      iVar10 = **(int **)(_UNK_011c465c + 0x11c4064);
      if (piVar3[3] == 0) {
        uVar2 = func_0x007a068c();
        func_0x0079f670(uVar2,0,0);
      }
      iVar1 = _UNK_011c4660;
      piVar3[4] = iVar10;
      iVar10 = *(int *)(**(int **)(iVar1 + 0x11c4090) + 0x5c);
      uStack00000018 = *(undefined4 *)(iVar10 + 0x48);
      in_stack_0000001c = *(undefined4 *)(iVar10 + 0x4c);
      iVar10 = func_0x007add8c(**(undefined4 **)(_UNK_011c4664 + 0x11c4094),&uStack00000018);
      if ((iVar10 != 0) &&
         (iVar1 = func_0x007ae0cc(iVar10,*(undefined4 *)(*piVar3 + 0x20)), iVar1 == 0)) {
        uVar2 = func_0x007a0dd8();
        func_0x0079f670(uVar2,0,0);
      }
      if ((uint)piVar3[3] < 2) {
        uVar2 = func_0x007a068c();
        func_0x0079f670(uVar2,0,0);
      }
      iVar1 = _UNK_011c4668;
      piVar3[5] = iVar10;
      if ((**(int **)(iVar1 + 0x11c4110) != 0) &&
         (iVar10 = func_0x007ae0cc(**(int **)(iVar1 + 0x11c4110),*(undefined4 *)(*piVar3 + 0x20)),
         iVar10 == 0)) {
        uVar2 = func_0x007a0dd8();
        func_0x0079f670(uVar2,0,0);
      }
      iVar10 = **(int **)(_UNK_011c466c + 0x11c414c);
      if ((uint)piVar3[3] < 3) {
        uVar2 = func_0x007a068c();
        func_0x0079f670(uVar2,0,0);
      }
      iVar1 = _FF1622_GameConfig_public_static_bool_get_LocalNotifyLogVerbose_011C4670;
      piVar3[6] = iVar10;
      uStack00000014 = *(undefined4 *)(*(int *)(**(int **)(iVar1 + 0x11c4178) + 0x5c) + 0x98);
      iVar10 = func_0x007add8c(**(undefined4 **)
                                 (
                                 FF1622_GameConfig_public_static_bool_get_LocalNotifyLogVerbose_011C4670
                                 + 0x11c417c),&uStack00000014);
      if ((iVar10 != 0) &&
         (iVar1 = func_0x007ae0cc(iVar10,*(undefined4 *)(*piVar3 + 0x20)), iVar1 == 0)) {
        uVar2 = func_0x007a0dd8();
        func_0x0079f670(uVar2,0,0);
      }
      if ((uint)piVar3[3] < 4) {
        uVar2 = func_0x007a068c();
        func_0x0079f670(uVar2,0,0);
      }
      iVar1 = iRam011c4678;
      piVar3[7] = iVar10;
      if (((*(byte *)(**(int **)(iVar1 + 0x11c41f4) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iVar1 + 0x11c41f4) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar2 = func_0x027b2fe0(piVar3,0);
      if (((*(byte *)(**(int **)(iRam011c467c + 0x11c422c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam011c467c + 0x11c422c) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x013530f4(uVar2,0);
      iVar10 = func_0x011c46dc();
      if (iVar10 != 0) {
        iVar10 = **(int **)(iRam011c4680 + 0x11c426c);
        if (((*(byte *)(iVar10 + 0xbf) & 2) != 0) && (*(int *)(iVar10 + 0x70) == 0)) {
          func_0x00785150();
          iVar10 = **(int **)(iRam011c4684 + 0x11c4294);
        }
        uVar11 = *(uint *)(*(int *)(iVar10 + 0x5c) + 0x98);
        iVar1 = **(int **)(iRam011c4688 + 0x11c42a4);
        if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
          func_0x00785150(iVar1);
          iVar10 = **(int **)(iRam011c468c + 0x11c42d8);
          iVar1 = **(int **)(iRam011c4690 + 0x11c42dc);
        }
        uVar9 = *(uint *)(*(int *)(iVar1 + 0x5c) + 0xa18);
        if ((int)uVar9 >> 0x1f < (int)(uint)(uVar9 < uVar11)) {
          if (((*(ushort *)(iVar10 + 0xbe) & 0x200) != 0) && (*(int *)(iVar10 + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar10 = func_0x011c46dc();
          if (((*(byte *)(**(int **)(iRam011c46bc + 0x11c432c) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(iRam011c46bc + 0x11c432c) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar1 = func_0x027d5e2c(**(undefined4 **)(iRam011c46c0 + 0x11c4354));
          uVar2 = func_0x007b3b9c(**(undefined4 **)(iRam011c46c4 + 0x11c436c),0);
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          uVar2 = func_0x019b9834(iVar1,**(undefined4 **)(iRam011c46c8 + 0x11c4398),uVar2,0);
          uVar4 = func_0x007ade20(**(undefined4 **)(iRam011c46cc + 0x11c43b0));
          func_0x01399c2c(uVar4);
          if (((*(byte *)(**(int **)(iRam011c46d4 + 0x11c43e0) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(iRam011c46d4 + 0x11c43e0) + 0x70) == 0)) {
            func_0x00785150();
          }
          if (iVar10 == 0) {
            func_0x0079f71c(0);
          }
        }
        else {
          if (((*(ushort *)(iVar10 + 0xbe) & 0x200) != 0) && (*(int *)(iVar10 + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar10 = func_0x011c46dc();
          if (((*(byte *)(**(int **)(iRam011c4694 + 0x11c4468) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(iRam011c4694 + 0x11c4468) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar1 = func_0x027d5e2c(**(undefined4 **)(iRam011c4698 + 0x11c4490));
          uVar2 = func_0x007b3b9c(**(undefined4 **)(iRam011c469c + 0x11c44a8),0);
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          uVar2 = func_0x019b9834(iVar1,**(undefined4 **)(iRam011c46a0 + 0x11c44d4),uVar2,0);
          puVar6 = *(undefined4 **)(iRam011c46a4 + 0x11c44ec);
          uVar4 = func_0x007ade20(*puVar6);
          func_0x01399c2c(uVar4);
          uVar5 = func_0x007ade20(*puVar6);
          func_0x01399c2c(uVar5);
          if (((*(byte *)(**(int **)(iRam011c46b0 + 0x11c4544) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(iRam011c46b0 + 0x11c4544) + 0x70) == 0)) {
            func_0x00785150();
          }
          if (iVar10 == 0) {
            func_0x0079f71c(0);
          }
        }
        func_0x009958d8(iVar10,uVar2,0,uVar4);
      }
    }
  }
  return;
}


