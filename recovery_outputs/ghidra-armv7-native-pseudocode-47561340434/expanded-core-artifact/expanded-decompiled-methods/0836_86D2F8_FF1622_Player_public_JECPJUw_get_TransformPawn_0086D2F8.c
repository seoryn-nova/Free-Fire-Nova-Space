/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x86D2F8
 * Type: Player
 * IL2CPP signature: public JECPJUw get_TransformPawn() { }
 * Ghidra function: FF1622_Player_public_JECPJUw_get_TransformPawn_0086D2F8
 * Function entry: 0086d2f8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_JECPJUw_get_TransformPawn_0086D2F8(int param_1,uint param_2)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  float fVar7;
  int unaff_r4;
  int unaff_r6;
  undefined4 uVar8;
  undefined8 *unaff_r9;
  int unaff_r11;
  float fVar9;
  undefined8 uVar10;
  undefined8 uVar11;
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
  
  if (((param_2 & 2) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  if (unaff_r6 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00f13148();
  func_0x008240e8();
  piVar2 = (int *)func_0x00825d84();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x270))(piVar2,1,*(undefined4 *)(*piVar2 + 0x274));
  }
  piVar2 = *(int **)(unaff_r4 + 0x208);
  iVar3 = **(int **)(_UNK_0086e074 + 0x86d390);
  if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
    func_0x00785150();
    iVar3 = **(int **)(_UNK_0086e078 + 0x86d3b8);
  }
  uVar8 = *(undefined4 *)(*(int *)(iVar3 + 0x5c) + 0x94);
  if (piVar2 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  (**(code **)(*piVar2 + 0xe8))(piVar2,uVar8,0,0);
  uVar8 = *(undefined4 *)(unaff_r4 + 0x410);
  if (((*(byte *)(**(int **)(_UNK_0086e07c + 0x86d410) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086e07c + 0x86d410) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x00bcdfc8(uVar8,0,0);
  if (iVar3 != 1) goto LAB_0086dbc0;
  if (((*(byte *)(**(int **)(_UNK_0086e080 + 0x86d450) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086e080 + 0x86d450) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x027d5e2c(**(undefined4 **)(_UNK_0086e084 + 0x86d478));
  uVar8 = *(undefined4 *)(*(int *)(**(int **)(_UNK_0086e088 + 0x86d490) + 0x5c) + 0x1a08);
  iVar4 = func_0x01f6d890();
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  uVar5 = func_0x00bce874(iVar4,0);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  piVar2 = (int *)func_0x01f9431c(iVar3,uVar8,uVar5,0);
  if (piVar2 == (int *)0x0) {
LAB_0086d538:
    *(undefined4 *)(unaff_r4 + 0x410) = 0;
    func_0x0079f71c(0);
    piVar2 = (int *)0x0;
  }
  else {
    if (*piVar2 != **(int **)(_UNK_0086e08c + 0x86d504)) {
      func_0x007d5514(unaff_r11 + -0x60,*(undefined4 *)(*piVar2 + 0x20));
      uVar8 = func_0x007a0650(*(undefined4 *)(unaff_r11 + -0x60));
      func_0x0079f670(uVar8,0,0);
      func_0x007dba24(unaff_r11 + -0x60);
      goto LAB_0086d538;
    }
    *(int **)(unaff_r4 + 0x410) = piVar2;
  }
  iVar3 = func_0x02812ee8(piVar2,0);
  if (((*(byte *)(**(int **)(_UNK_0086e090 + 0x86d56c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086e090 + 0x86d56c) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfec(&uStack00000064,0);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bcdff8(iVar3,uStack00000064,in_stack_00000068,in_stack_0000006c);
  iVar3 = *(int *)(unaff_r4 + 0x410);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = func_0x02812ee8(iVar3,0);
  if (((*(byte *)(**(int **)(_UNK_0086e094 + 0x86d5ec) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086e094 + 0x86d5ec) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfbc(unaff_r11 + -0x60,0);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce004(iVar3,*(undefined4 *)(unaff_r11 + -0x60),*(undefined4 *)(unaff_r11 + -0x5c),
                  *(undefined4 *)(unaff_r11 + -0x58));
  iVar3 = *(int *)(unaff_r4 + 0x410);
  uVar10 = *(undefined8 *)(unaff_r4 + 0x78);
  uVar11 = *(undefined8 *)(unaff_r4 + 0x80);
  *unaff_r9 = *(undefined8 *)(unaff_r4 + 0x70);
  unaff_r9[1] = uVar10;
  unaff_r9[2] = uVar11;
  uVar8 = func_0x008a5d70();
  if (((*(byte *)(**(int **)(_UNK_0086e098 + 0x86d678) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086e098 + 0x86d678) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar8 = func_0x027a5c5c(uVar8,**(undefined4 **)(_UNK_0086e09c + 0x86d6a4),0);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce70c(iVar3,uVar8,0);
  iVar3 = *(int *)(unaff_r4 + 0x410);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  uVar8 = func_0x02090a88(iVar3,**(undefined4 **)(_UNK_0086e0a0 + 0x86d6f0));
  *(undefined4 *)(unaff_r4 + 0x414) = uVar8;
  iVar3 = func_0x00809b00();
  if (iVar3 == 1) {
    uVar8 = *(undefined4 *)(unaff_r4 + 0x418);
    if (((*(byte *)(**(int **)(_UNK_0086e0a4 + 0x86d71c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086e0a4 + 0x86d71c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x00bcdfc8(uVar8,0,0);
    if (iVar3 == 0) {
      piVar2 = *(int **)(unaff_r4 + 0x418);
    }
    else {
      if (((*(byte *)(**(int **)(_UNK_0086e0a8 + 0x86d75c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0086e0a8 + 0x86d75c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar3 = func_0x027d5e2c(**(undefined4 **)(_UNK_0086e0ac + 0x86d784));
      iVar4 = *(int *)(unaff_r4 + 0x410);
      uVar8 = *(undefined4 *)(*(int *)(**(int **)(_UNK_0086e0b0 + 0x86d7a0) + 0x5c) + 0x2c9c);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      uVar5 = func_0x02812ee8(iVar4,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      piVar6 = (int *)func_0x01f9431c(iVar3,uVar8,uVar5,0);
      piVar2 = (int *)0x0;
      if (piVar6 != (int *)0x0) {
        if (*piVar6 == **(int **)(_UNK_0086e0b4 + 0x86d804)) {
          piVar2 = piVar6;
        }
        else {
          func_0x007d5514(unaff_r11 + -0x60,*(undefined4 *)(*piVar6 + 0x20));
          uVar8 = func_0x007a0650(*(undefined4 *)(unaff_r11 + -0x60));
          func_0x0079f670(uVar8,0,0);
          func_0x007dba24(unaff_r11 + -0x60);
          piVar2 = (int *)0x0;
        }
      }
      *(int **)(unaff_r4 + 0x418) = piVar2;
    }
    if (piVar2 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar3 = func_0x02812ee8(piVar2,0);
    if (((*(byte *)(**(int **)(_UNK_0086e0b8 + 0x86d87c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086e0b8 + 0x86d87c) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfec(&uStack00000064,0);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bcdff8(iVar3,uStack00000064,in_stack_00000068,in_stack_0000006c);
    iVar3 = *(int *)(unaff_r4 + 0x418);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = func_0x02812ee8(iVar3,0);
    if (((*(byte *)(**(int **)(_UNK_0086e0bc + 0x86d8fc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086e0bc + 0x86d8fc) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfbc(unaff_r11 + -0x60,0);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce004(iVar3,*(undefined4 *)(unaff_r11 + -0x60),*(undefined4 *)(unaff_r11 + -0x5c),
                    *(undefined4 *)(unaff_r11 + -0x58));
    uVar8 = *(undefined4 *)(unaff_r4 + 0x41c);
    if (((*(byte *)(**(int **)(_UNK_0086e0c0 + 0x86d960) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086e0c0 + 0x86d960) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x00bcdfc8(uVar8,0,0);
    if (iVar3 == 0) {
      piVar2 = *(int **)(unaff_r4 + 0x41c);
    }
    else {
      if (((*(byte *)(**(int **)(_UNK_0086e0c4 + 0x86d9a0) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0086e0c4 + 0x86d9a0) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar3 = func_0x027d5e2c(**(undefined4 **)(_UNK_0086e0c8 + 0x86d9c8));
      iVar4 = *(int *)(unaff_r4 + 0x414);
      uVar8 = *(undefined4 *)(*(int *)(**(int **)(_UNK_0086e0cc + 0x86d9e4) + 0x5c) + 0x2ca0);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      uVar5 = *(undefined4 *)(iVar4 + 0x14);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      piVar6 = (int *)func_0x01f9431c(iVar3,uVar8,uVar5,0);
      piVar2 = (int *)0x0;
      if (piVar6 != (int *)0x0) {
        if (*piVar6 == **(int **)(_UNK_0086e0d0 + 0x86da3c)) {
          piVar2 = piVar6;
        }
        else {
          func_0x007d5514(unaff_r11 + -0x60,*(undefined4 *)(*piVar6 + 0x20));
          uVar8 = func_0x007a0650(*(undefined4 *)(unaff_r11 + -0x60));
          func_0x0079f670(uVar8,0,0);
          func_0x007dba24(unaff_r11 + -0x60);
          piVar2 = (int *)0x0;
        }
      }
      *(int **)(unaff_r4 + 0x41c) = piVar2;
    }
    if (piVar2 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar3 = func_0x02812ee8(piVar2,0);
    if (((*(byte *)(**(int **)(_UNK_0086e0d4 + 0x86daec) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086e0d4 + 0x86daec) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfec(&uStack00000064,0);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bcdff8(iVar3,uStack00000064,in_stack_00000068,in_stack_0000006c);
    iVar3 = *(int *)(unaff_r4 + 0x41c);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = func_0x02812ee8(iVar3,0);
    if (((*(byte *)(**(int **)(_UNK_0086e0d8 + 0x86db6c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086e0d8 + 0x86db6c) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfbc(unaff_r11 + -0x60,0);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce004(iVar3,*(undefined4 *)(unaff_r11 + -0x60),*(undefined4 *)(unaff_r11 + -0x5c),
                    *(undefined4 *)(unaff_r11 + -0x58));
  }
LAB_0086dbc0:
  iVar3 = *(int *)(unaff_r4 + 0x410);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar3,1,0);
  func_0x00825534();
  iVar3 = *(int *)(unaff_r4 + 0x2d0);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01694500(&uStack00000064,iVar3,0);
  uVar5 = in_stack_0000006c;
  fVar1 = in_stack_00000068;
  uVar8 = uStack00000064;
  if (((*(byte *)(**(int **)(_UNK_0086e0dc + 0x86dc20) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086e0dc + 0x86dc20) + 0x70) == 0)) {
    func_0x00785150();
  }
  fVar7 = (float)func_0x011df334(0);
  fVar9 = *(float *)(unaff_r4 + 0x2d8);
  if (((*(byte *)(**(int **)(_UNK_0086e0e0 + 0x86dc60) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086e0e0 + 0x86dc60) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce358(0,fVar7 - fVar9,0);
  if (((*(byte *)(**(int **)(_UNK_0086e0e4 + 0x86dca0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086e0e4 + 0x86dca0) + 0x70) == 0)) {
    func_0x00785150();
  }
  if (((*(byte *)(**(int **)(_UNK_0086e0ec + 0x86dcdc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086e0ec + 0x86dcdc) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfa4(&uStack00000058,uVar8,fVar1,uVar5);
  func_0x00bcdfa4(&uStack0000004c,uStack00000058,in_stack_0000005c,in_stack_00000060);
  iVar4 = *(int *)(unaff_r4 + 0x2d0);
  iVar3 = *(int *)(unaff_r4 + 0x414);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01694168(&uStack00000040,iVar4,0);
  func_0x00bcdfb0(&uStack00000034,uStack00000040,in_stack_00000044,in_stack_00000048);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00d9e334(iVar3,uStack00000034,in_stack_00000038,in_stack_0000003c);
  iVar3 = *(int *)(unaff_r4 + 0x414);
  fVar7 = fVar1 * _UNK_0086e0f0;
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = func_0x0280a17c(iVar3,0);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce910(iVar3,uVar8,fVar7,uVar5);
  iVar3 = *(int *)(unaff_r4 + 0x414);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = *(int *)(iVar3 + 0x14);
  func_0x00bce1a8(&uStack00000028,uVar8,fVar1,uVar5);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce910(iVar3,uStack00000028,in_stack_0000002c,in_stack_00000030);
  iVar3 = *(int *)(unaff_r4 + 0x414);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = *(int *)(iVar3 + 0x18);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce910(iVar3,uVar8,fVar1,uVar5);
  iVar3 = *(int *)(unaff_r4 + 0x414);
  uVar8 = func_0x00809b00();
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00d9e38c(iVar3,uVar8,0);
  iVar3 = func_0x01f6d890();
  iVar4 = *(int *)(unaff_r4 + 0x414);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  uVar8 = *(undefined4 *)(iVar4 + 0xc);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce544(iVar3,uVar8,0);
  iVar3 = func_0x01f6d890();
  func_0x00bcdfec(&uStack0000001c,0);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bcdff8(iVar3,uStack0000001c,in_stack_00000020,in_stack_00000024);
  iVar3 = func_0x01f6d890();
  if (((*(byte *)(**(int **)(_UNK_0086e0f4 + 0x86df90) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086e0f4 + 0x86df90) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfbc(unaff_r11 + -0x60,0);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce004(iVar3,*(undefined4 *)(unaff_r11 + -0x60),*(undefined4 *)(unaff_r11 + -0x5c),
                  *(undefined4 *)(unaff_r11 + -0x58));
  return;
}


