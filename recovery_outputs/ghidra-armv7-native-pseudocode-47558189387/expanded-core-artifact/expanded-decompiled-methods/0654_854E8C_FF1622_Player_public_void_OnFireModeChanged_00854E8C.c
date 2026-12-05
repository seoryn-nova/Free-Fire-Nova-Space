/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x854E8C
 * Type: Player
 * IL2CPP signature: public void OnFireModeChanged(bool krpTOxJ) { }
 * Ghidra function: FF1622_Player_public_void_OnFireModeChanged_00854E8C
 * Function entry: 00854e8c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_OnFireModeChanged_00854E8C(void)

{
  bool bVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int *unaff_r4;
  int *unaff_r5;
  int iVar10;
  undefined4 unaff_r8;
  undefined4 uVar11;
  int *unaff_r9;
  undefined4 uVar12;
  undefined4 in_stack_00000034;
  uint uStack00000038;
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
  uint in_stack_00000098;
  undefined8 uStack000000a0;
  undefined4 in_stack_000000a8;
  undefined8 uStack000000b0;
  undefined4 in_stack_000000b8;
  undefined8 uStack000000c0;
  uint in_stack_000000c8;
  undefined8 uStack000000d0;
  undefined4 in_stack_000000d8;
  undefined8 uStack000000e0;
  undefined4 in_stack_000000e8;
  
  uStack00000038 = in_stack_00000098;
  func_0x0280a20c();
  if (((*(byte *)(**(int **)(_UNK_00855508 + 0x854eac) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00855508 + 0x854eac) + 0x70) == 0)) {
    func_0x00785150();
  }
  bVar1 = false;
  uVar2 = func_0x00cf3270();
  if (uVar2 != 1) goto LAB_00855284;
  iVar10 = *in_stack_0000004c;
  if (iVar10 == 0) {
    func_0x0079f71c(0);
  }
  uVar11 = *(undefined4 *)(iVar10 + 0x14);
  uVar9 = *(undefined4 *)(iVar10 + 0x18);
  uVar12 = *(undefined4 *)(iVar10 + 0x1c);
  iVar10 = **(int **)(_UNK_0085550c + 0x854f48);
  if (((*(byte *)(iVar10 + 0xbf) & 2) != 0) && (*(int *)(iVar10 + 0x70) == 0)) {
    func_0x00785150(iVar10,0,uVar9);
  }
  func_0x00bce5a4(&uStack00000060,uVar11,uVar9,uVar12);
  in_stack_000000e8 = in_stack_00000068;
  uStack000000e0 = uStack00000060;
  fVar3 = (float)func_0x00bce3a0(&uStack000000e0,0);
  func_0x00bce5a4(&uStack000000a0,in_stack_00000034,in_stack_00000054,in_stack_00000050);
  in_stack_000000d8 = in_stack_000000a8;
  uStack000000d0 = CONCAT71(uStack000000a0._1_7_,(undefined1)uStack000000a0);
  fVar4 = (float)func_0x00bce3a0(&uStack000000d0,0);
  iVar10 = *in_stack_0000004c;
  if (iVar10 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce5a4(&uStack00000090,*(undefined4 *)(iVar10 + 0x14),*(undefined4 *)(iVar10 + 0x18),
                  *(undefined4 *)(iVar10 + 0x1c));
  in_stack_000000c8 = in_stack_00000098;
  uStack000000c0 = uStack00000090;
  fVar5 = (float)func_0x00bce3a0(&uStack000000c0,0);
  iVar10 = **(int **)(_UNK_00855510 + 0x85507c);
  if (((*(byte *)(iVar10 + 0xbf) & 2) != 0) && (*(int *)(iVar10 + 0x70) == 0)) {
    func_0x00785150();
    iVar10 = **(int **)(_UNK_00855514 + 0x8550a4);
  }
  if (*(float *)(*(int *)(iVar10 + 0x5c) + 0x2a8) < fVar5) {
LAB_00855104:
    iVar10 = func_0x0082099c();
    if (iVar10 == 0) {
      func_0x0079f71c(0);
    }
    if (*(char *)(iVar10 + 0x54) == '\0') {
      bVar1 = false;
      uVar2 = 0;
      goto LAB_00855284;
    }
  }
  else {
    if (((*(byte *)(**(int **)(_UNK_00855518 + 0x8550d0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00855518 + 0x8550d0) + 0x70) == 0)) {
      func_0x00785150();
    }
    if (ABS(fVar3 - fVar4) <= _UNK_008554ac) goto LAB_00855104;
  }
  iVar10 = *in_stack_0000004c;
  if (iVar10 == 0) {
    func_0x0079f71c(0);
  }
  uVar11 = *(undefined4 *)(iVar10 + 0x14);
  uVar9 = *(undefined4 *)(iVar10 + 0x18);
  uVar12 = *(undefined4 *)(iVar10 + 0x1c);
  if (((*(byte *)(**(int **)(_UNK_0085551c + 0x855158) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0085551c + 0x855158) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce5a4(&uStack00000060,uVar11,uVar9,uVar12);
  in_stack_000000b8 = in_stack_00000068;
  uStack000000b0 = uStack00000060;
  fVar4 = (float)func_0x00bce3a0(&uStack000000b0,0);
  iVar10 = unaff_r4[0x122];
  *(undefined1 *)(unaff_r4 + 0x124) = 1;
  unaff_r4[0x122] = unaff_r4[0x123];
  fVar3 = _UNK_00855520;
  unaff_r4[0x123] = iVar10;
  iVar10 = func_0x00855534();
  bVar1 = fVar3 <= fVar4;
  unaff_r4[0x125] = iVar10;
  iVar10 = unaff_r4[0x122];
  if (iVar10 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar10 + 0x38) = unaff_r8;
  *(undefined4 *)(iVar10 + 0x3c) = in_stack_0000005c;
  *(undefined4 *)(iVar10 + 0x40) = in_stack_00000058;
  iVar10 = *unaff_r9;
  if (iVar10 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar10 + 0x2c) = in_stack_00000040;
  *(undefined4 *)(iVar10 + 0x30) = in_stack_0000003c;
  *(uint *)(iVar10 + 0x34) = uStack00000038;
  uVar2 = uStack00000038;
LAB_00855284:
  iVar10 = _UNK_00855524;
  if (!bVar1) {
    uVar2 = (uint)*(byte *)((int)unaff_r4 + 0x491);
  }
  if (bVar1 || uVar2 != 0) {
    *(bool *)((int)unaff_r4 + 0x491) = bVar1;
    if (((*(byte *)(**(int **)(iVar10 + 0x8552a4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar10 + 0x8552a4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar10 = func_0x011c1d94(0);
    piVar6 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00855528 + 0x8552dc),2);
    uStack000000a0._0_1_ = bVar1;
    iVar7 = func_0x007add8c(**(undefined4 **)(_UNK_0085552c + 0x8552f8),&uStack000000a0);
    if (piVar6 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar7 != 0) && (iVar8 = func_0x007ae0cc(iVar7,*(undefined4 *)(*piVar6 + 0x20)), iVar8 == 0)
       ) {
      uVar9 = func_0x007a0dd8();
      func_0x0079f670(uVar9,0,0);
    }
    if (piVar6[3] == 0) {
      uVar9 = func_0x007a068c();
      func_0x0079f670(uVar9,0,0);
    }
    piVar6[4] = iVar7;
    iVar7 = *unaff_r9;
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    in_stack_00000068 = *(undefined4 *)(iVar7 + 0x1c);
    uStack00000060 = *(undefined8 *)(iVar7 + 0x14);
    iVar7 = func_0x007add8c(**(undefined4 **)(_UNK_00855530 + 0x855388),&uStack00000060);
    if ((iVar7 != 0) && (iVar8 = func_0x007ae0cc(iVar7,*(undefined4 *)(*piVar6 + 0x20)), iVar8 == 0)
       ) {
      uVar9 = func_0x007a0dd8();
      func_0x0079f670(uVar9,0,0);
    }
    if ((uint)piVar6[3] < 2) {
      uVar9 = func_0x007a068c();
      func_0x0079f670(uVar9,0,0);
    }
    piVar6[5] = iVar7;
    if (iVar10 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar10,0x20f,piVar6,0);
  }
  iVar10 = func_0x0082099c();
  if (iVar10 == 0) {
    func_0x0079f71c(0);
  }
  if (*(char *)(iVar10 + 0x54) != '\0') {
    *(undefined1 *)(unaff_r4 + 0x124) = 1;
  }
  (**(code **)(*unaff_r5 + 0x3f8))();
  (**(code **)(*unaff_r4 + 0x398))();
  return;
}


