/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x84C094
 * Type: Player
 * IL2CPP signature: protected void DmlsEU~() { }
 * Ghidra function: FF1622_Player_protected_void_DmlsEU_0084C094
 * Function entry: 0084c094
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Removing unreachable block (ram,0x0084c3f0) */
/* WARNING: Removing unreachable block (ram,0x0084c3fc) */
/* WARNING: Removing unreachable block (ram,0x0084c408) */
/* WARNING: Removing unreachable block (ram,0x0084c410) */
/* WARNING: Removing unreachable block (ram,0x0084c44c) */
/* WARNING: Removing unreachable block (ram,0x0084c458) */
/* WARNING: Removing unreachable block (ram,0x0084c45c) */
/* WARNING: Removing unreachable block (ram,0x0084c4c4) */
/* WARNING: Removing unreachable block (ram,0x0084c4b4) */
/* WARNING: Removing unreachable block (ram,0x0084c4d0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_void_DmlsEU_0084C094(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r10;
  int unaff_r11;
  float unaff_s16;
  float fVar6;
  float in_stack_00000010;
  float in_stack_00000014;
  float in_stack_00000018;
  undefined4 uStack00000060;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000068;
  
  if (param_2 == 0) {
    func_0x00785150();
    param_1 = **(int **)(_UNK_0084c510 + 0x84c0ac);
  }
  if (unaff_s16 <= **(float **)(param_1 + 0x5c)) {
    iVar1 = **(int **)(_UNK_0084c514 + 0x84c0d4);
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_0084c518 + 0x84c0fc);
    }
    iVar5 = *(int *)(unaff_r10 + 0x31c);
    fVar6 = *(float *)(*(int *)(iVar1 + 0x5c) + 0x6e4);
    if (0.0 < in_stack_00000018) {
      in_stack_00000018 = 0.0;
    }
    if (((*(byte *)(**(int **)(_UNK_0084c51c + 0x84c128) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084c51c + 0x84c128) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bce058(unaff_r11 + -100,0);
    if (((*(byte *)(**(int **)(_UNK_0084c520 + 0x84c16c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084c520 + 0x84c16c) + 0x70) == 0)) {
      func_0x00785150();
    }
    in_stack_00000014 = fVar6 * in_stack_00000014;
    in_stack_00000010 = fVar6 * in_stack_00000010;
    func_0x00bcdfa4(&uStack00000060,*(undefined4 *)(unaff_r11 + -100),
                    *(undefined4 *)(unaff_r11 + -0x60),*(undefined4 *)(unaff_r11 + -0x5c));
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0168a24c(iVar5,uStack00000060,in_stack_00000064,in_stack_00000068);
  }
  iVar1 = *(int *)(unaff_r10 + 0x31c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0168a238(unaff_r11 + -100,iVar1,0);
  if (((*(byte *)(**(int **)(_UNK_0084c528 + 0x84c220) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0084c528 + 0x84c220) + 0x70) == 0)) {
    func_0x00785150();
  }
  fVar6 = (float)func_0x00bce5f8(in_stack_00000010,in_stack_00000018,in_stack_00000014,
                                 *(undefined4 *)(unaff_r11 + -100));
  if (0.0 < fVar6) {
    iVar1 = *(int *)(unaff_r10 + 0x31c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0168c3a0(iVar1,0);
  }
  iVar1 = *(int *)(unaff_r10 + 0x66c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  *(float *)(iVar1 + 0x30) = in_stack_00000010;
  *(float *)(iVar1 + 0x34) = in_stack_00000018;
  *(float *)(iVar1 + 0x38) = in_stack_00000014;
  *(float *)(unaff_r11 + -0x40) = in_stack_00000014;
  *(float *)(unaff_r11 + -0x48) = in_stack_00000010;
  *(undefined4 *)(unaff_r11 + -0x44) = 0;
  iVar1 = *(int *)(unaff_r10 + 0x66c);
  uVar2 = func_0x00bce3a0(unaff_r11 + -0x48,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar1 + 0x2c) = uVar2;
  iVar1 = *(int *)(unaff_r10 + 0x66c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  *(float *)(iVar1 + 0x28) = in_stack_00000018;
  uVar2 = *(undefined4 *)(unaff_r11 + -0x48);
  uVar3 = *(undefined4 *)(unaff_r11 + -0x44);
  uVar4 = *(undefined4 *)(unaff_r11 + -0x40);
  iVar1 = *(int *)(unaff_r10 + 0x66c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar1 + 0x10) = uVar2;
  *(undefined4 *)(iVar1 + 0x14) = uVar3;
  *(undefined4 *)(iVar1 + 0x18) = uVar4;
  iVar1 = *(int *)(unaff_r10 + 0x66c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce904(iVar1 + 0x10,0);
  iVar1 = *(int *)(unaff_r10 + 0x66c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  fVar6 = *(float *)(iVar1 + 0x2c);
  iVar1 = **(int **)(_UNK_0084c530 + 0x84c368);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_0084c534 + 0x84c390);
  }
  if ((**(float **)(iVar1 + 0x5c) < fVar6) && (iVar1 = func_0x0086f074(), iVar1 == 1)) {
    func_0x00bce040(unaff_r11 + -100,unaff_r11 + -0x48,0);
    func_0x01f6da04();
  }
  func_0x00809b00();
  return;
}


