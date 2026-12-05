/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC120B0
 * Type: Vehicle
 * IL2CPP signature: private void Eej[Al() { }
 * Ghidra function: FF1622_Vehicle_private_void_Eej_A_l_00C120B0
 * Function entry: 00c120b0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_private_void_Eej_A_l_00C120B0
               (undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
               undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
               undefined4 param_17,undefined4 param_18,undefined4 param_19)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r4;
  undefined4 *puVar6;
  int unaff_r11;
  
  piVar3 = *(int **)(param_2 + 0xc120b8);
  *(undefined4 *)(unaff_r4 + 0x90) = *param_1;
  if (((*(byte *)(*piVar3 + 0xbf) & 2) != 0) && (*(int *)(*piVar3 + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x029f82d0(unaff_r11 + -0x24,0);
  uVar4 = *(undefined4 *)(unaff_r11 + -0x20);
  uVar5 = *(undefined4 *)(unaff_r11 + -0x1c);
  *(undefined4 *)(unaff_r4 + 0xa4) = *(undefined4 *)(unaff_r11 + -0x24);
  *(undefined4 *)(unaff_r4 + 0xa8) = uVar4;
  *(undefined4 *)(unaff_r4 + 0xac) = uVar5;
  func_0x029f82d0(&param_17,0);
  *(undefined4 *)(unaff_r4 + 0xb0) = param_17;
  *(undefined4 *)(unaff_r4 + 0xb4) = param_18;
  *(undefined4 *)(unaff_r4 + 0xb8) = param_19;
  func_0x029f82d0(&param_14,0);
  puVar2 = *(undefined4 **)(_UNK_00c123b4 + 0xc12138);
  *(undefined4 *)(unaff_r4 + 0xbc) = param_14;
  *(undefined4 *)(unaff_r4 + 0xc0) = param_15;
  *(undefined4 *)(unaff_r4 + 0xc4) = param_16;
  *(undefined4 *)(unaff_r4 + 0xd8) = 4;
  uVar4 = func_0x007ade20(*puVar2);
  func_0x00e6ba80(uVar4,0);
  iVar1 = _UNK_00c123b8;
  *(undefined4 *)(unaff_r4 + 0x108) = uVar4;
  puVar2 = *(undefined4 **)(iVar1 + 0xc12164);
  uVar4 = func_0x007ade20(*puVar2);
  puVar6 = *(undefined4 **)(_UNK_00c123bc + 0xc12178);
  func_0x00fc08ac(uVar4,*puVar6);
  *(undefined4 *)(unaff_r4 + 0x110) = uVar4;
  func_0x029f82d0(&param_11,0);
  *(undefined4 *)(unaff_r4 + 0x114) = param_11;
  *(undefined4 *)(unaff_r4 + 0x118) = param_12;
  *(undefined4 *)(unaff_r4 + 0x11c) = param_13;
  uVar4 = func_0x007ade20(*puVar2);
  func_0x00fc08ac(uVar4,*puVar6);
  *(undefined4 *)(unaff_r4 + 0x120) = uVar4;
  func_0x029f82d0(&param_8,0);
  *(undefined4 *)(unaff_r4 + 0x124) = param_8;
  *(undefined4 *)(unaff_r4 + 0x128) = param_9;
  *(undefined4 *)(unaff_r4 + 300) = param_10;
  func_0x029f82d0();
  puVar2 = *(undefined4 **)(_UNK_00c123c0 + 0xc121f4);
  *(undefined4 *)(unaff_r4 + 0x130) = param_5;
  *(undefined4 *)(unaff_r4 + 0x134) = param_6;
  *(undefined4 *)(unaff_r4 + 0x138) = param_7;
  *(undefined1 *)(unaff_r4 + 0x140) = 1;
  uVar4 = func_0x007ade20(*puVar2);
  puVar6 = *(undefined4 **)(_UNK_00c123c4 + 0xc12214);
  func_0x00fc0708(uVar4,*puVar6);
  *(undefined4 *)(unaff_r4 + 0x14c) = uVar4;
  uVar4 = func_0x007ade20(*puVar2);
  func_0x00fc0708(uVar4,*puVar6);
  *(undefined1 *)(unaff_r4 + 0x154) = 1;
  *(undefined4 *)(unaff_r4 + 0x150) = uVar4;
  func_0x0058f178(unaff_r4 + 0x16c,0x18,0xff);
  uVar4 = func_0x01bff788(0x3f800000,0);
  *(undefined4 *)(unaff_r4 + 0x184) = uVar4;
  uVar4 = func_0x01bff788(0x3f800000,0);
  *(undefined4 *)(unaff_r4 + 0x188) = uVar4;
  uVar4 = func_0x01bff788(0x3f800000,0);
  *(undefined4 *)(unaff_r4 + 0x18c) = uVar4;
  uVar4 = func_0x01bff788(0x3f800000,0);
  *(undefined4 *)(unaff_r4 + 400) = uVar4;
  uVar4 = func_0x01bff788(0x3f800000,0);
  *(undefined4 *)(unaff_r4 + 0x194) = uVar4;
  uVar4 = func_0x01bff788(0x3f800000,0);
  *(undefined4 *)(unaff_r4 + 0x198) = uVar4;
  uVar4 = func_0x01bff788(0x3f800000,0);
  *(undefined4 *)(unaff_r4 + 0x19c) = uVar4;
  uVar4 = func_0x01bff788(0x3f800000,0);
  iVar1 = _UNK_00c123c8;
  *(undefined4 *)(unaff_r4 + 0x1a0) = uVar4;
  puVar2 = *(undefined4 **)(iVar1 + 0xc122d8);
  uVar4 = func_0x007ade20(*puVar2);
  func_0x01e7fe18(uVar4,0);
  *(undefined4 *)(unaff_r4 + 0x1c0) = uVar4;
  uVar4 = func_0x007ade20(*puVar2);
  func_0x01e7fe18(uVar4,0);
  iVar1 = _UNK_00c123cc;
  *(undefined4 *)(unaff_r4 + 0x1c4) = uVar4;
  puVar2 = *(undefined4 **)(iVar1 + 0xc12320);
  *(undefined4 *)(unaff_r4 + 0x210) = 0x41a00000;
  *(undefined4 *)(unaff_r4 + 0x214) = 0x41f00000;
  uVar4 = func_0x007ade20(*puVar2);
  func_0x00fc08b8(uVar4,**(undefined4 **)(_UNK_00c123d0 + 0xc1233c));
  *(undefined4 *)(unaff_r4 + 0x218) = uVar4;
  func_0x00feb7e0();
  return;
}


