/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x86D068
 * Type: Player
 * IL2CPP signature: public virtual void ForceUpdateAnimatorUMAChangeCallBack(UMAData QmG~NaB) { }
 * Ghidra function: FF1622_Player_public_virtual_void_ForceUpdateAnimatorUMAChangeCallBack_0086D068
 * Function entry: 0086d068
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_virtual_void_ForceUpdateAnimatorUMAChangeCallBack_0086D068(int param_1)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  float fVar8;
  undefined4 extraout_r1;
  int *unaff_r4;
  undefined8 *unaff_r9;
  int unaff_r11;
  float fVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 uStack0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 uStack00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 uStack00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 uStack00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 uStack0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined4 uStack00000058;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000060;
  undefined4 uStack00000064;
  float in_stack_00000068;
  undefined4 in_stack_0000006c;
  
  if (((*(byte *)(param_1 + 0xbf) & 2) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x011c1d94(0);
  uVar3 = func_0x007b3b9c(**(undefined4 **)(_UNK_0086e058 + 0x86d0a0),0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar2,0x150,uVar3,0);
  (**(code **)(*unaff_r4 + 0x778))();
  iVar2 = unaff_r4[0x84];
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01002358(iVar2,0);
  *(undefined1 *)(unaff_r4 + 0x9a) = 0;
  func_0x00820708();
  iVar2 = func_0x00809b00();
  if (iVar2 == 1) {
    piVar4 = (int *)func_0x00825d84();
    if ((piVar4 != (int *)0x0) &&
       (iVar2 = (**(code **)(*piVar4 + 0x3f8))(piVar4,*(undefined4 *)(*piVar4 + 0x3fc)), iVar2 == 1)
       ) {
      (**(code **)(*piVar4 + 0x140))(piVar4,*(undefined4 *)(*piVar4 + 0x144));
    }
    if (((*(byte *)(**(int **)(_UNK_0086e05c + 0x86d178) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086e05c + 0x86d178) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar12 = func_0x011c46dc(0);
    uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
    if ((int)uVar12 == 0) {
      func_0x0079f71c(0);
      uVar3 = extraout_r1;
    }
    func_0x01e96e2c((int)uVar12,uVar3,0x2000,0);
    iVar5 = func_0x011c1d94(0);
    piVar4 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_0086e060 + 0x86d1e4),1);
    iVar2 = _UNK_0086e064;
    *(undefined4 *)(unaff_r11 + -0x60) = 2;
    iVar2 = func_0x007add8c(**(undefined4 **)
                              (
                              FF1622_Player_public_virtual_Dictionary_int_int_GetGameControlMappingToSkillIndexMap_0086D204
                              + iVar2),unaff_r11 + -0x60);
    if (piVar4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar2 != 0) && (iVar6 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar4 + 0x20)), iVar6 == 0)
       ) {
      uVar3 = func_0x007a0dd8();
      func_0x0079f670(uVar3,0,0);
    }
    if (piVar4[3] == 0) {
      uVar3 = func_0x007a068c();
      func_0x0079f670(uVar3,0,0);
    }
    piVar4[4] = iVar2;
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar5,0x33,piVar4,0);
    uVar3 = func_0x0082099c();
    if (((*(byte *)(**(int **)(_UNK_0086e068 + 0x86d2a8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086e068 + 0x86d2a8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x00bcdf38(uVar3,0,0);
    if (iVar2 == 1) {
      iVar2 = func_0x0082099c();
      iVar5 = **(int **)(_UNK_0086e06c + 0x86d2f4);
      if (((*(byte *)(iVar5 + 0xbf) & 2) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
        func_0x00785150();
        iVar5 = **(int **)(_UNK_0086e070 + 0x86d31c);
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar5 + 0x5c) + 0x20);
      uVar10 = *(undefined4 *)(*(int *)(iVar5 + 0x5c) + 0x24);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00f13148(iVar2,uVar10,uVar3,0);
    }
  }
  func_0x008240e8();
  piVar4 = (int *)func_0x00825d84();
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x270))(piVar4,1,*(undefined4 *)(*piVar4 + 0x274));
  }
  piVar4 = (int *)unaff_r4[0x82];
  iVar2 = **(int **)(_UNK_0086e074 + 0x86d390);
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(_UNK_0086e078 + 0x86d3b8);
  }
  uVar3 = *(undefined4 *)(*(int *)(iVar2 + 0x5c) + 0x94);
  if (piVar4 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  (**(code **)(*piVar4 + 0xe8))(piVar4,uVar3,0,0);
  iVar2 = unaff_r4[0x104];
  if (((*(byte *)(**(int **)(_UNK_0086e07c + 0x86d410) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086e07c + 0x86d410) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x00bcdfc8(iVar2,0,0);
  if (iVar2 != 1) goto LAB_0086dbc0;
  if (((*(byte *)(**(int **)(_UNK_0086e080 + 0x86d450) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086e080 + 0x86d450) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x027d5e2c(**(undefined4 **)(_UNK_0086e084 + 0x86d478));
  uVar3 = *(undefined4 *)(*(int *)(**(int **)(_UNK_0086e088 + 0x86d490) + 0x5c) + 0x1a08);
  iVar5 = func_0x01f6d890();
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  uVar10 = func_0x00bce874(iVar5,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  piVar4 = (int *)func_0x01f9431c(iVar2,uVar3,uVar10,0);
  if (piVar4 == (int *)0x0) {
LAB_0086d538:
    unaff_r4[0x104] = 0;
    func_0x0079f71c(0);
    piVar4 = (int *)0x0;
  }
  else {
    if (*piVar4 != **(int **)(_UNK_0086e08c + 0x86d504)) {
      func_0x007d5514(unaff_r11 + -0x60,*(undefined4 *)(*piVar4 + 0x20));
      uVar3 = func_0x007a0650(*(undefined4 *)(unaff_r11 + -0x60));
      func_0x0079f670(uVar3,0,0);
      func_0x007dba24(unaff_r11 + -0x60);
      goto LAB_0086d538;
    }
    unaff_r4[0x104] = (int)piVar4;
  }
  iVar2 = func_0x02812ee8(piVar4,0);
  if (((*(byte *)(**(int **)(_UNK_0086e090 + 0x86d56c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086e090 + 0x86d56c) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfec(&uStack00000064,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bcdff8(iVar2,uStack00000064,in_stack_00000068,in_stack_0000006c);
  iVar2 = unaff_r4[0x104];
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x02812ee8(iVar2,0);
  if (((*(byte *)(**(int **)(_UNK_0086e094 + 0x86d5ec) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086e094 + 0x86d5ec) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfbc(unaff_r11 + -0x60,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce004(iVar2,*(undefined4 *)(unaff_r11 + -0x60),*(undefined4 *)(unaff_r11 + -0x5c),
                  *(undefined4 *)(unaff_r11 + -0x58));
  iVar2 = unaff_r4[0x104];
  uVar12 = *(undefined8 *)(unaff_r4 + 0x1e);
  uVar11 = *(undefined8 *)(unaff_r4 + 0x20);
  *unaff_r9 = *(undefined8 *)(unaff_r4 + 0x1c);
  unaff_r9[1] = uVar12;
  unaff_r9[2] = uVar11;
  uVar3 = func_0x008a5d70();
  if (((*(byte *)(**(int **)(_UNK_0086e098 + 0x86d678) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086e098 + 0x86d678) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar3 = func_0x027a5c5c(uVar3,**(undefined4 **)(_UNK_0086e09c + 0x86d6a4),0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce70c(iVar2,uVar3,0);
  iVar2 = unaff_r4[0x104];
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x02090a88(iVar2,**(undefined4 **)(_UNK_0086e0a0 + 0x86d6f0));
  unaff_r4[0x105] = iVar2;
  iVar2 = func_0x00809b00();
  if (iVar2 == 1) {
    iVar2 = unaff_r4[0x106];
    if (((*(byte *)(**(int **)(_UNK_0086e0a4 + 0x86d71c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086e0a4 + 0x86d71c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x00bcdfc8(iVar2,0,0);
    if (iVar2 == 0) {
      piVar4 = (int *)unaff_r4[0x106];
    }
    else {
      if (((*(byte *)(**(int **)(_UNK_0086e0a8 + 0x86d75c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0086e0a8 + 0x86d75c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x027d5e2c(**(undefined4 **)(_UNK_0086e0ac + 0x86d784));
      iVar5 = unaff_r4[0x104];
      uVar3 = *(undefined4 *)(*(int *)(**(int **)(_UNK_0086e0b0 + 0x86d7a0) + 0x5c) + 0x2c9c);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      uVar10 = func_0x02812ee8(iVar5,0);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      piVar7 = (int *)func_0x01f9431c(iVar2,uVar3,uVar10,0);
      piVar4 = (int *)0x0;
      if (piVar7 != (int *)0x0) {
        if (*piVar7 == **(int **)(_UNK_0086e0b4 + 0x86d804)) {
          piVar4 = piVar7;
        }
        else {
          func_0x007d5514(unaff_r11 + -0x60,*(undefined4 *)(*piVar7 + 0x20));
          uVar3 = func_0x007a0650(*(undefined4 *)(unaff_r11 + -0x60));
          func_0x0079f670(uVar3,0,0);
          func_0x007dba24(unaff_r11 + -0x60);
          piVar4 = (int *)0x0;
        }
      }
      unaff_r4[0x106] = (int)piVar4;
    }
    if (piVar4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x02812ee8(piVar4,0);
    if (((*(byte *)(**(int **)(_UNK_0086e0b8 + 0x86d87c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086e0b8 + 0x86d87c) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfec(&uStack00000064,0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bcdff8(iVar2,uStack00000064,in_stack_00000068,in_stack_0000006c);
    iVar2 = unaff_r4[0x106];
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x02812ee8(iVar2,0);
    if (((*(byte *)(**(int **)(_UNK_0086e0bc + 0x86d8fc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086e0bc + 0x86d8fc) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfbc(unaff_r11 + -0x60,0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce004(iVar2,*(undefined4 *)(unaff_r11 + -0x60),*(undefined4 *)(unaff_r11 + -0x5c),
                    *(undefined4 *)(unaff_r11 + -0x58));
    iVar2 = unaff_r4[0x107];
    if (((*(byte *)(**(int **)(_UNK_0086e0c0 + 0x86d960) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086e0c0 + 0x86d960) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x00bcdfc8(iVar2,0,0);
    if (iVar2 == 0) {
      piVar4 = (int *)unaff_r4[0x107];
    }
    else {
      if (((*(byte *)(**(int **)(_UNK_0086e0c4 + 0x86d9a0) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0086e0c4 + 0x86d9a0) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x027d5e2c(**(undefined4 **)(_UNK_0086e0c8 + 0x86d9c8));
      iVar5 = unaff_r4[0x105];
      uVar3 = *(undefined4 *)(*(int *)(**(int **)(_UNK_0086e0cc + 0x86d9e4) + 0x5c) + 0x2ca0);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      uVar10 = *(undefined4 *)(iVar5 + 0x14);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      piVar7 = (int *)func_0x01f9431c(iVar2,uVar3,uVar10,0);
      piVar4 = (int *)0x0;
      if (piVar7 != (int *)0x0) {
        if (*piVar7 == **(int **)(_UNK_0086e0d0 + 0x86da3c)) {
          piVar4 = piVar7;
        }
        else {
          func_0x007d5514(unaff_r11 + -0x60,*(undefined4 *)(*piVar7 + 0x20));
          uVar3 = func_0x007a0650(*(undefined4 *)(unaff_r11 + -0x60));
          func_0x0079f670(uVar3,0,0);
          func_0x007dba24(unaff_r11 + -0x60);
          piVar4 = (int *)0x0;
        }
      }
      unaff_r4[0x107] = (int)piVar4;
    }
    if (piVar4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x02812ee8(piVar4,0);
    if (((*(byte *)(**(int **)(_UNK_0086e0d4 + 0x86daec) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086e0d4 + 0x86daec) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfec(&uStack00000064,0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bcdff8(iVar2,uStack00000064,in_stack_00000068,in_stack_0000006c);
    iVar2 = unaff_r4[0x107];
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x02812ee8(iVar2,0);
    if (((*(byte *)(**(int **)(_UNK_0086e0d8 + 0x86db6c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086e0d8 + 0x86db6c) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfbc(unaff_r11 + -0x60,0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce004(iVar2,*(undefined4 *)(unaff_r11 + -0x60),*(undefined4 *)(unaff_r11 + -0x5c),
                    *(undefined4 *)(unaff_r11 + -0x58));
  }
LAB_0086dbc0:
  iVar2 = unaff_r4[0x104];
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar2,1,0);
  func_0x00825534();
  iVar2 = unaff_r4[0xb4];
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01694500(&uStack00000064,iVar2,0);
  uVar10 = in_stack_0000006c;
  fVar1 = in_stack_00000068;
  uVar3 = uStack00000064;
  if (((*(byte *)(**(int **)(_UNK_0086e0dc + 0x86dc20) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086e0dc + 0x86dc20) + 0x70) == 0)) {
    func_0x00785150();
  }
  fVar8 = (float)func_0x011df334(0);
  fVar9 = (float)unaff_r4[0xb6];
  if (((*(byte *)(**(int **)(_UNK_0086e0e0 + 0x86dc60) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086e0e0 + 0x86dc60) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce358(0,fVar8 - fVar9,0);
  if (((*(byte *)(**(int **)(_UNK_0086e0e4 + 0x86dca0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086e0e4 + 0x86dca0) + 0x70) == 0)) {
    func_0x00785150();
  }
  if (((*(byte *)(**(int **)(_UNK_0086e0ec + 0x86dcdc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086e0ec + 0x86dcdc) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfa4(&uStack00000058,uVar3,fVar1,uVar10);
  func_0x00bcdfa4(&uStack0000004c,uStack00000058,in_stack_0000005c,in_stack_00000060);
  iVar5 = unaff_r4[0xb4];
  iVar2 = unaff_r4[0x105];
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01694168(&uStack00000040,iVar5,0);
  func_0x00bcdfb0(&uStack00000034,uStack00000040,in_stack_00000044,in_stack_00000048);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00d9e334(iVar2,uStack00000034,in_stack_00000038,in_stack_0000003c);
  iVar2 = unaff_r4[0x105];
  fVar8 = fVar1 * _UNK_0086e0f0;
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x0280a17c(iVar2,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce910(iVar2,uVar3,fVar8,uVar10);
  iVar2 = unaff_r4[0x105];
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x14);
  func_0x00bce1a8(&uStack00000028,uVar3,fVar1,uVar10);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce910(iVar2,uStack00000028,in_stack_0000002c,in_stack_00000030);
  iVar2 = unaff_r4[0x105];
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x18);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce910(iVar2,uVar3,fVar1,uVar10);
  iVar2 = unaff_r4[0x105];
  uVar3 = func_0x00809b00();
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00d9e38c(iVar2,uVar3,0);
  iVar2 = func_0x01f6d890();
  iVar5 = unaff_r4[0x105];
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  uVar3 = *(undefined4 *)(iVar5 + 0xc);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce544(iVar2,uVar3,0);
  iVar2 = func_0x01f6d890();
  func_0x00bcdfec(&uStack0000001c,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bcdff8(iVar2,uStack0000001c,in_stack_00000020,in_stack_00000024);
  iVar2 = func_0x01f6d890();
  if (((*(byte *)(**(int **)(_UNK_0086e0f4 + 0x86df90) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086e0f4 + 0x86df90) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfbc(unaff_r11 + -0x60,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce004(iVar2,*(undefined4 *)(unaff_r11 + -0x60),*(undefined4 *)(unaff_r11 + -0x5c),
                  *(undefined4 *)(unaff_r11 + -0x58));
  return;
}


