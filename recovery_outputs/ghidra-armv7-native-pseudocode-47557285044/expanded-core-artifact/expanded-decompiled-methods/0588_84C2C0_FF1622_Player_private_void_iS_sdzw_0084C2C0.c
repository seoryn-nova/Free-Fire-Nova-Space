/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x84C2C0
 * Type: Player
 * IL2CPP signature: private void iS}sdzw() { }
 * Ghidra function: FF1622_Player_private_void_iS_sdzw_0084C2C0
 * Function entry: 0084c2c0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_iS_sdzw_0084C2C0(undefined4 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint unaff_r8;
  undefined4 unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  float fVar6;
  undefined8 uStack00000050;
  undefined4 in_stack_00000058;
  undefined4 uStack00000060;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000068;
  
  *(undefined4 *)(unaff_r11 + -0x44) = param_1;
  iVar3 = unaff_r10[0x19b];
  uVar1 = func_0x00bce3a0(unaff_r11 + -0x48);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar3 + 0x2c) = uVar1;
  iVar3 = unaff_r10[0x19b];
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar3 + 0x28) = unaff_r9;
  uVar1 = *(undefined4 *)(unaff_r11 + -0x48);
  uVar4 = *(undefined4 *)(unaff_r11 + -0x44);
  uVar5 = *(undefined4 *)(unaff_r11 + -0x40);
  iVar3 = unaff_r10[0x19b];
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar3 + 0x10) = uVar1;
  *(undefined4 *)(iVar3 + 0x14) = uVar4;
  *(undefined4 *)(iVar3 + 0x18) = uVar5;
  iVar3 = unaff_r10[0x19b];
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce904(iVar3 + 0x10,0);
  iVar3 = unaff_r10[0x19b];
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  fVar6 = *(float *)(iVar3 + 0x2c);
  iVar3 = **(int **)(_UNK_0084c530 + 0x84c368);
  if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
    func_0x00785150();
    iVar3 = **(int **)(_UNK_0084c534 + 0x84c390);
  }
  if ((**(float **)(iVar3 + 0x5c) < fVar6) && (iVar3 = func_0x0086f074(), iVar3 == 1)) {
    func_0x00bce040(unaff_r11 + -100,unaff_r11 + -0x48,0);
    func_0x01f6da04();
  }
  uVar2 = func_0x00809b00();
  if ((unaff_r8 & uVar2) != 1) {
    return;
  }
  if ((char)unaff_r10[0x13c] != '\0') {
    iVar3 = unaff_r10[199];
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0168c484(unaff_r11 + -100,iVar3,0);
    func_0x01f6d938(&uStack00000060);
    if (((*(byte *)(**(int **)(_UNK_0084c538 + 0x84c440) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084c538 + 0x84c440) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bce5a4(&uStack00000050,*(undefined4 *)(unaff_r11 + -100),
                    *(undefined4 *)(unaff_r11 + -0x60),*(undefined4 *)(unaff_r11 + -0x5c));
    *(undefined4 *)(unaff_r11 + -0x50) = in_stack_00000058;
    *(undefined8 *)(unaff_r11 + -0x58) = uStack00000050;
    fVar6 = (float)func_0x00bce3a0(unaff_r11 + -0x58,0);
    if (fVar6 < 3.0) {
      iVar3 = *unaff_r10;
      goto LAB_0084c4d0;
    }
  }
  iVar3 = *unaff_r10;
LAB_0084c4d0:
  (**(code **)(iVar3 + 0x778))();
  return;
}


