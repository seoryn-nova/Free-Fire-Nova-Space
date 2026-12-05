/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC12024
 * Type: Vehicle
 * IL2CPP signature: private void PBoLcc() { }
 * Ghidra function: FF1622_Vehicle_private_void_PBo_Lcc_00C12024
 * Function entry: 00c12024
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_private_void_PBo_Lcc_00C12024(int param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  int unaff_r4;
  undefined4 *puVar7;
  int unaff_r11;
  bool in_ZR;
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
  
  if ((!in_ZR) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
    param_1 = **(int **)(_UNK_00c123a4 + 0xc12044);
  }
  iVar3 = _UNK_00c123a8;
  uVar1 = _UNK_00c12368;
  uVar2 = **(undefined4 **)(param_1 + 0x5c);
  *(undefined8 *)(unaff_r4 + 0x54) = _UNK_00c12360;
  *(undefined8 *)(unaff_r4 + 0x5c) = uVar1;
  *(undefined4 *)(unaff_r4 + 0x50) = uVar2;
  piVar5 = *(int **)(iVar3 + 0xc12070);
  *(undefined4 *)(unaff_r4 + 100) = 0x3f800000;
  *(undefined4 *)(unaff_r4 + 0x68) = 0x3f800000;
  *(undefined1 *)(unaff_r4 + 0x84) = 1;
  iVar3 = *piVar5;
  if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
    func_0x00785150();
    iVar3 = **(int **)(FF1622_Vehicle_private_void_mMkF_00C120A8 + _UNK_00c123ac);
  }
  piVar5 = *(int **)(_UNK_00c123b0 + 0xc120b8);
  *(undefined4 *)(unaff_r4 + 0x90) = **(undefined4 **)(iVar3 + 0x5c);
  if (((*(byte *)(*piVar5 + 0xbf) & 2) != 0) && (*(int *)(*piVar5 + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x029f82d0(unaff_r11 + -0x24,0);
  uVar2 = *(undefined4 *)(unaff_r11 + -0x20);
  uVar6 = *(undefined4 *)(unaff_r11 + -0x1c);
  *(undefined4 *)(unaff_r4 + 0xa4) = *(undefined4 *)(unaff_r11 + -0x24);
  *(undefined4 *)(unaff_r4 + 0xa8) = uVar2;
  *(undefined4 *)(unaff_r4 + 0xac) = uVar6;
  func_0x029f82d0(&uStack00000030,0);
  *(undefined4 *)(unaff_r4 + 0xb0) = uStack00000030;
  *(undefined4 *)(unaff_r4 + 0xb4) = in_stack_00000034;
  *(undefined4 *)(unaff_r4 + 0xb8) = in_stack_00000038;
  func_0x029f82d0(&uStack00000024,0);
  puVar4 = *(undefined4 **)(_UNK_00c123b4 + 0xc12138);
  *(undefined4 *)(unaff_r4 + 0xbc) = uStack00000024;
  *(undefined4 *)(unaff_r4 + 0xc0) = in_stack_00000028;
  *(undefined4 *)(unaff_r4 + 0xc4) = in_stack_0000002c;
  *(undefined4 *)(unaff_r4 + 0xd8) = 4;
  uVar2 = func_0x007ade20(*puVar4);
  func_0x00e6ba80(uVar2,0);
  iVar3 = _UNK_00c123b8;
  *(undefined4 *)(unaff_r4 + 0x108) = uVar2;
  puVar4 = *(undefined4 **)(iVar3 + 0xc12164);
  uVar2 = func_0x007ade20(*puVar4);
  puVar7 = *(undefined4 **)(_UNK_00c123bc + 0xc12178);
  func_0x00fc08ac(uVar2,*puVar7);
  *(undefined4 *)(unaff_r4 + 0x110) = uVar2;
  func_0x029f82d0(&uStack00000018,0);
  *(undefined4 *)(unaff_r4 + 0x114) = uStack00000018;
  *(undefined4 *)(unaff_r4 + 0x118) = in_stack_0000001c;
  *(undefined4 *)(unaff_r4 + 0x11c) = in_stack_00000020;
  uVar2 = func_0x007ade20(*puVar4);
  func_0x00fc08ac(uVar2,*puVar7);
  *(undefined4 *)(unaff_r4 + 0x120) = uVar2;
  func_0x029f82d0(&uStack0000000c,0);
  *(undefined4 *)(unaff_r4 + 0x124) = uStack0000000c;
  *(undefined4 *)(unaff_r4 + 0x128) = in_stack_00000010;
  *(undefined4 *)(unaff_r4 + 300) = in_stack_00000014;
  func_0x029f82d0();
  puVar4 = *(undefined4 **)(_UNK_00c123c0 + 0xc121f4);
  *(undefined4 *)(unaff_r4 + 0x130) = in_stack_00000000;
  *(undefined4 *)(unaff_r4 + 0x134) = in_stack_00000004;
  *(undefined4 *)(unaff_r4 + 0x138) = in_stack_00000008;
  *(undefined1 *)(unaff_r4 + 0x140) = 1;
  uVar2 = func_0x007ade20(*puVar4);
  puVar7 = *(undefined4 **)(_UNK_00c123c4 + 0xc12214);
  func_0x00fc0708(uVar2,*puVar7);
  *(undefined4 *)(unaff_r4 + 0x14c) = uVar2;
  uVar2 = func_0x007ade20(*puVar4);
  func_0x00fc0708(uVar2,*puVar7);
  *(undefined1 *)(unaff_r4 + 0x154) = 1;
  *(undefined4 *)(unaff_r4 + 0x150) = uVar2;
  func_0x0058f178(unaff_r4 + 0x16c,0x18,0xff);
  uVar2 = func_0x01bff788(0x3f800000,0);
  *(undefined4 *)(unaff_r4 + 0x184) = uVar2;
  uVar2 = func_0x01bff788(0x3f800000,0);
  *(undefined4 *)(unaff_r4 + 0x188) = uVar2;
  uVar2 = func_0x01bff788(0x3f800000,0);
  *(undefined4 *)(unaff_r4 + 0x18c) = uVar2;
  uVar2 = func_0x01bff788(0x3f800000,0);
  *(undefined4 *)(unaff_r4 + 400) = uVar2;
  uVar2 = func_0x01bff788(0x3f800000,0);
  *(undefined4 *)(unaff_r4 + 0x194) = uVar2;
  uVar2 = func_0x01bff788(0x3f800000,0);
  *(undefined4 *)(unaff_r4 + 0x198) = uVar2;
  uVar2 = func_0x01bff788(0x3f800000,0);
  *(undefined4 *)(unaff_r4 + 0x19c) = uVar2;
  uVar2 = func_0x01bff788(0x3f800000,0);
  iVar3 = _UNK_00c123c8;
  *(undefined4 *)(unaff_r4 + 0x1a0) = uVar2;
  puVar4 = *(undefined4 **)(iVar3 + 0xc122d8);
  uVar2 = func_0x007ade20(*puVar4);
  func_0x01e7fe18(uVar2,0);
  *(undefined4 *)(unaff_r4 + 0x1c0) = uVar2;
  uVar2 = func_0x007ade20(*puVar4);
  func_0x01e7fe18(uVar2,0);
  iVar3 = _UNK_00c123cc;
  *(undefined4 *)(unaff_r4 + 0x1c4) = uVar2;
  puVar4 = *(undefined4 **)(iVar3 + 0xc12320);
  *(undefined4 *)(unaff_r4 + 0x210) = 0x41a00000;
  *(undefined4 *)(unaff_r4 + 0x214) = 0x41f00000;
  uVar2 = func_0x007ade20(*puVar4);
  func_0x00fc08b8(uVar2,**(undefined4 **)(_UNK_00c123d0 + 0xc1233c));
  *(undefined4 *)(unaff_r4 + 0x218) = uVar2;
  func_0x00feb7e0();
  return;
}


