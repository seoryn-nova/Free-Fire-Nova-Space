/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x862B2C
 * Type: Player
 * IL2CPP signature: public void PlayAnimation(ResourceID ^`QEUlJ) { }
 * Ghidra function: FF1622_Player_public_void_PlayAnimation_00862B2C
 * Function entry: 00862b2c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_PlayAnimation_00862B2C(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 extraout_r1;
  int unaff_r4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int unaff_r11;
  bool in_ZR;
  undefined8 uVar8;
  undefined4 uStack00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 uStack00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  func_0x00f0efe8();
  iVar5 = *(int *)(unaff_r4 + 0x66c);
  iVar1 = **(int **)(_UNK_00863374 + 0x862b58);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_00863378 + 0x862b80);
  }
  uVar6 = *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0xa4);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
    iVar1 = **(int **)(FF1622_Player_public_void_UpdateBuffBehaivor_00862BA0 + _UNK_0086337c + 4);
  }
  *(undefined4 *)(iVar5 + 0x2c) = uVar6;
  iVar5 = *(int *)(unaff_r4 + 0x66c);
  uVar6 = *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0xa8);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar5 + 0x28) = uVar6;
  iVar1 = func_0x00809b00();
  if (iVar1 == 1) {
    if (((*(byte *)(**(int **)(_UNK_0086338c + 0x862be4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086338c + 0x862be4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x01731450(0);
    uVar6 = *(undefined4 *)(*(int *)(**(int **)(_UNK_00863390 + 0x862c24) + 0x5c) + 0x2258);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0174501c(iVar1,uVar6,0x3f59999a,0);
    if (*(int *)(unaff_r4 + 0x398) == 0) {
      if (((*(byte *)(**(int **)(_UNK_00863394 + 0x862c70) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00863394 + 0x862c70) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x01731450(0);
      uVar6 = *(undefined4 *)(*(int *)(**(int **)(_UNK_00863398 + 0x862cb0) + 0x5c) + 0x232c);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uVar6 = func_0x017314dc(iVar1,uVar6,0x3f800000,0);
      *(undefined4 *)(unaff_r4 + 0x398) = uVar6;
    }
    if (((*(byte *)(**(int **)(_UNK_0086339c + 0x862cf0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086339c + 0x862cf0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011c1d94(0);
    uVar6 = func_0x007b3b9c(**(undefined4 **)(_UNK_008633a0 + 0x862d28),0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar1,0x34,uVar6,0);
    uVar8 = func_0x011c46dc(0);
    uVar6 = (undefined4)((ulonglong)uVar8 >> 0x20);
    if ((int)uVar8 == 0) {
      func_0x0079f71c(0);
      uVar6 = extraout_r1;
    }
    func_0x01e96e2c((int)uVar8,uVar6,0x10,0);
    iVar1 = func_0x011df704(0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00d510a8(iVar1,3,1);
    iVar1 = func_0x011df704(0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x01f20194(iVar1,3,**(undefined4 **)(_UNK_008633a4 + 0x862df0));
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00d9cab8(iVar1,4,0);
    iVar5 = func_0x011c1d94(0);
    iVar1 = func_0x007b3b9c(**(undefined4 **)(_UNK_008633a8 + 0x862e38),0);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    uVar6 = 0x36;
  }
  else {
    if (((*(byte *)(**(int **)(_UNK_00863380 + 0x862e74) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00863380 + 0x862e74) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011e2510(0);
    if ((iVar1 != 1) || (iVar1 = func_0x0082ad38(), iVar1 != 1)) goto LAB_00862f70;
    if (((*(byte *)(**(int **)(_UNK_00863384 + 0x862ebc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00863384 + 0x862ebc) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar5 = func_0x011c1d94(0);
    iVar1 = func_0x007b3b9c(**(undefined4 **)(_UNK_00863388 + 0x862ef4),1);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x007ae0cc();
    if (iVar2 == 0) {
      uVar6 = func_0x007a0dd8();
      func_0x0079f670(uVar6,0,0);
    }
    if (*(int *)(iVar1 + 0xc) == 0) {
      uVar6 = func_0x007a068c();
      func_0x0079f670(uVar6,0,0);
    }
    *(int *)(iVar1 + 0x10) = unaff_r4;
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    uVar6 = 0x4d;
  }
  func_0x01f6eac0(iVar5,uVar6,iVar1,0);
LAB_00862f70:
  uVar6 = *(undefined4 *)(*(int *)(**(int **)(_UNK_008633ac + 0x862f80) + 0x5c) + 0x19fc);
  iVar1 = func_0x01f6d890();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar3 = func_0x00bce874(iVar1,0);
  if (((*(byte *)(**(int **)(_UNK_008633b0 + 0x862fc8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008633b0 + 0x862fc8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01f98ef0(uVar6,uVar3,0,0);
  *(int *)(unaff_r4 + 0x3ec) = iVar1;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar6 = func_0x02090a88(iVar1,**(undefined4 **)(_UNK_008633b4 + 0x863038));
  iVar1 = _UNK_008633b8;
  *(undefined4 *)(unaff_r4 + 0x3f0) = uVar6;
  uVar6 = *(undefined4 *)(unaff_r4 + 0x3c8);
  iVar1 = **(int **)(iVar1 + 0x863054);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_008633bc + 0x86307c);
  }
  iVar1 = func_0x01f91f84(uVar6,**(undefined4 **)(iVar1 + 0x5c),0);
  if (iVar1 == 1) {
    iVar1 = *(int *)(unaff_r4 + 0x3f0);
    if (((*(byte *)(**(int **)(_UNK_008633c0 + 0x8630a8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008633c0 + 0x8630a8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar5 = func_0x027d5e2c(**(undefined4 **)(_UNK_008633c4 + 0x8630d0));
    uVar6 = *(undefined4 *)(unaff_r4 + 0x3c8);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    piVar7 = (int *)0x0;
    piVar4 = (int *)func_0x01f946d8(iVar5,uVar6,0,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    if ((piVar4 != (int *)0x0) && (piVar7 = piVar4, *piVar4 != **(int **)(_UNK_008633c8 + 0x863138))
       ) {
      piVar7 = (int *)0x0;
    }
    func_0x008126fc(iVar1,piVar7);
  }
  iVar1 = *(int *)(unaff_r4 + 0x3ec);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x02812ee8(iVar1,0);
  func_0x01f6d938(unaff_r11 + -0x24);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce01c(iVar1,*(undefined4 *)(unaff_r11 + -0x24),*(undefined4 *)(unaff_r11 + -0x20),
                  *(undefined4 *)(unaff_r11 + -0x1c));
  iVar1 = *(int *)(unaff_r4 + 0x3ec);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x02812ee8(iVar1,0);
  func_0x01f6db78(unaff_r11 + -0x34);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce448(iVar1,*(undefined4 *)(unaff_r11 + -0x34),*(undefined4 *)(unaff_r11 + -0x30),
                  *(undefined4 *)(unaff_r11 + -0x2c));
  iVar1 = func_0x01f6d890();
  iVar5 = *(int *)(unaff_r4 + 0x3f0);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  uVar6 = *(undefined4 *)(iVar5 + 0xc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce544(iVar1,uVar6,0);
  iVar1 = func_0x01f6d890();
  if (((*(byte *)(**(int **)(_UNK_008633cc + 0x863270) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008633cc + 0x863270) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfec(&uStack00000030,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bcdff8(iVar1,uStack00000030,in_stack_00000034,in_stack_00000038);
  iVar1 = func_0x01f6d890();
  if (((*(byte *)(**(int **)(_UNK_008633d0 + 0x8632dc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008633d0 + 0x8632dc) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfbc(&uStack00000020,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce004(iVar1,uStack00000020,in_stack_00000024,in_stack_00000028);
  iVar1 = *(int *)(unaff_r4 + 0x210);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x010069b0(iVar1,0);
  func_0x00862598();
  return;
}


