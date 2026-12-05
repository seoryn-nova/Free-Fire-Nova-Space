/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x855114
 * Type: Player
 * IL2CPP signature: protected virtual Vector3 v|uMSB() { }
 * Ghidra function: FF1622_Player_protected_virtual_Vector3_v_uMSB_00855114
 * Function entry: 00855114
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_virtual_Vector3_v_uMSB_00855114(void)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *unaff_r9;
  undefined4 uVar10;
  bool in_ZR;
  uint in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000048;
  int *in_stack_0000004c;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  undefined8 uStack00000060;
  undefined4 in_stack_00000068;
  undefined1 uStack000000a0;
  undefined8 uStack000000b0;
  undefined4 in_stack_000000b8;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  if (*(char *)(unaff_r6 + 0x54) == '\0') {
    bVar1 = false;
    in_stack_00000038 = 0;
  }
  else {
    iVar7 = *in_stack_0000004c;
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    uVar9 = *(undefined4 *)(iVar7 + 0x14);
    uVar8 = *(undefined4 *)(iVar7 + 0x18);
    uVar10 = *(undefined4 *)(iVar7 + 0x1c);
    if (((*(byte *)(**(int **)(_UNK_0085551c + 0x855158) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0085551c + 0x855158) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bce5a4(&uStack00000060,uVar9,uVar8,uVar10);
    in_stack_000000b8 = in_stack_00000068;
    uStack000000b0 = uStack00000060;
    fVar3 = (float)func_0x00bce3a0(&uStack000000b0,0);
    iVar7 = unaff_r4[0x122];
    *(undefined1 *)(unaff_r4 + 0x124) = 1;
    unaff_r4[0x122] = unaff_r4[0x123];
    fVar2 = _UNK_00855520;
    unaff_r4[0x123] = iVar7;
    iVar7 = func_0x00855534();
    bVar1 = fVar2 <= fVar3;
    unaff_r4[0x125] = iVar7;
    iVar7 = unaff_r4[0x122];
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    *(undefined4 *)(iVar7 + 0x38) = in_stack_00000048;
    *(undefined4 *)(iVar7 + 0x3c) = in_stack_0000005c;
    *(undefined4 *)(iVar7 + 0x40) = in_stack_00000058;
    iVar7 = *unaff_r9;
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    *(undefined4 *)(iVar7 + 0x2c) = in_stack_00000040;
    *(undefined4 *)(iVar7 + 0x30) = in_stack_0000003c;
    *(uint *)(iVar7 + 0x34) = in_stack_00000038;
  }
  iVar7 = _UNK_00855524;
  if (!bVar1) {
    in_stack_00000038 = (uint)*(byte *)((int)unaff_r4 + 0x491);
  }
  if (bVar1 || in_stack_00000038 != 0) {
    *(bool *)((int)unaff_r4 + 0x491) = bVar1;
    if (((*(byte *)(**(int **)(iVar7 + 0x8552a4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar7 + 0x8552a4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar7 = func_0x011c1d94(0);
    piVar4 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00855528 + 0x8552dc),2);
    uStack000000a0 = bVar1;
    iVar5 = func_0x007add8c(**(undefined4 **)(_UNK_0085552c + 0x8552f8),&uStack000000a0);
    if (piVar4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar5 != 0) && (iVar6 = func_0x007ae0cc(iVar5,*(undefined4 *)(*piVar4 + 0x20)), iVar6 == 0)
       ) {
      uVar8 = func_0x007a0dd8();
      func_0x0079f670(uVar8,0,0);
    }
    if (piVar4[3] == 0) {
      uVar8 = func_0x007a068c();
      func_0x0079f670(uVar8,0,0);
    }
    piVar4[4] = iVar5;
    iVar5 = *unaff_r9;
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    in_stack_00000068 = *(undefined4 *)(iVar5 + 0x1c);
    uStack00000060 = *(undefined8 *)(iVar5 + 0x14);
    iVar5 = func_0x007add8c(**(undefined4 **)(_UNK_00855530 + 0x855388),&uStack00000060);
    if ((iVar5 != 0) && (iVar6 = func_0x007ae0cc(iVar5,*(undefined4 *)(*piVar4 + 0x20)), iVar6 == 0)
       ) {
      uVar8 = func_0x007a0dd8();
      func_0x0079f670(uVar8,0,0);
    }
    if ((uint)piVar4[3] < 2) {
      uVar8 = func_0x007a068c();
      func_0x0079f670(uVar8,0,0);
    }
    piVar4[5] = iVar5;
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar7,0x20f,piVar4,0);
  }
  iVar7 = func_0x0082099c();
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  if (*(char *)(iVar7 + 0x54) != '\0') {
    *(undefined1 *)(unaff_r4 + 0x124) = 1;
  }
  (**(code **)(*unaff_r5 + 0x3f8))();
  (**(code **)(*unaff_r4 + 0x398))();
  return;
}


