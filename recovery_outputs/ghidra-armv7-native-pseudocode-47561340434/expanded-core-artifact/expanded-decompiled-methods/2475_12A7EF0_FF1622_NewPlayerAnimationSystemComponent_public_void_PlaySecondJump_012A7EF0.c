/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A7EF0
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public void PlaySecondJump() { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_void_PlaySecondJump_012A7EF0
 * Function entry: 012a7ef0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NewPlayerAnimationSystemComponent_public_void_PlaySecondJump_012A7EF0
               (undefined4 param_1,undefined4 param_2,code *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  int *unaff_r4;
  uint unaff_r6;
  undefined4 uVar9;
  int unaff_r7;
  undefined4 uVar10;
  undefined4 unaff_r9;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int unaff_r11;
  undefined4 unaff_s16;
  undefined4 in_stack_00000038;
  undefined4 uStack0000003c;
  undefined1 uStack00000043;
  undefined4 uStack00000044;
  undefined1 uStack0000004b;
  undefined4 uStack0000004c;
  undefined4 uStack00000050;
  undefined4 uStack00000054;
  undefined8 in_stack_00000058;
  undefined8 in_stack_00000060;
  undefined8 in_stack_00000068;
  
  iVar1 = (*param_3)();
  iVar3 = unaff_r7;
  if (0 < iVar1) {
    uVar2 = (**(code **)(*unaff_r4 + 0x288))();
    if (((*(byte *)(**(int **)(_UNK_012a8880 + 0x12a7f2c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_012a8880 + 0x12a7f2c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x02927938(uVar2);
    iVar3 = unaff_r7 - iVar3;
  }
  if (((*(byte *)(**(int **)(_UNK_012a8884 + 0x12a7f70) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_012a8884 + 0x12a7f70) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x011c1d94(0);
  piVar5 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_012a8888 + 0x12a7fa8),9);
  iVar1 = _UNK_012a888c;
  *(undefined4 *)(unaff_r11 + -0x3c) = *(undefined4 *)(unaff_r11 + 0xc);
  puVar6 = *(undefined4 **)(iVar1 + 0x12a7fc4);
  *(undefined4 *)(unaff_r11 + -0x40) = *(undefined4 *)(unaff_r11 + 8);
  *(undefined4 *)(unaff_r11 + -0x44) = in_stack_00000038;
  *(undefined4 *)(unaff_r11 + -0x48) = unaff_r9;
  *(undefined4 *)(unaff_r11 + -0x34) = *(undefined4 *)(unaff_r11 + 0x14);
  uVar2 = *puVar6;
  *(undefined4 *)(unaff_r11 + -0x38) = *(undefined4 *)(unaff_r11 + 0x10);
  iVar1 = func_0x007add8c(uVar2,unaff_r11 + -0x48);
  if (piVar5 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar1 != 0) && (iVar7 = func_0x007ae0cc(iVar1,*(undefined4 *)(*piVar5 + 0x20)), iVar7 == 0))
  {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if (piVar5[3] == 0) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  iVar7 = _UNK_012a8890;
  piVar5[4] = iVar1;
  in_stack_00000058 = *(undefined8 *)(unaff_r4 + 0x12);
  in_stack_00000060 = *(undefined8 *)(unaff_r4 + 0x14);
  in_stack_00000068 = *(undefined8 *)(unaff_r4 + 0x16);
  iVar1 = func_0x007add8c(**(undefined4 **)(iVar7 + 0x12a806c));
  if ((iVar1 != 0) && (iVar7 = func_0x007ae0cc(iVar1,*(undefined4 *)(*piVar5 + 0x20)), iVar7 == 0))
  {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if ((uint)piVar5[3] < 2) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  iVar7 = _UNK_012a8894;
  piVar5[5] = iVar1;
  uStack00000054 = iVar3;
  iVar3 = func_0x007add8c(**(undefined4 **)(iVar7 + 0x12a80e8),&uStack00000054);
  if ((iVar3 != 0) && (iVar1 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar5 + 0x20)), iVar1 == 0))
  {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if ((uint)piVar5[3] < 3) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  iVar1 = _UNK_012a8898;
  piVar5[6] = iVar3;
  iVar3 = func_0x007add8c(**(undefined4 **)(iVar1 + 0x12a8154),&uStack00000050);
  if ((iVar3 != 0) && (iVar1 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar5 + 0x20)), iVar1 == 0))
  {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if ((uint)piVar5[3] < 4) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  iVar1 = _UNK_012a889c;
  piVar5[7] = iVar3;
  uStack0000004c = *(undefined4 *)(unaff_r11 + 0x1c);
  iVar3 = func_0x007add8c(**(undefined4 **)(iVar1 + 0x12a81bc),&uStack0000004c);
  if ((iVar3 != 0) && (iVar1 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar5 + 0x20)), iVar1 == 0))
  {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if ((uint)piVar5[3] < 5) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  iVar1 = _UNK_012a88a0;
  piVar5[8] = iVar3;
  uStack0000004b = 0;
  iVar3 = func_0x007add8c(**(undefined4 **)(iVar1 + 0x12a8234),&uStack0000004b);
  if ((iVar3 != 0) && (iVar1 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar5 + 0x20)), iVar1 == 0))
  {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if ((uint)piVar5[3] < 6) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  iVar1 = _UNK_012a88a4;
  piVar5[9] = iVar3;
  uStack00000044 = *(undefined4 *)(unaff_r11 + -0x2c);
  iVar3 = func_0x007add8c(**(undefined4 **)(iVar1 + 0x12a829c),&uStack00000044);
  if ((iVar3 != 0) && (iVar1 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar5 + 0x20)), iVar1 == 0))
  {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if ((uint)piVar5[3] < 7) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  iVar1 = _UNK_012a88a8;
  piVar5[10] = iVar3;
  uStack00000043 = 0;
  iVar3 = func_0x007add8c(**(undefined4 **)(iVar1 + 0x12a8314),&uStack00000043);
  if ((iVar3 != 0) && (iVar1 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar5 + 0x20)), iVar1 == 0))
  {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if ((uint)piVar5[3] < 8) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  iVar1 = _UNK_012a88ac;
  piVar5[0xb] = iVar3;
  uStack0000003c = 0;
  iVar3 = func_0x007add8c(**(undefined4 **)(iVar1 + 0x12a8384),&uStack0000003c);
  if ((iVar3 != 0) && (iVar1 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar5 + 0x20)), iVar1 == 0))
  {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if ((uint)piVar5[3] < 9) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  piVar5[0xc] = iVar3;
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar4,0x10b,piVar5,0);
  iVar3 = **(int **)(_UNK_012a88b0 + 0x12a8414);
  if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
    func_0x00785150();
    iVar3 = **(int **)(_UNK_012a88b4 + 0x12a843c);
  }
  if (*(char *)(*(int *)(iVar3 + 0x5c) + 0x6a5) == '\0') {
    iVar3 = func_0x007ade20(**(undefined4 **)(_UNK_012a88c8 + 0x12a84ec));
    func_0x0249e11c(iVar3,0);
    iVar7 = unaff_r4[0x12];
    iVar1 = unaff_r4[0x13];
    iVar4 = unaff_r4[0x14];
    iVar11 = unaff_r4[0x15];
    if (((*(byte *)(**(int **)(_UNK_012a88cc + 0x12a8514) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_012a88cc + 0x12a8514) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar2 = func_0x008a5ce4(iVar7,iVar1,iVar4,iVar11);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
      uRam0000000c = uVar2;
      func_0x0079f71c(0);
    }
    else {
      *(undefined4 *)(iVar3 + 0xc) = uVar2;
    }
    iVar1 = *(int *)(unaff_r11 + 0x18);
    *(uint *)(iVar3 + 0x14) = unaff_r6 | iVar1 << 0x18;
    uVar2 = func_0x008a5ce4(unaff_r9,in_stack_00000038,*(undefined4 *)(unaff_r11 + 8),
                            *(undefined4 *)(unaff_r11 + 0xc));
    if (iVar3 == 0) {
      func_0x0079f71c(0);
      uRam00000018 = uVar2;
      func_0x0079f71c(0);
      uRam0000001c = *(undefined4 *)(unaff_r11 + 0x1c);
      func_0x0079f71c(0);
    }
    else {
      uVar8 = *(undefined4 *)(unaff_r11 + 0x1c);
      *(undefined4 *)(iVar3 + 0x18) = uVar2;
      *(undefined4 *)(iVar3 + 0x1c) = uVar8;
    }
    iVar4 = _UNK_012a88d0;
    *(char *)(iVar3 + 0x24) = (char)iVar1;
    if (((*(byte *)(**(int **)(iVar4 + 0x12a875c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar4 + 0x12a875c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011dc3e4(0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar12 = *(undefined4 *)(unaff_r11 + 0x30);
    uVar13 = *(undefined4 *)(unaff_r11 + 0x2c);
    uVar8 = *(undefined4 *)(unaff_r11 + 0x28);
    uVar9 = *(undefined4 *)(unaff_r11 + 0x24);
    uVar10 = *(undefined4 *)(unaff_r11 + 0x20);
    uVar2 = func_0x01e7fd4c(iVar1,0);
    *(undefined4 *)(iVar3 + 0x28) = uVar2;
    if (*(int *)(unaff_r11 + 0x38) != 0) {
      *(int *)(iVar3 + 0x34) = *(int *)(unaff_r11 + 0x38);
    }
    uVar2 = func_0x02021dfc(uVar10,uVar9,uVar8,0);
    uVar8 = *(undefined4 *)(unaff_r11 + 0x34);
    *(undefined4 *)(iVar3 + 0x2c) = uVar2;
    uVar2 = func_0x02021dfc(uVar13,uVar12,uVar8,0);
    iVar1 = _UNK_012a88d4;
    *(undefined4 *)(iVar3 + 0x30) = uVar2;
    *(undefined4 *)(iVar3 + 0x38) = *(undefined4 *)(unaff_r11 + 0x3c);
    piVar5 = *(int **)(iVar1 + 0x12a880c);
    *(short *)(iVar3 + 0x10) = (short)unaff_r7;
    *(undefined4 *)(iVar3 + 0x3c) = unaff_s16;
    if (((*(byte *)(*piVar5 + 0xbf) & 2) != 0) && (*(int *)(*piVar5 + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar2 = 0x6a;
  }
  else {
    iVar3 = func_0x007ade20(**(undefined4 **)(_UNK_012a88b8 + 0x12a8460));
    func_0x0221dd40(iVar3,0);
    iVar7 = unaff_r4[0x12];
    iVar1 = unaff_r4[0x13];
    iVar4 = unaff_r4[0x14];
    iVar11 = unaff_r4[0x15];
    if (((*(byte *)(**(int **)(_UNK_012a88bc + 0x12a8488) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_012a88bc + 0x12a8488) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar2 = func_0x008a5ce4(iVar7,iVar1,iVar4,iVar11);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
      uRam0000000c = uVar2;
      func_0x0079f71c(0);
    }
    else {
      *(undefined4 *)(iVar3 + 0xc) = uVar2;
    }
    iVar1 = *(int *)(unaff_r11 + 0x18);
    *(uint *)(iVar3 + 0x14) = unaff_r6 | iVar1 << 0x18;
    uVar2 = func_0x008a5ce4(unaff_r9,in_stack_00000038,*(undefined4 *)(unaff_r11 + 8),
                            *(undefined4 *)(unaff_r11 + 0xc));
    if (iVar3 == 0) {
      func_0x0079f71c(0);
      uRam00000018 = uVar2;
      func_0x0079f71c(0);
      uRam0000001c = *(undefined4 *)(unaff_r11 + 0x1c);
      func_0x0079f71c(0);
    }
    else {
      uVar8 = *(undefined4 *)(unaff_r11 + 0x1c);
      *(undefined4 *)(iVar3 + 0x18) = uVar2;
      *(undefined4 *)(iVar3 + 0x1c) = uVar8;
    }
    iVar4 = _UNK_012a88c0;
    *(char *)(iVar3 + 0x20) = (char)iVar1;
    if (((*(byte *)(**(int **)(iVar4 + 0x12a8618) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar4 + 0x12a8618) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011dc3e4(0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar2 = func_0x01e7fd4c(iVar1,0);
    *(undefined4 *)(iVar3 + 0x24) = uVar2;
    iVar1 = *(int *)(unaff_r11 + 0x38);
    *(undefined4 *)(iVar3 + 0x28) = unaff_s16;
    if (iVar1 != 0) {
      *(int *)(iVar3 + 0x2c) = iVar1;
    }
    iVar1 = _UNK_012a88c4;
    *(short *)(iVar3 + 0x10) = (short)unaff_r7;
    if (((*(byte *)(**(int **)(iVar1 + 0x12a8684) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar1 + 0x12a8684) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar2 = 0x107;
  }
  func_0x011df0ac(uVar2,iVar3,2,0);
  return;
}


