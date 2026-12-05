/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x854B78
 * Type: Player
 * IL2CPP signature: public virtual void ResizeCapsuleCollider(float nMm^Ond, float BJeTyvB = -1, float ~A~Y}n[ = 0) { }
 * Ghidra function: FF1622_Player_public_virtual_void_ResizeCapsuleCollider_00854B78
 * Function entry: 00854b78
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_virtual_void_ResizeCapsuleCollider_00854B78(void)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  float fVar8;
  uint uVar9;
  float fVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  int *unaff_r4;
  int *unaff_r5;
  int iVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  int *unaff_r9;
  undefined4 uVar19;
  float unaff_s18;
  float fVar20;
  undefined4 in_stack_00000040;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  undefined8 uStack00000060;
  undefined4 in_stack_00000068;
  undefined4 uStack00000090;
  undefined4 in_stack_00000094;
  uint in_stack_00000098;
  undefined4 uStack000000a0;
  undefined4 in_stack_000000a4;
  undefined4 in_stack_000000a8;
  undefined8 uStack000000b0;
  undefined4 in_stack_000000b8;
  undefined8 uStack000000c0;
  uint in_stack_000000c8;
  undefined8 uStack000000d0;
  undefined4 in_stack_000000d8;
  undefined8 uStack000000e0;
  undefined4 in_stack_000000e8;
  undefined8 uStack000000f0;
  undefined4 in_stack_000000f8;
  
  func_0x0079f71c();
  func_0x00bceba4();
  iVar15 = unaff_r4[0x52];
  if (iVar15 == 0) {
    func_0x0079f71c(0);
  }
  iVar15 = func_0x00bceb8c(iVar15,**(undefined4 **)(_UNK_008554ec + 0x854bb4));
  if (0x1e < iVar15) {
    iVar15 = unaff_r4[0x52];
    fVar20 = (float)unaff_r4[0x51];
    if (iVar15 == 0) {
      func_0x0079f71c(0);
    }
    fVar8 = (float)func_0x00bcebb0(iVar15,**(undefined4 **)(_UNK_008554f0 + 0x854bf0));
    unaff_r4[0x51] = (int)(fVar20 - fVar8);
  }
  if (0.0 < (float)unaff_r4[0x53]) {
    unaff_r4[0x49] = (int)((float)unaff_r4[0x49] + unaff_s18);
  }
  iVar15 = **(int **)(_UNK_008554f4 + 0x854c30);
  if (((*(byte *)(iVar15 + 0xbf) & 2) != 0) && (*(int *)(iVar15 + 0x70) == 0)) {
    func_0x00785150();
    iVar15 = **(int **)(_UNK_008554f8 + 0x854c58);
  }
  bVar1 = false;
  uVar9 = 0;
  if ((*(char *)(*(int *)(iVar15 + 0x5c) + 0x2a4) == '\0') ||
     (uVar9 = (**(code **)(*unaff_r5 + 0x1d8))(), uVar9 == 3)) goto LAB_00855284;
  iVar15 = unaff_r4[0x122];
  *(undefined1 *)(unaff_r4 + 0x124) = 0;
  if (iVar15 == 0) {
    func_0x0079f71c(0);
  }
  uVar16 = *(undefined4 *)(iVar15 + 0xc);
  if (((*(byte *)(**(int **)(_UNK_008554fc + 0x854cb4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008554fc + 0x854cb4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar15 = func_0x00bcdf38(uVar16,0,0);
  if (iVar15 == 1) {
    iVar15 = *unaff_r9;
    if (iVar15 == 0) {
      func_0x0079f71c(0);
    }
    in_stack_00000054 = *(undefined4 *)(iVar15 + 0x18);
    uVar16 = *(undefined4 *)(iVar15 + 0x1c);
    uVar18 = *(undefined4 *)(iVar15 + 0x14);
  }
  else {
    if (((*(byte *)(**(int **)(_UNK_00855500 + 0x854d40) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00855500 + 0x854d40) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfa4(&uStack00000060,in_stack_0000005c,in_stack_00000058,in_stack_00000040);
    func_0x00bcdfb0(&uStack000000a0,in_stack_00000054,in_stack_00000050,in_stack_0000004c);
    in_stack_00000054 = in_stack_000000a4;
    uVar16 = in_stack_000000a8;
    uVar18 = uStack000000a0;
  }
  piVar11 = unaff_r4 + 0x123;
  iVar15 = *piVar11;
  if (iVar15 == 0) {
    func_0x0079f71c(0);
  }
  func_0x016b0754(iVar15,0);
  func_0x00853bf0(&uStack00000060);
  uVar4 = in_stack_00000068;
  uVar3 = uStack00000060._4_4_;
  uVar2 = (undefined4)uStack00000060;
  if (((*(byte *)(**(int **)(_UNK_00855504 + 0x854e00) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00855504 + 0x854e00) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce5a4(&uStack000000a0,uVar18,in_stack_00000054,uVar16);
  in_stack_000000f8 = in_stack_000000a8;
  uStack000000f0 = CONCAT44(in_stack_000000a4,uStack000000a0);
  func_0x00bce040(&uStack00000090,&uStack000000f0,0);
  uVar7 = in_stack_00000098;
  uVar6 = in_stack_00000094;
  uVar5 = uStack00000090;
  func_0x0280a20c();
  if (((*(byte *)(**(int **)(_UNK_00855508 + 0x854eac) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00855508 + 0x854eac) + 0x70) == 0)) {
    func_0x00785150();
  }
  bVar1 = false;
  uVar9 = func_0x00cf3270(uVar2,uVar3,uVar4,uVar5);
  if (uVar9 != 1) goto LAB_00855284;
  iVar15 = *piVar11;
  if (iVar15 == 0) {
    func_0x0079f71c(0);
  }
  uVar17 = *(undefined4 *)(iVar15 + 0x14);
  uVar14 = *(undefined4 *)(iVar15 + 0x18);
  uVar19 = *(undefined4 *)(iVar15 + 0x1c);
  iVar15 = **(int **)(_UNK_0085550c + 0x854f48);
  if (((*(byte *)(iVar15 + 0xbf) & 2) != 0) && (*(int *)(iVar15 + 0x70) == 0)) {
    func_0x00785150(iVar15,0,uVar14);
  }
  func_0x00bce5a4(&uStack00000060,uVar17,uVar14,uVar19);
  in_stack_000000e8 = in_stack_00000068;
  uStack000000e0 = uStack00000060;
  fVar20 = (float)func_0x00bce3a0(&uStack000000e0,0);
  func_0x00bce5a4(&uStack000000a0,uVar18,in_stack_00000054,uVar16);
  in_stack_000000d8 = in_stack_000000a8;
  uStack000000d0 = CONCAT44(in_stack_000000a4,uStack000000a0);
  fVar8 = (float)func_0x00bce3a0(&uStack000000d0,0);
  iVar15 = *piVar11;
  if (iVar15 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce5a4(&uStack00000090,*(undefined4 *)(iVar15 + 0x14),*(undefined4 *)(iVar15 + 0x18),
                  *(undefined4 *)(iVar15 + 0x1c));
  in_stack_000000c8 = in_stack_00000098;
  uStack000000c0 = CONCAT44(in_stack_00000094,uStack00000090);
  fVar10 = (float)func_0x00bce3a0(&uStack000000c0,0);
  iVar15 = **(int **)(_UNK_00855510 + 0x85507c);
  if (((*(byte *)(iVar15 + 0xbf) & 2) != 0) && (*(int *)(iVar15 + 0x70) == 0)) {
    func_0x00785150();
    iVar15 = **(int **)(_UNK_00855514 + 0x8550a4);
  }
  if (*(float *)(*(int *)(iVar15 + 0x5c) + 0x2a8) < fVar10) {
LAB_00855104:
    iVar15 = func_0x0082099c();
    if (iVar15 == 0) {
      func_0x0079f71c(0);
    }
    if (*(char *)(iVar15 + 0x54) == '\0') {
      bVar1 = false;
      uVar9 = 0;
      goto LAB_00855284;
    }
  }
  else {
    if (((*(byte *)(**(int **)(_UNK_00855518 + 0x8550d0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00855518 + 0x8550d0) + 0x70) == 0)) {
      func_0x00785150();
    }
    if (ABS(fVar20 - fVar8) <= _UNK_008554ac) goto LAB_00855104;
  }
  iVar15 = *piVar11;
  if (iVar15 == 0) {
    func_0x0079f71c(0);
  }
  uVar18 = *(undefined4 *)(iVar15 + 0x14);
  uVar16 = *(undefined4 *)(iVar15 + 0x18);
  uVar14 = *(undefined4 *)(iVar15 + 0x1c);
  if (((*(byte *)(**(int **)(_UNK_0085551c + 0x855158) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0085551c + 0x855158) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce5a4(&uStack00000060,uVar18,uVar16,uVar14);
  in_stack_000000b8 = in_stack_00000068;
  uStack000000b0 = uStack00000060;
  fVar8 = (float)func_0x00bce3a0(&uStack000000b0,0);
  iVar15 = unaff_r4[0x122];
  *(undefined1 *)(unaff_r4 + 0x124) = 1;
  unaff_r4[0x122] = unaff_r4[0x123];
  fVar20 = _UNK_00855520;
  unaff_r4[0x123] = iVar15;
  iVar15 = func_0x00855534();
  bVar1 = fVar20 <= fVar8;
  unaff_r4[0x125] = iVar15;
  iVar15 = unaff_r4[0x122];
  if (iVar15 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar15 + 0x38) = uVar2;
  *(undefined4 *)(iVar15 + 0x3c) = uVar3;
  *(undefined4 *)(iVar15 + 0x40) = uVar4;
  iVar15 = *unaff_r9;
  if (iVar15 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar15 + 0x2c) = uVar5;
  *(undefined4 *)(iVar15 + 0x30) = uVar6;
  *(uint *)(iVar15 + 0x34) = uVar7;
  uVar9 = uVar7;
LAB_00855284:
  iVar15 = _UNK_00855524;
  if (!bVar1) {
    uVar9 = (uint)*(byte *)((int)unaff_r4 + 0x491);
  }
  if (bVar1 || uVar9 != 0) {
    *(bool *)((int)unaff_r4 + 0x491) = bVar1;
    if (((*(byte *)(**(int **)(iVar15 + 0x8552a4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar15 + 0x8552a4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar15 = func_0x011c1d94(0);
    piVar11 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00855528 + 0x8552dc),2);
    uStack000000a0 = CONCAT31(uStack000000a0._1_3_,bVar1);
    iVar12 = func_0x007add8c(**(undefined4 **)(_UNK_0085552c + 0x8552f8),&uStack000000a0);
    if (piVar11 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar12 != 0) &&
       (iVar13 = func_0x007ae0cc(iVar12,*(undefined4 *)(*piVar11 + 0x20)), iVar13 == 0)) {
      uVar16 = func_0x007a0dd8();
      func_0x0079f670(uVar16,0,0);
    }
    if (piVar11[3] == 0) {
      uVar16 = func_0x007a068c();
      func_0x0079f670(uVar16,0,0);
    }
    piVar11[4] = iVar12;
    iVar12 = *unaff_r9;
    if (iVar12 == 0) {
      func_0x0079f71c(0);
    }
    in_stack_00000068 = *(undefined4 *)(iVar12 + 0x1c);
    uStack00000060 = *(undefined8 *)(iVar12 + 0x14);
    iVar12 = func_0x007add8c(**(undefined4 **)(_UNK_00855530 + 0x855388),&uStack00000060);
    if ((iVar12 != 0) &&
       (iVar13 = func_0x007ae0cc(iVar12,*(undefined4 *)(*piVar11 + 0x20)), iVar13 == 0)) {
      uVar16 = func_0x007a0dd8();
      func_0x0079f670(uVar16,0,0);
    }
    if ((uint)piVar11[3] < 2) {
      uVar16 = func_0x007a068c();
      func_0x0079f670(uVar16,0,0);
    }
    piVar11[5] = iVar12;
    if (iVar15 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar15,0x20f,piVar11,0);
  }
  iVar15 = func_0x0082099c();
  if (iVar15 == 0) {
    func_0x0079f71c(0);
  }
  if (*(char *)(iVar15 + 0x54) != '\0') {
    *(undefined1 *)(unaff_r4 + 0x124) = 1;
  }
  (**(code **)(*unaff_r5 + 0x3f8))();
  (**(code **)(*unaff_r4 + 0x398))();
  return;
}


