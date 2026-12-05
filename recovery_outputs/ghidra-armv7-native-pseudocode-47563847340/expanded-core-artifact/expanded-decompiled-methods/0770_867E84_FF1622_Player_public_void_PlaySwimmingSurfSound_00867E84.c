/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x867E84
 * Type: Player
 * IL2CPP signature: public void PlaySwimmingSurfSound(bool uQOjozV) { }
 * Ghidra function: FF1622_Player_public_void_PlaySwimmingSurfSound_00867E84
 * Function entry: 00867e84
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Possible PIC construction at 0x0086815c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00868160) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_PlaySwimmingSurfSound_00867E84
               (int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
               undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
               undefined4 param_14)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  ushort uVar6;
  int iVar7;
  int *unaff_r7;
  code *pcVar8;
  float unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int *unaff_r11;
  int *piVar9;
  int iVar10;
  
  if (*(char *)(param_1 + 0x867e8c) == '\0') {
    func_0x00775e50(**(undefined4 **)
                      (_FF1622_Player_public_void_SetVehicleVisible_00868584 + 0x867ea4));
    *(undefined1 *)(FF1622_Player_public_void_SetVehicleVisible_00868584 + 0x867eb8) = 1;
  }
  if (param_2 == (int *)0x0) {
    if (((*(byte *)(**(int **)(iRam008685cc + 0x868170) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam008685cc + 0x868170) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = **(int **)(iRam008685d0 + 0x86819c);
    iVar2 = unaff_r11[-6];
    piVar3 = (int *)unaff_r11[-5];
    iVar7 = unaff_r11[-4];
    unaff_r7 = (int *)unaff_r11[-3];
    unaff_r8 = (float)unaff_r11[-2];
    unaff_r10 = unaff_r11[-1];
    piVar9 = (int *)*unaff_r11;
    iVar10 = unaff_r11[1];
    register0x00000054 = (BADSPACEBASE *)(unaff_r11 + 2);
  }
  else {
    uVar1 = func_0x01606c48(param_2,0);
    if (((*(byte *)(**(int **)(iRam0086858c + 0x867ed8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0086858c + 0x867ed8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x00bcdfc8(uVar1,0,0);
    if (iVar2 != 1) {
      uVar1 = (**(code **)(*unaff_r7 + 0x250))();
      (**(code **)(*param_2 + 0x158))(param_2,uVar1,*(undefined4 *)(*param_2 + 0x15c));
      uVar1 = func_0x00809b00();
      (**(code **)(*param_2 + 0x2b0))(param_2,uVar1,*(undefined4 *)(*param_2 + 0x2b4));
      uVar1 = func_0x01f6e130();
      iVar2 = func_0x01606c48(param_2,0);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = func_0x02812ee8(iVar2,0);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce544(iVar2,uVar1,0);
      iVar2 = func_0x01606c48(param_2,0);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = func_0x02812ee8(iVar2,0);
      if (((*(byte *)(**(int **)(iRam00868590 + 0x868298) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00868590 + 0x868298) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bcdfec(&param_12,0);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      param_5 = 0;
      func_0x00bcdff8(iVar2,param_12,param_13,param_14);
      iVar2 = func_0x01606c48(param_2,0);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = func_0x02812ee8(iVar2,0);
      if (((*(byte *)(**(int **)(iRam00868594 + 0x868324) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00868594 + 0x868324) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bcdfbc(&param_7,0);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      param_5 = param_10;
      param_6 = 0;
      func_0x00bce004(iVar2,param_7,param_8,param_9);
      if (((*(byte *)(**(int **)(iRam00868598 + 0x868384) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00868598 + 0x868384) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x027a4704();
      if (iVar2 == 1) {
        iVar2 = func_0x01606c48(param_2,0);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        iVar2 = func_0x02812ee8(iVar2,0);
        if (((*(byte *)(**(int **)(FF1622_Player_public_void_DebugPlayerVisibilityInfo_0086859C +
                                  0x868400) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(FF1622_Player_public_void_DebugPlayerVisibilityInfo_0086859C +
                               0x868400) + 0x70) == 0)) {
          func_0x00785150();
        }
        param_5 = 0;
        func_0x00bcec28(&param_7,0x43340000,0,0);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        param_5 = param_10;
        param_6 = 0;
        func_0x00bce004(iVar2,param_7,param_8,param_9);
        if (unaff_r8 == 0.0) {
          unaff_r8 = fRam008685a4;
        }
        iVar2 = func_0x01606c48(param_2,0);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        iVar2 = func_0x02812ee8(iVar2,0);
        param_8 = 0;
        param_7 = 0;
        param_9 = 0;
        param_5 = 0;
        func_0x00bce010(&param_7,0,unaff_r8,0);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        param_5 = 0;
        func_0x00bcdff8(iVar2,param_7,param_8,param_9);
      }
      iVar2 = func_0x01606c48(param_2,0);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = func_0x02812ee8(iVar2,0);
      param_8 = 0;
      param_7 = 0;
      param_9 = 0;
      param_5 = 0;
      func_0x00bce010(&param_7,0x3f800000,0x3f800000,0x3f800000);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      param_5 = 0;
      func_0x00bce178(iVar2,param_7,param_8,param_9);
      return;
    }
    piVar3 = (int *)func_0x007b3b9c(**(undefined4 **)(iRam008685a8 + 0x867f1c),4);
    if (piVar3 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((**(int **)(iRam008685ac + 0x867f40) != 0) &&
       (iVar2 = func_0x007ae0cc(**(int **)(iRam008685ac + 0x867f40),*(undefined4 *)(*piVar3 + 0x20))
       , iVar2 == 0)) {
      uVar1 = func_0x007a0dd8();
      func_0x0079f670(uVar1,0,0);
    }
    iVar2 = **(int **)(iRam008685b0 + 0x867f7c);
    if (piVar3[3] == 0) {
      uVar1 = func_0x007a068c();
      func_0x0079f670(uVar1,0,0);
    }
    piVar3[4] = iVar2;
    param_7 = func_0x01411bec(param_2,0);
    iVar2 = func_0x007add8c(**(undefined4 **)(iRam008685b4 + 0x867fb4),&param_7);
    if ((iVar2 != 0) && (iVar4 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar3 + 0x20)), iVar4 == 0)
       ) {
      uVar1 = func_0x007a0dd8();
      func_0x0079f670(uVar1,0,0);
    }
    if ((uint)piVar3[3] < 2) {
      uVar1 = func_0x007a068c();
      func_0x0079f670(uVar1,0,0);
    }
    iVar4 = iRam008685b8;
    piVar3[5] = iVar2;
    if ((**(int **)(iVar4 + 0x868020) != 0) &&
       (iVar2 = func_0x007ae0cc(**(int **)(iVar4 + 0x868020),*(undefined4 *)(*piVar3 + 0x20)),
       iVar2 == 0)) {
      uVar1 = func_0x007a0dd8();
      func_0x0079f670(uVar1,0,0);
    }
    iVar7 = **(int **)(iRam008685bc + 0x86805c);
    if ((uint)piVar3[3] < 3) {
      uVar1 = func_0x007a068c();
      func_0x0079f670(uVar1,0,0);
    }
    piVar3[6] = iVar7;
    param_12 = func_0x015fd258(param_2,0);
    iVar2 = func_0x007add8c(**(undefined4 **)(iRam008685c0 + 0x868094),&param_12);
    if ((iVar2 != 0) && (iVar4 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar3 + 0x20)), iVar4 == 0)
       ) {
      uVar1 = func_0x007a0dd8();
      func_0x0079f670(uVar1,0,0);
    }
    if ((uint)piVar3[3] < 4) {
      uVar1 = func_0x007a068c();
      func_0x0079f670(uVar1,0,0);
    }
    iVar4 = iRam008685c4;
    piVar3[7] = iVar2;
    if (((*(byte *)(**(int **)(iVar4 + 0x868100) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar4 + 0x868100) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x027b2fe0(piVar3,0);
    if (((*(byte *)(**(int **)(iRam008685c8 + 0x868138) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam008685c8 + 0x868138) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar10 = 0x868160;
    iVar2 = iVar4;
    piVar9 = unaff_r11;
  }
  *(int *)((int)register0x00000054 + -4) = iVar10;
  *(int **)((int)register0x00000054 + -8) = piVar9;
  *(int *)((int)register0x00000054 + -0xc) = unaff_r10;
  *(int *)((int)register0x00000054 + -0x10) = iVar2;
  if (*(char *)(_UNK_01362ba8 + 0x1362b4c) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01362bac + 0x1362b60),0);
    *(undefined1 *)(_UNK_01362bb0 + 0x1362b74) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_01362bb4 + 0x1362b7c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01362bb4 + 0x1362b7c) + 0x70) == 0)) {
    func_0x00785150();
  }
  *(int *)((int)register0x00000054 + -4) = *(int *)((int)register0x00000054 + -4);
  *(int *)((int)register0x00000054 + -8) = *(int *)((int)register0x00000054 + -8);
  *(int **)((int)register0x00000054 + -0xc) = piVar3;
  *(int *)((int)register0x00000054 + -0x10) = *(int *)((int)register0x00000054 + -0x10);
  if (*(char *)(_UNK_0136e52c + 0x136e45c) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0136e530 + 0x136e470));
    *(undefined1 *)(_UNK_0136e534 + 0x136e484) = 1;
  }
  iVar2 = **(int **)(_UNK_0136e538 + 0x136e48c);
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(&LAB_0136e4b4 + _UNK_0136e53c);
  }
  if (**(char **)(iVar2 + 0x5c) == '\0') {
    return;
  }
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x0136e190(iVar4);
  func_0x0136e2bc();
  if (((*(byte *)(**(int **)(_UNK_0136e540 + 0x136e4fc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0136e540 + 0x136e4fc) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = *(int *)((int)register0x00000054 + -0x10);
  iVar4 = *(int *)((int)register0x00000054 + -0xc);
  *(int *)((int)register0x00000054 + -4) = *(int *)((int)register0x00000054 + -4);
  *(int *)((int)register0x00000054 + -8) = *(int *)((int)register0x00000054 + -8);
  *(int *)((int)register0x00000054 + -0xc) = unaff_r9;
  *(float *)((int)register0x00000054 + -0x10) = unaff_r8;
  *(int **)((int)register0x00000054 + -0x14) = unaff_r7;
  *(int *)((int)register0x00000054 + -0x18) = iVar7;
  *(int *)((int)register0x00000054 + -0x1c) = iVar4;
  *(int *)((int)register0x00000054 + -0x20) = iVar2;
  if (*(char *)(_UNK_0280c820 + 0x280c730) == '\0') {
    func_0x02aeca40(**(undefined4 **)(_UNK_0280c824 + 0x280c744),0,0);
    *(undefined1 *)(_UNK_0280c828 + 0x280c758) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_0280c82c + 0x280c760) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0280c82c + 0x280c760) + 0x70) == 0)) {
    func_0x02aecb18();
  }
  piVar9 = (int *)func_0x0280bc94();
  if (piVar9 == (int *)0x0) {
    func_0x02aecb3c(0);
  }
  iVar2 = *piVar9;
  if (*(ushort *)(iVar2 + 0xb6) != 0) {
    uVar6 = 0;
    do {
      if (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar6 * 8) ==
          **(int **)(_UNK_0280c830 + 0x280c7a4)) {
        puVar5 = (undefined4 *)
                 (iVar2 + *(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar6 * 8 + 4) * 8 + 0xd8);
        goto LAB_0280c7f8;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(ushort *)(iVar2 + 0xb6));
  }
  puVar5 = (undefined4 *)func_0x02aeca64(piVar9,**(int **)(_UNK_0280c830 + 0x280c7a4),3);
LAB_0280c7f8:
  pcVar8 = (code *)*puVar5;
  *(undefined4 *)((int)register0x00000054 + -0x28) = puVar5[1];
  (*pcVar8)(piVar9,0,uVar1,0);
  return;
}


