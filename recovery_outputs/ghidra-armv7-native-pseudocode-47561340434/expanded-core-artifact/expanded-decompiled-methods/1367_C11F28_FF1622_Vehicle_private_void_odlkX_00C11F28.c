/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC11F28
 * Type: Vehicle
 * IL2CPP signature: private void odlkX(ref GameObject tpIcZ|) { }
 * Ghidra function: FF1622_Vehicle_private_void_odlkX_00C11F28
 * Function entry: 00c11f28
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_private_void_odlkX_00C11F28(void)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 *puVar8;
  int unaff_r11;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 uStack0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 uStack00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 uStack00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  
  func_0x00fc0888();
  iVar4 = _UNK_00c12384;
  *(undefined4 *)(unaff_r4 + 0x30) = unaff_r5;
  uVar3 = func_0x007ade20(**(undefined4 **)(iVar4 + 0xc11f40));
  func_0x01f59fec(uVar3,1,0,0);
  iVar4 = _UNK_00c12388;
  *(undefined4 *)(unaff_r4 + 0x34) = uVar3;
  iVar4 = func_0x007ade20(**(undefined4 **)(iVar4 + 0xc11f68));
  func_0x00fc0894(iVar4,**(undefined4 **)(_UNK_00c1238c + 0xc11f7c));
  uVar3 = *(undefined4 *)(*(int *)(**(int **)(_UNK_00c12390 + 0xc11f98) + 0x5c) + 0x29a0);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00fc08a0(iVar4,0x72,uVar3,**(undefined4 **)(_UNK_00c12394 + 0xc11fc0));
  uVar3 = *(undefined4 *)(*(int *)(**(int **)(_UNK_00c12398 + 0xc11fdc) + 0x5c) + 0x29a4);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00fc08a0(iVar4,0x77,uVar3,**(undefined4 **)(_UNK_00c1239c + 0xc12004));
  iVar2 = _UNK_00c123a0;
  *(int *)(unaff_r4 + 0x38) = iVar4;
  iVar4 = **(int **)(iVar2 + 0xc1201c);
  if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
    func_0x00785150();
    iVar4 = **(int **)(_UNK_00c123a4 + 0xc12044);
  }
  iVar2 = _UNK_00c123a8;
  uVar1 = _UNK_00c12368;
  uVar3 = **(undefined4 **)(iVar4 + 0x5c);
  *(undefined8 *)(unaff_r4 + 0x54) = _UNK_00c12360;
  *(undefined8 *)(unaff_r4 + 0x5c) = uVar1;
  *(undefined4 *)(unaff_r4 + 0x50) = uVar3;
  piVar6 = *(int **)(iVar2 + 0xc12070);
  *(undefined4 *)(unaff_r4 + 100) = 0x3f800000;
  *(undefined4 *)(unaff_r4 + 0x68) = 0x3f800000;
  *(undefined1 *)(unaff_r4 + 0x84) = 1;
  iVar4 = *piVar6;
  if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
    func_0x00785150();
    iVar4 = **(int **)(FF1622_Vehicle_private_void_mMkF_00C120A8 + _UNK_00c123ac);
  }
  piVar6 = *(int **)(_UNK_00c123b0 + 0xc120b8);
  *(undefined4 *)(unaff_r4 + 0x90) = **(undefined4 **)(iVar4 + 0x5c);
  if (((*(byte *)(*piVar6 + 0xbf) & 2) != 0) && (*(int *)(*piVar6 + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x029f82d0(unaff_r11 + -0x24,0);
  uVar3 = *(undefined4 *)(unaff_r11 + -0x20);
  uVar7 = *(undefined4 *)(unaff_r11 + -0x1c);
  *(undefined4 *)(unaff_r4 + 0xa4) = *(undefined4 *)(unaff_r11 + -0x24);
  *(undefined4 *)(unaff_r4 + 0xa8) = uVar3;
  *(undefined4 *)(unaff_r4 + 0xac) = uVar7;
  func_0x029f82d0(&uStack00000030,0);
  *(undefined4 *)(unaff_r4 + 0xb0) = uStack00000030;
  *(undefined4 *)(unaff_r4 + 0xb4) = in_stack_00000034;
  *(undefined4 *)(unaff_r4 + 0xb8) = in_stack_00000038;
  func_0x029f82d0(&uStack00000024,0);
  puVar5 = *(undefined4 **)(_UNK_00c123b4 + 0xc12138);
  *(undefined4 *)(unaff_r4 + 0xbc) = uStack00000024;
  *(undefined4 *)(unaff_r4 + 0xc0) = in_stack_00000028;
  *(undefined4 *)(unaff_r4 + 0xc4) = in_stack_0000002c;
  *(undefined4 *)(unaff_r4 + 0xd8) = 4;
  uVar3 = func_0x007ade20(*puVar5);
  func_0x00e6ba80(uVar3,0);
  iVar4 = _UNK_00c123b8;
  *(undefined4 *)(unaff_r4 + 0x108) = uVar3;
  puVar5 = *(undefined4 **)(iVar4 + 0xc12164);
  uVar3 = func_0x007ade20(*puVar5);
  puVar8 = *(undefined4 **)(_UNK_00c123bc + 0xc12178);
  func_0x00fc08ac(uVar3,*puVar8);
  *(undefined4 *)(unaff_r4 + 0x110) = uVar3;
  func_0x029f82d0(&uStack00000018,0);
  *(undefined4 *)(unaff_r4 + 0x114) = uStack00000018;
  *(undefined4 *)(unaff_r4 + 0x118) = in_stack_0000001c;
  *(undefined4 *)(unaff_r4 + 0x11c) = in_stack_00000020;
  uVar3 = func_0x007ade20(*puVar5);
  func_0x00fc08ac(uVar3,*puVar8);
  *(undefined4 *)(unaff_r4 + 0x120) = uVar3;
  func_0x029f82d0(&uStack0000000c,0);
  *(undefined4 *)(unaff_r4 + 0x124) = uStack0000000c;
  *(undefined4 *)(unaff_r4 + 0x128) = in_stack_00000010;
  *(undefined4 *)(unaff_r4 + 300) = in_stack_00000014;
  func_0x029f82d0();
  puVar5 = *(undefined4 **)(_UNK_00c123c0 + 0xc121f4);
  *(undefined4 *)(unaff_r4 + 0x130) = in_stack_00000000;
  *(undefined4 *)(unaff_r4 + 0x134) = in_stack_00000004;
  *(undefined4 *)(unaff_r4 + 0x138) = in_stack_00000008;
  *(undefined1 *)(unaff_r4 + 0x140) = 1;
  uVar3 = func_0x007ade20(*puVar5);
  puVar8 = *(undefined4 **)(_UNK_00c123c4 + 0xc12214);
  func_0x00fc0708(uVar3,*puVar8);
  *(undefined4 *)(unaff_r4 + 0x14c) = uVar3;
  uVar3 = func_0x007ade20(*puVar5);
  func_0x00fc0708(uVar3,*puVar8);
  *(undefined1 *)(unaff_r4 + 0x154) = 1;
  *(undefined4 *)(unaff_r4 + 0x150) = uVar3;
  func_0x0058f178(unaff_r4 + 0x16c,0x18,0xff);
  uVar3 = func_0x01bff788(0x3f800000,0);
  *(undefined4 *)(unaff_r4 + 0x184) = uVar3;
  uVar3 = func_0x01bff788(0x3f800000,0);
  *(undefined4 *)(unaff_r4 + 0x188) = uVar3;
  uVar3 = func_0x01bff788(0x3f800000,0);
  *(undefined4 *)(unaff_r4 + 0x18c) = uVar3;
  uVar3 = func_0x01bff788(0x3f800000,0);
  *(undefined4 *)(unaff_r4 + 400) = uVar3;
  uVar3 = func_0x01bff788(0x3f800000,0);
  *(undefined4 *)(unaff_r4 + 0x194) = uVar3;
  uVar3 = func_0x01bff788(0x3f800000,0);
  *(undefined4 *)(unaff_r4 + 0x198) = uVar3;
  uVar3 = func_0x01bff788(0x3f800000,0);
  *(undefined4 *)(unaff_r4 + 0x19c) = uVar3;
  uVar3 = func_0x01bff788(0x3f800000,0);
  iVar4 = _UNK_00c123c8;
  *(undefined4 *)(unaff_r4 + 0x1a0) = uVar3;
  puVar5 = *(undefined4 **)(iVar4 + 0xc122d8);
  uVar3 = func_0x007ade20(*puVar5);
  func_0x01e7fe18(uVar3,0);
  *(undefined4 *)(unaff_r4 + 0x1c0) = uVar3;
  uVar3 = func_0x007ade20(*puVar5);
  func_0x01e7fe18(uVar3,0);
  iVar4 = _UNK_00c123cc;
  *(undefined4 *)(unaff_r4 + 0x1c4) = uVar3;
  puVar5 = *(undefined4 **)(iVar4 + 0xc12320);
  *(undefined4 *)(unaff_r4 + 0x210) = 0x41a00000;
  *(undefined4 *)(unaff_r4 + 0x214) = 0x41f00000;
  uVar3 = func_0x007ade20(*puVar5);
  func_0x00fc08b8(uVar3,**(undefined4 **)(_UNK_00c123d0 + 0xc1233c));
  *(undefined4 *)(unaff_r4 + 0x218) = uVar3;
  func_0x00feb7e0();
  return;
}


