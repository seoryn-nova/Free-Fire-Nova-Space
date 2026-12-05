/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x886F4C
 * Type: Player
 * IL2CPP signature: public Vector3 GetSyncStatePos() { }
 * Ghidra function: FF1622_Player_public_Vector3_GetSyncStatePos_00886F4C
 * Function entry: 00886f4c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x00886fb0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00886fe8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00887080: Changing call to branch */
/* WARNING: Possible PIC construction at 0x008870f0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00887220: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00887358: Changing call to branch */
/* WARNING: Possible PIC construction at 0x008873d8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0088742c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00887584: Changing call to branch */
/* WARNING: Possible PIC construction at 0x008875bc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00887928: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00887878: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0088747c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x008874ec: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00887810: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00887774: Changing call to branch */
/* WARNING: Possible PIC construction at 0x008877e4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x008872a8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0088766c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00887ab8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00887a3c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00887c60: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00887da0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00887c14: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00887b68: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00887270: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x008872ac) */
/* WARNING: Removing unreachable block (ram,0x00887778) */
/* WARNING: Removing unreachable block (ram,0x0088787c) */
/* WARNING: Removing unreachable block (ram,0x00887084) */
/* WARNING: Removing unreachable block (ram,0x00886fec) */
/* WARNING: Removing unreachable block (ram,0x00887274) */
/* WARNING: Removing unreachable block (ram,0x00887dbc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_Vector3_GetSyncStatePos_00886F4C(void)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  bool bVar11;
  float fVar12;
  float fVar13;
  float unaff_s16;
  undefined8 uVar14;
  undefined4 uStack00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 uStack0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 uStack00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 uStack00000044;
  float in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined1 uStack00000050;
  
  if (unaff_r10 == 0) {
    iVar4 = unaff_r9[0x19b];
    if (iVar4 == 0) {
      halt_baddata();
    }
    *(undefined4 *)(iVar4 + 0x38) = 0;
    *(undefined4 *)(iVar4 + 0x30) = 0;
    goto LAB_00887330;
  }
  uVar3 = func_0x008529a4();
  bVar11 = uVar3 == 1;
  if (bVar11) {
    uVar3 = (uint)*(byte *)((int)unaff_r9 + 0x551);
  }
  if (!bVar11 || uVar3 != 0) {
    if (unaff_r9[0x19b] == 0) {
      halt_baddata();
    }
    iVar4 = func_0x00c37c88(unaff_r9[0x19b],0);
    if (iVar4 != 1) {
      iVar4 = unaff_r9[0x19b];
      if (iVar4 == 0) {
        halt_baddata();
      }
      uVar9 = *(undefined4 *)(iVar4 + 0x10);
      uVar6 = *(undefined4 *)(iVar4 + 0x14);
      uVar7 = *(undefined4 *)(iVar4 + 0x18);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      if (((*(byte *)(**(int **)(_UNK_00887de4 + 0x8872dc) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00887de4 + 0x8872dc) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bcdfa4(&uStack00000044,uVar9,uVar6,uVar7);
      *(undefined4 *)(iVar4 + 0x30) = uStack00000044;
      *(float *)(iVar4 + 0x34) = in_stack_00000048;
      *(undefined4 *)(iVar4 + 0x38) = in_stack_0000004c;
      goto LAB_00887330;
    }
    func_0x00881bb0(&uStack00000038);
    uVar6 = in_stack_0000003c;
    if (unaff_r9[0x19b] == 0) {
      halt_baddata();
    }
    *(undefined4 *)(unaff_r9[0x19b] + 0x2c) = uStack00000038;
    iVar4 = unaff_r9[0x19b];
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    *(undefined4 *)(iVar4 + 0x28) = uVar6;
    iVar4 = unaff_r9[0x19b];
    if (iVar4 == 0) {
      halt_baddata();
    }
    uVar7 = *(undefined4 *)(iVar4 + 0x10);
    uVar6 = *(undefined4 *)(iVar4 + 0x14);
    uVar9 = *(undefined4 *)(iVar4 + 0x18);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    if (((*(byte *)(**(int **)(_UNK_00887dd4 + 0x88701c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00887dd4 + 0x88701c) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfa4(&uStack00000044,uVar7,uVar6,uVar9);
    *(undefined4 *)(iVar4 + 0x30) = uStack00000044;
    *(float *)(iVar4 + 0x34) = in_stack_00000048;
    *(undefined4 *)(iVar4 + 0x38) = in_stack_0000004c;
    iVar4 = unaff_r9[0x19b];
    if (iVar4 == 0) {
      halt_baddata();
    }
    *(undefined4 *)(iVar4 + 0x34) = *(undefined4 *)(iVar4 + 0x28);
    iVar4 = unaff_r9[0x19b];
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    if (0.0 <= *(float *)(iVar4 + 0x34)) {
LAB_0088723c:
      iVar4 = FF1622_Player_public_void_OnPlayerCurHypeChanged_00881EE0();
      if (iVar4 != 0) goto LAB_00887330;
    }
    else {
      *(undefined4 *)(unaff_r11 + -0x3c) = 0;
      func_0x01f6d938(&uStack00000044);
      uVar7 = in_stack_0000004c;
      fVar12 = in_stack_00000048;
      uVar6 = uStack00000044;
      if (unaff_r9[0x3a] == 0) {
        halt_baddata();
      }
      fVar5 = (float)func_0x00bce1c0(unaff_r9[0x3a],0);
      fVar12 = fVar12 + fVar5 * 0.5;
      if (((*(byte *)(**(int **)(_UNK_00887dd8 + 0x887118) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00887dd8 + 0x887118) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bce364(&uStack00000038,0);
      func_0x00bcdfa4(&uStack0000002c,uStack00000038,in_stack_0000003c,in_stack_00000040);
      func_0x00bcdfb0(&uStack00000020,uVar6,fVar12,uVar7);
      if (((*(byte *)(**(int **)(_UNK_00887ddc + 0x887194) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00887ddc + 0x887194) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar4 = func_0x00cf29f8(uVar6,fVar12,uVar7,uStack00000020);
      if (iVar4 != 1) goto LAB_0088723c;
      func_0x01f6d938(&uStack00000044);
      if (*(int *)(unaff_r11 + -0x3c) == 0) {
        halt_baddata();
      }
      if (_UNK_008875ec <= in_stack_00000048 - *(float *)(*(int *)(unaff_r11 + -0x3c) + 0x18))
      goto LAB_0088723c;
    }
    func_0x00881fac();
    goto LAB_00887330;
  }
  func_0x01f6d9c8(&uStack00000044);
  uVar7 = in_stack_0000004c;
  fVar12 = in_stack_00000048;
  uVar6 = uStack00000044;
  iVar4 = unaff_r9[0x19b];
  if (iVar4 == 0) {
    halt_baddata();
  }
  uVar14 = *(undefined8 *)(iVar4 + 0x10);
  *(undefined4 *)(unaff_r11 + -0x40) = *(undefined4 *)(iVar4 + 0x18);
  *(undefined8 *)(unaff_r11 + -0x48) = uVar14;
  uVar9 = func_0x00bce04c(unaff_r11 + -0x48,0);
  if (((*(byte *)(**(int **)(_UNK_00887de8 + 0x88769c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00887de8 + 0x88769c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x019c86a4(uVar9,0x3727c5ac,0);
  if ((iVar4 == 0) && (iVar4 = func_0x0080f870(), iVar4 == 0)) {
    uVar9 = *(undefined4 *)(unaff_r11 + -0x48);
    if (((*(byte *)(**(int **)(_UNK_00887dec + 0x887958) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00887dec + 0x887958) + 0x70) == 0)) {
      func_0x00785150();
    }
    fVar5 = (float)func_0x019c8510(uVar6,fVar12,uVar7,uVar9);
    iVar4 = **(int **)(_UNK_00887df0 + 0x8879ac);
    if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
      func_0x00785150();
      iVar4 = **(int **)(_UNK_00887df4 + 0x8879d4);
    }
    fVar13 = *(float *)(*(int *)(iVar4 + 0x5c) + 0x60);
    if (((*(byte *)(**(int **)(_UNK_00887df8 + 0x8879e8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00887df8 + 0x8879e8) + 0x70) == 0)) {
      func_0x00785150();
    }
    if (fVar13 * unaff_s16 <= ABS(fVar5)) {
      if (((*(byte *)(**(int **)(_UNK_00887dfc + 0x887afc) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00887dfc + 0x887afc) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x019c9238(fVar5,0);
      func_0x019c8930(&uStack00000044,uVar6,fVar12,uVar7);
      uVar6 = in_stack_0000004c;
      fVar12 = in_stack_00000048;
      uVar7 = uStack00000044;
    }
    else {
      uVar6 = *(undefined4 *)(unaff_r11 + -0x40);
      fVar12 = *(float *)(unaff_r11 + -0x44);
      uVar7 = *(undefined4 *)(unaff_r11 + -0x48);
    }
    if (unaff_r9[0x19b] == 0) {
      halt_baddata();
    }
    uVar9 = *(undefined4 *)(unaff_r9[0x19b] + 0x2c);
    if (((*(byte *)(**(int **)(_UNK_00887e00 + 0x887b7c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00887e00 + 0x887b7c) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bce184(uVar9,0,ABS(fVar5) / _UNK_00887e04,0);
    iVar4 = unaff_r9[0x19b];
    if (((*(byte *)(**(int **)(_UNK_00887e08 + 0x887bd0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00887e08 + 0x887bd0) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfa4(&uStack00000044,uVar7,fVar12,uVar6);
LAB_00887c08:
    if (iVar4 == 0) {
      halt_baddata();
    }
    *(undefined4 *)(iVar4 + 0x30) = uStack00000044;
    *(float *)(iVar4 + 0x34) = in_stack_00000048;
    *(undefined4 *)(iVar4 + 0x38) = in_stack_0000004c;
  }
  else {
    iVar4 = func_0x0080f870();
    if (iVar4 != 1) {
      iVar4 = unaff_r9[0x19b];
      if (((*(byte *)(**(int **)(_UNK_00887e0c + 0x887844) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00887e0c + 0x887844) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bcdfec(&uStack00000044,0);
      goto LAB_00887c08;
    }
    cVar1 = (char)unaff_r9[0x6c];
    bVar11 = cVar1 == '\0';
    if (bVar11) {
      cVar1 = *(char *)((int)unaff_r9 + 0x1b2);
    }
    if (bVar11 && cVar1 == '\0') {
      if (unaff_r9[0x17] == 0) {
        halt_baddata();
      }
      func_0x00bce19c(&uStack00000044,unaff_r9[0x17],0);
      func_0x00bce010(&uStack00000050,uStack00000044,0,in_stack_0000004c);
      func_0x00bce040(&uStack00000038,&uStack00000050,0);
      uVar9 = in_stack_00000040;
      uVar7 = in_stack_0000003c;
      uVar6 = uStack00000038;
      iVar4 = unaff_r9[0x19b];
      iVar10 = func_0x00882f2c();
      if (iVar10 == 1) {
        if (((*(byte *)(**(int **)(_UNK_00887e1c + 0x887ce0) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00887e1c + 0x887ce0) + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x00bcdfec(&uStack00000044,0);
      }
      else {
        iVar10 = unaff_r9[0x83];
        if (iVar10 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00c3e350(iVar10,4,0);
        if (((*(byte *)(**(int **)(_UNK_00887e18 + 0x887d48) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00887e18 + 0x887d48) + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x00bcdfa4(&uStack00000044,uVar6,uVar7,uVar9);
      }
      if (iVar4 == 0) {
        halt_baddata();
      }
      *(undefined4 *)(iVar4 + 0x30) = uStack00000044;
      *(float *)(iVar4 + 0x34) = in_stack_00000048;
      *(undefined4 *)(iVar4 + 0x38) = in_stack_0000004c;
    }
    else {
      iVar10 = unaff_r9[0x19b];
      iVar4 = func_0x00882f2c();
      if (iVar4 == 1) {
        if (((*(byte *)(**(int **)(_UNK_00887e14 + 0x887734) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00887e14 + 0x887734) + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x00bcdfec(&uStack00000044,0);
      }
      else {
        if (unaff_r9[0x83] == 0) {
          halt_baddata();
        }
        func_0x00c3e350(unaff_r9[0x83],4,0);
        if (((*(byte *)(**(int **)(_UNK_00887e10 + 0x887a68) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00887e10 + 0x887a68) + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x00bcdfa4(&uStack00000044,uVar6,fVar12,uVar7);
      }
      if (iVar10 == 0) {
        halt_baddata();
      }
      *(undefined4 *)(iVar10 + 0x30) = uStack00000044;
      *(float *)(iVar10 + 0x34) = in_stack_00000048;
      *(undefined4 *)(iVar10 + 0x38) = in_stack_0000004c;
    }
  }
  func_0x01f6da04();
LAB_00887330:
  cVar1 = (char)unaff_r9[0xcb];
  bVar11 = cVar1 == '\0';
  if (bVar11) {
    cVar1 = *(char *)((int)unaff_r9 + 0x32d);
  }
  if (bVar11 && cVar1 == '\0') {
    iVar4 = unaff_r9[0x19b];
    if (iVar4 == 0) {
      halt_baddata();
    }
    uVar6 = *(undefined4 *)(iVar4 + 0x30);
    uVar7 = *(undefined4 *)(iVar4 + 0x34);
    uVar9 = *(undefined4 *)(iVar4 + 0x38);
    if (((*(byte *)(**(int **)(_UNK_00887e24 + 0x887490) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00887e24 + 0x887490) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfa4(&uStack00000044,uVar6,uVar7,uVar9);
    uVar7 = in_stack_0000004c;
    fVar12 = in_stack_00000048;
    uVar6 = uStack00000044;
    if (unaff_r9[0x19b] == 0) {
      halt_baddata();
    }
    iVar4 = func_0x00c37c88(unaff_r9[0x19b],0);
    if (iVar4 == 1) {
      func_0x01f6d938(&uStack00000044);
      if (((*(byte *)(**(int **)(_UNK_00887e38 + 0x887524) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00887e38 + 0x887524) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bcdfb0(&uStack00000038,uStack00000044,in_stack_00000048,in_stack_0000004c);
      func_0x01f6d974();
    }
    else {
      if (unaff_r10 == 0) {
        iVar4 = unaff_r9[0x19b];
        if (iVar4 == 0) {
          halt_baddata();
        }
        fVar5 = *(float *)(iVar4 + 0x34);
        fVar12 = *(float *)(iVar4 + 0x34);
        iVar10 = **(int **)(_UNK_00887e28 + 0x887798);
        if (((*(byte *)(iVar10 + 0xbf) & 2) != 0) && (*(int *)(iVar10 + 0x70) == 0)) {
          func_0x00785150();
          iVar10 = **(int **)(&LAB_008877c0 + _UNK_00887e2c);
        }
        *(float *)(iVar4 + 0x34) = fVar5 + **(float **)(iVar10 + 0x5c) * unaff_s16;
        if (unaff_r9[0x19b] == 0) {
          halt_baddata();
        }
        fVar12 = (fVar12 + *(float *)(unaff_r9[0x19b] + 0x34)) * unaff_s16 * 0.5;
      }
      else {
        iVar4 = **(int **)(_UNK_00887e30 + 0x887608);
        if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
          func_0x00785150();
          iVar4 = **(int **)(_UNK_00887e34 + 0x887630);
        }
        fVar12 = *(float *)(*(int *)(iVar4 + 0x5c) + 0x2c) + fVar12;
      }
      if (unaff_r9[0x3a] == 0) {
        halt_baddata();
      }
      func_0x00bce9dc(unaff_r9[0x3a],uVar6,fVar12,uVar7);
    }
  }
  iVar4 = unaff_r9[0x19b];
  iVar10 = unaff_r9[0x82];
  if (iVar4 != 0) {
    uVar7 = *(undefined4 *)(iVar4 + 0x30);
    uVar9 = *(undefined4 *)(iVar4 + 0x34);
    uVar6 = *(undefined4 *)(iVar4 + 0x38);
    func_0x01f6d9c8(&uStack00000044);
    if (((*(byte *)(**(int **)(_UNK_00887e3c + 0x887388) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00887e3c + 0x887388) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar6 = func_0x00bce5f8(uVar7,uVar9,uVar6,uStack00000044);
    iVar4 = unaff_r9[0x19b];
    if (iVar4 != 0) {
      uVar7 = *(undefined4 *)(iVar4 + 0x30);
      uVar8 = *(undefined4 *)(iVar4 + 0x34);
      uVar9 = *(undefined4 *)(iVar4 + 0x38);
      func_0x01f6da58(&uStack00000038);
      uVar7 = func_0x00bce5f8(uVar7,uVar8,uVar9,uStack00000038);
      if (iVar10 != 0) {
        func_0x012baa20(iVar10,uVar6,uVar7,0);
        cVar1 = (char)unaff_r9[0xcb];
        bVar11 = cVar1 == '\0';
        if (bVar11) {
          cVar1 = *(char *)((int)unaff_r9 + 0x32d);
        }
        if (bVar11 && cVar1 == '\0') {
          if (unaff_r9[0x3a] == 0) {
            halt_baddata();
          }
          iVar4 = func_0x00bce9e8(unaff_r9[0x3a],0);
          if (iVar4 != 0) {
            return;
          }
          iVar4 = func_0x0080fae8();
          if (iVar4 == 0) {
            if (unaff_r9[0x19b] == 0) {
              halt_baddata();
            }
            uVar2 = func_0x00c37898(unaff_r9[0x19b],0);
            iVar4 = unaff_r9[0x19b];
            *(undefined1 *)(unaff_r9 + 0x40) = uVar2;
            if (iVar4 == 0) {
              halt_baddata();
            }
            *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(iVar4 + 0x30);
            *(undefined4 *)(iVar4 + 0x20) = *(undefined4 *)(iVar4 + 0x34);
            *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(iVar4 + 0x38);
            (**(code **)(*unaff_r9 + 0x778))();
            func_0x00887e48();
          }
          if (((*(byte *)(**(int **)(_UNK_00887e40 + 0x8878dc) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_00887e40 + 0x8878dc) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar4 = func_0x011c1d94(0);
          uVar6 = func_0x007b3b9c(**(undefined4 **)(_UNK_00887e44 + 0x887914),0);
          if (iVar4 == 0) {
            halt_baddata();
          }
          func_0x01f6eac0(iVar4,0x150,uVar6,0);
        }
        return;
      }
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


