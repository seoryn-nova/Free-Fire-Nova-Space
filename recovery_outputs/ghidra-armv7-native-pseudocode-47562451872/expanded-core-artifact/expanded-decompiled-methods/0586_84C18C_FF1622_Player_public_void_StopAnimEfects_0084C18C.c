/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x84C18C
 * Type: Player
 * IL2CPP signature: public void StopAnimEfects(bool STeFCg| = False) { }
 * Ghidra function: FF1622_Player_public_void_StopAnimEfects_0084C18C
 * Function entry: 0084c18c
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

void FF1622_Player_public_void_StopAnimEfects_0084C18C(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r8;
  undefined4 unaff_r9;
  int unaff_r10;
  int unaff_r11;
  float unaff_s16;
  float fVar6;
  float unaff_s18;
  float unaff_s20;
  undefined4 uStack00000000;
  undefined4 uStack00000060;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000068;
  
  fVar6 = unaff_s16 * unaff_s18;
  uStack00000000 = **(undefined4 **)(**(int **)(param_1 + 0x84c194) + 0x5c);
  func_0x00bcdfa4(&uStack00000060,*(undefined4 *)(unaff_r11 + -100),
                  *(undefined4 *)(unaff_r11 + -0x60),*(undefined4 *)(unaff_r11 + -0x5c));
  if (unaff_r8 == 0) {
    func_0x0079f71c(0);
  }
  uStack00000000 = 0;
  func_0x0168a24c();
  iVar4 = *(int *)(unaff_r10 + 0x31c);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0168a238(unaff_r11 + -100,iVar4,0);
  if (((*(byte *)(**(int **)(_UNK_0084c528 + 0x84c220) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0084c528 + 0x84c220) + 0x70) == 0)) {
    func_0x00785150();
  }
  uStack00000000 = *(undefined4 *)(unaff_r11 + -0x60);
  fVar1 = (float)func_0x00bce5f8(fVar6);
  if (0.0 < fVar1) {
    iVar4 = *(int *)(unaff_r10 + 0x31c);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0168c3a0(iVar4,0);
  }
  iVar4 = *(int *)(unaff_r10 + 0x66c);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  *(float *)(iVar4 + 0x30) = fVar6;
  *(undefined4 *)(iVar4 + 0x34) = unaff_r9;
  *(float *)(iVar4 + 0x38) = unaff_s16 * unaff_s20;
  *(float *)(unaff_r11 + -0x40) = unaff_s16 * unaff_s20;
  *(float *)(unaff_r11 + -0x48) = fVar6;
  *(undefined4 *)(unaff_r11 + -0x44) = 0;
  iVar4 = *(int *)(unaff_r10 + 0x66c);
  uVar2 = func_0x00bce3a0(unaff_r11 + -0x48,0);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar4 + 0x2c) = uVar2;
  iVar4 = *(int *)(unaff_r10 + 0x66c);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar4 + 0x28) = unaff_r9;
  uVar2 = *(undefined4 *)(unaff_r11 + -0x48);
  uVar3 = *(undefined4 *)(unaff_r11 + -0x44);
  uVar5 = *(undefined4 *)(unaff_r11 + -0x40);
  iVar4 = *(int *)(unaff_r10 + 0x66c);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar4 + 0x10) = uVar2;
  *(undefined4 *)(iVar4 + 0x14) = uVar3;
  *(undefined4 *)(iVar4 + 0x18) = uVar5;
  iVar4 = *(int *)(unaff_r10 + 0x66c);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce904(iVar4 + 0x10,0);
  iVar4 = *(int *)(unaff_r10 + 0x66c);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  fVar6 = *(float *)(iVar4 + 0x2c);
  iVar4 = **(int **)(_UNK_0084c530 + 0x84c368);
  if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
    func_0x00785150();
    iVar4 = **(int **)(_UNK_0084c534 + 0x84c390);
  }
  if ((**(float **)(iVar4 + 0x5c) < fVar6) && (iVar4 = func_0x0086f074(), iVar4 == 1)) {
    func_0x00bce040(unaff_r11 + -100,unaff_r11 + -0x48,0);
    uStack00000000 = 0;
    func_0x01f6da04();
  }
  func_0x00809b00();
  return;
}


