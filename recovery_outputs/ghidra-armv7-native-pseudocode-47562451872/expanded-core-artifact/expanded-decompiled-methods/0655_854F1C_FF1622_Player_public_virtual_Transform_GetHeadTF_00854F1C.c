/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x854F1C
 * Type: Player
 * IL2CPP signature: public virtual Transform GetHeadTF() { }
 * Ghidra function: FF1622_Player_public_virtual_Transform_GetHeadTF_00854F1C
 * Function entry: 00854f1c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_virtual_Transform_GetHeadTF_00854F1C(void)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *unaff_r4;
  int *unaff_r5;
  int iVar9;
  int *unaff_r7;
  undefined4 unaff_r8;
  undefined4 uVar10;
  int *unaff_r9;
  undefined4 uVar11;
  undefined4 in_stack_00000034;
  uint in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  int *in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  undefined8 uStack00000060;
  undefined4 in_stack_00000068;
  undefined8 uStack00000090;
  undefined4 in_stack_00000098;
  undefined8 uStack000000a0;
  undefined4 in_stack_000000a8;
  undefined8 uStack000000b0;
  undefined4 in_stack_000000b8;
  undefined8 uStack000000c0;
  undefined4 in_stack_000000c8;
  undefined8 uStack000000d0;
  undefined4 in_stack_000000d8;
  undefined8 uStack000000e0;
  undefined4 in_stack_000000e8;
  
  iVar9 = *unaff_r7;
  if (iVar9 == 0) {
    func_0x0079f71c(0);
  }
  uVar10 = *(undefined4 *)(iVar9 + 0x14);
  uVar8 = *(undefined4 *)(iVar9 + 0x18);
  uVar11 = *(undefined4 *)(iVar9 + 0x1c);
  iVar9 = **(int **)(_UNK_0085550c + 0x854f48);
  if (((*(byte *)(iVar9 + 0xbf) & 2) != 0) && (*(int *)(iVar9 + 0x70) == 0)) {
    func_0x00785150(iVar9,0,uVar8);
  }
  func_0x00bce5a4(&uStack00000060,uVar10,uVar8,uVar11);
  in_stack_000000e8 = in_stack_00000068;
  uStack000000e0 = uStack00000060;
  fVar2 = (float)func_0x00bce3a0(&uStack000000e0,0);
  func_0x00bce5a4(&uStack000000a0,in_stack_00000034,in_stack_00000054,in_stack_00000050);
  in_stack_000000d8 = in_stack_000000a8;
  uStack000000d0 = CONCAT71(uStack000000a0._1_7_,(undefined1)uStack000000a0);
  fVar3 = (float)func_0x00bce3a0(&uStack000000d0,0);
  iVar9 = *in_stack_0000004c;
  if (iVar9 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce5a4(&uStack00000090,*(undefined4 *)(iVar9 + 0x14),*(undefined4 *)(iVar9 + 0x18),
                  *(undefined4 *)(iVar9 + 0x1c));
  in_stack_000000c8 = in_stack_00000098;
  uStack000000c0 = uStack00000090;
  fVar4 = (float)func_0x00bce3a0(&uStack000000c0,0);
  iVar9 = **(int **)(_UNK_00855510 + 0x85507c);
  if (((*(byte *)(iVar9 + 0xbf) & 2) != 0) && (*(int *)(iVar9 + 0x70) == 0)) {
    func_0x00785150();
    iVar9 = **(int **)(_UNK_00855514 + 0x8550a4);
  }
  if (*(float *)(*(int *)(iVar9 + 0x5c) + 0x2a8) < fVar4) {
LAB_00855104:
    iVar9 = func_0x0082099c();
    if (iVar9 == 0) {
      func_0x0079f71c(0);
    }
    if (*(char *)(iVar9 + 0x54) == '\0') {
      bVar1 = false;
      in_stack_00000038 = 0;
      goto LAB_00855284;
    }
  }
  else {
    if (((*(byte *)(**(int **)(_UNK_00855518 + 0x8550d0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00855518 + 0x8550d0) + 0x70) == 0)) {
      func_0x00785150();
    }
    if (ABS(fVar2 - fVar3) <= _UNK_008554ac) goto LAB_00855104;
  }
  iVar9 = *in_stack_0000004c;
  if (iVar9 == 0) {
    func_0x0079f71c(0);
  }
  uVar10 = *(undefined4 *)(iVar9 + 0x14);
  uVar8 = *(undefined4 *)(iVar9 + 0x18);
  uVar11 = *(undefined4 *)(iVar9 + 0x1c);
  if (((*(byte *)(**(int **)(_UNK_0085551c + 0x855158) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0085551c + 0x855158) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce5a4(&uStack00000060,uVar10,uVar8,uVar11);
  in_stack_000000b8 = in_stack_00000068;
  uStack000000b0 = uStack00000060;
  fVar3 = (float)func_0x00bce3a0(&uStack000000b0,0);
  iVar9 = unaff_r4[0x122];
  *(undefined1 *)(unaff_r4 + 0x124) = 1;
  unaff_r4[0x122] = unaff_r4[0x123];
  fVar2 = _UNK_00855520;
  unaff_r4[0x123] = iVar9;
  iVar9 = func_0x00855534();
  bVar1 = fVar2 <= fVar3;
  unaff_r4[0x125] = iVar9;
  iVar9 = unaff_r4[0x122];
  if (iVar9 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar9 + 0x38) = unaff_r8;
  *(undefined4 *)(iVar9 + 0x3c) = in_stack_0000005c;
  *(undefined4 *)(iVar9 + 0x40) = in_stack_00000058;
  iVar9 = *unaff_r9;
  if (iVar9 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar9 + 0x2c) = in_stack_00000040;
  *(undefined4 *)(iVar9 + 0x30) = in_stack_0000003c;
  *(uint *)(iVar9 + 0x34) = in_stack_00000038;
LAB_00855284:
  iVar9 = _UNK_00855524;
  if (!bVar1) {
    in_stack_00000038 = (uint)*(byte *)((int)unaff_r4 + 0x491);
  }
  if (bVar1 || in_stack_00000038 != 0) {
    *(bool *)((int)unaff_r4 + 0x491) = bVar1;
    if (((*(byte *)(**(int **)(iVar9 + 0x8552a4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar9 + 0x8552a4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar9 = func_0x011c1d94(0);
    piVar5 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00855528 + 0x8552dc),2);
    uStack000000a0._0_1_ = bVar1;
    iVar6 = func_0x007add8c(**(undefined4 **)(_UNK_0085552c + 0x8552f8),&uStack000000a0);
    if (piVar5 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar6 != 0) && (iVar7 = func_0x007ae0cc(iVar6,*(undefined4 *)(*piVar5 + 0x20)), iVar7 == 0)
       ) {
      uVar8 = func_0x007a0dd8();
      func_0x0079f670(uVar8,0,0);
    }
    if (piVar5[3] == 0) {
      uVar8 = func_0x007a068c();
      func_0x0079f670(uVar8,0,0);
    }
    piVar5[4] = iVar6;
    iVar6 = *unaff_r9;
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    in_stack_00000068 = *(undefined4 *)(iVar6 + 0x1c);
    uStack00000060 = *(undefined8 *)(iVar6 + 0x14);
    iVar6 = func_0x007add8c(**(undefined4 **)(_UNK_00855530 + 0x855388),&uStack00000060);
    if ((iVar6 != 0) && (iVar7 = func_0x007ae0cc(iVar6,*(undefined4 *)(*piVar5 + 0x20)), iVar7 == 0)
       ) {
      uVar8 = func_0x007a0dd8();
      func_0x0079f670(uVar8,0,0);
    }
    if ((uint)piVar5[3] < 2) {
      uVar8 = func_0x007a068c();
      func_0x0079f670(uVar8,0,0);
    }
    piVar5[5] = iVar6;
    if (iVar9 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar9,0x20f,piVar5,0);
  }
  iVar9 = func_0x0082099c();
  if (iVar9 == 0) {
    func_0x0079f71c(0);
  }
  if (*(char *)(iVar9 + 0x54) != '\0') {
    *(undefined1 *)(unaff_r4 + 0x124) = 1;
  }
  (**(code **)(*unaff_r5 + 0x3f8))();
  (**(code **)(*unaff_r4 + 0x398))();
  return;
}


