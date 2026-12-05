/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8807F4
 * Type: Player
 * IL2CPP signature: public void OnPlayerDeadCountChanged(byte l]jgxbG, byte TzzPYjI) { }
 * Ghidra function: FF1622_Player_public_void_OnPlayerDeadCountChanged_008807F4
 * Function entry: 008807f4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_OnPlayerDeadCountChanged_008807F4(void)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 *puVar19;
  undefined4 *puVar20;
  undefined8 *unaff_r9;
  undefined4 *puVar21;
  int unaff_r11;
  float fVar22;
  int in_stack_00000038;
  int in_stack_0000003c;
  undefined4 uStack00000040;
  undefined4 in_stack_00000044;
  undefined8 in_stack_00000048;
  
  func_0x00bce940();
  *(undefined4 *)(unaff_r5 + 0x56c) = unaff_r4;
  *(undefined4 *)(unaff_r11 + -0x2c) = 0;
  if (unaff_r6 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bceb2c(&uStack00000040);
  iVar18 = _UNK_00880fc8;
  puVar21 = *(undefined4 **)(_UNK_00880fc0 + 0x880848);
  *unaff_r9 = CONCAT44(in_stack_00000044,uStack00000040);
  unaff_r9[1] = in_stack_00000048;
  puVar20 = *(undefined4 **)(iVar18 + 0x880854);
  puVar19 = *(undefined4 **)(_UNK_00880fcc + 0x88085c);
  puVar1 = *(undefined4 **)(_UNK_00880fe8 + 0x880868);
  piVar2 = *(int **)(_UNK_00880fec + 0x880874);
  puVar3 = *(undefined4 **)(_UNK_00880ff0 + 0x880880);
  puVar4 = *(undefined4 **)(_UNK_00880ff4 + 0x88088c);
  puVar5 = *(undefined4 **)(_UNK_00880ff8 + 0x880898);
  puVar6 = *(undefined4 **)(_UNK_00880ffc + 0x8808a4);
  puVar7 = *(undefined4 **)(_UNK_00880fd0 + 0x8808b0);
  piVar8 = *(int **)(_UNK_00880fd4 + 0x8808bc);
  puVar9 = *(undefined4 **)(_UNK_00880fd8 + 0x8808c8);
  puVar10 = *(undefined4 **)(_UNK_00880fdc + 0x8808d4);
  puVar11 = *(undefined4 **)(_UNK_00880fe0 + 0x8808e0);
  puVar12 = *(undefined4 **)(_UNK_00880fe4 + 0x8808ec);
LAB_00880ca8:
  iVar18 = func_0x0216f258(unaff_r9,*puVar21);
  if (iVar18 == 0) {
    func_0x0216f0e4(unaff_r11 + -0x40,**(undefined4 **)(_UNK_00880fc4 + 0x880cc8));
    return;
  }
  uVar13 = func_0x0216f330(unaff_r9,*puVar20);
  iVar18 = *(int *)(unaff_r5 + 0x56c);
  if (iVar18 == 0) {
    func_0x0079f71c(0);
  }
  iVar18 = func_0x00bceb38(iVar18,uVar13,unaff_r11 + -0x2c,*puVar19);
  if (iVar18 != 0) goto code_r0x00880930;
  iVar18 = *(int *)(unaff_r5 + 0x56c);
  uVar17 = *(undefined4 *)(in_stack_00000038 + 0x20);
  if (iVar18 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce94c(iVar18,uVar13,uVar17,*puVar7);
  if (((*(byte *)(*piVar8 + 0xbf) & 2) != 0) && (*(int *)(*piVar8 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar18 = func_0x011c1d94(0);
  piVar14 = (int *)func_0x007b3b9c(*puVar9,2);
  uStack00000040 = uVar13;
  iVar15 = func_0x007add8c(*puVar10,&uStack00000040);
  if (piVar14 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar15 != 0) &&
     (iVar16 = func_0x007ae0cc(iVar15,*(undefined4 *)(*piVar14 + 0x20)), iVar16 == 0)) {
    uVar17 = func_0x007a0dd8();
    func_0x0079f670(uVar17,0,0);
  }
  if (piVar14[3] == 0) {
    uVar17 = func_0x007a068c();
    func_0x0079f670(uVar17,0,0);
  }
  piVar14[4] = iVar15;
  iVar15 = *(int *)(in_stack_0000003c + 0x56c);
  if (iVar15 == 0) {
    func_0x0079f71c(0);
  }
  uVar13 = func_0x00bced9c(iVar15,uVar13,*puVar11);
  *(undefined4 *)(unaff_r11 + -0x44) = uVar13;
  iVar15 = func_0x007add8c(*puVar12,unaff_r11 + -0x44);
  if ((iVar15 != 0) &&
     (iVar16 = func_0x007ae0cc(iVar15,*(undefined4 *)(*piVar14 + 0x20)), iVar16 == 0)) {
    uVar13 = func_0x007a0dd8();
    func_0x0079f670(uVar13,0,0);
  }
  if ((uint)piVar14[3] < 2) {
    uVar13 = func_0x007a068c();
    func_0x0079f670(uVar13,0,0);
  }
  piVar14[5] = iVar15;
  if (iVar18 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar18,0x33a,piVar14,0);
  goto LAB_00880ca0;
code_r0x00880930:
  fVar22 = *(float *)(in_stack_00000038 + 0x20);
  if (*(float *)(unaff_r11 + -0x2c) < fVar22) {
    iVar18 = *(int *)(unaff_r5 + 0x56c);
    if (iVar18 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bceb44(iVar18,uVar13,fVar22,*puVar1);
    if (((*(byte *)(*piVar2 + 0xbf) & 2) != 0) && (*(int *)(*piVar2 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar18 = func_0x011c1d94(0);
    piVar14 = (int *)func_0x007b3b9c(*puVar3,2);
    uStack00000040 = uVar13;
    iVar15 = func_0x007add8c(*puVar4,&uStack00000040);
    if (piVar14 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar15 != 0) &&
       (iVar16 = func_0x007ae0cc(iVar15,*(undefined4 *)(*piVar14 + 0x20)), iVar16 == 0)) {
      uVar17 = func_0x007a0dd8();
      func_0x0079f670(uVar17,0,0);
    }
    if (piVar14[3] == 0) {
      uVar17 = func_0x007a068c();
      func_0x0079f670(uVar17,0,0);
    }
    piVar14[4] = iVar15;
    iVar15 = *(int *)(in_stack_0000003c + 0x56c);
    if (iVar15 == 0) {
      func_0x0079f71c(0);
    }
    uVar13 = func_0x00bced9c(iVar15,uVar13,*puVar5);
    *(undefined4 *)(unaff_r11 + -0x44) = uVar13;
    iVar15 = func_0x007add8c(*puVar6,unaff_r11 + -0x44);
    if ((iVar15 != 0) &&
       (iVar16 = func_0x007ae0cc(iVar15,*(undefined4 *)(*piVar14 + 0x20)), iVar16 == 0)) {
      uVar13 = func_0x007a0dd8();
      func_0x0079f670(uVar13,0,0);
    }
    if ((uint)piVar14[3] < 2) {
      uVar13 = func_0x007a068c();
      func_0x0079f670(uVar13,0,0);
    }
    piVar14[5] = iVar15;
    if (iVar18 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar18,0x33a,piVar14,0);
    unaff_r9 = (undefined8 *)(unaff_r11 + -0x40);
LAB_00880ca0:
    unaff_r5 = in_stack_0000003c;
  }
  goto LAB_00880ca8;
}


