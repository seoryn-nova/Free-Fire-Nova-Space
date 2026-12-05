/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A7FB0
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public void PlayHitAnimation() { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_void_PlayHitAnimation_012A7FB0
 * Function entry: 012a7fb0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NewPlayerAnimationSystemComponent_public_void_PlayHitAnimation_012A7FB0(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int unaff_r4;
  uint unaff_r6;
  undefined4 uVar7;
  undefined4 unaff_r8;
  undefined4 uVar8;
  int *unaff_r9;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int unaff_r11;
  undefined4 unaff_s16;
  int in_stack_00000028;
  undefined2 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 uStack0000003c;
  undefined1 uStack00000043;
  undefined4 uStack00000044;
  undefined1 uStack0000004b;
  undefined4 uStack0000004c;
  undefined4 uStack00000050;
  undefined4 uStack00000054;
  
  iVar4 = _UNK_012a888c;
  *(undefined4 *)(unaff_r11 + -0x3c) = *(undefined4 *)(unaff_r11 + 0xc);
  puVar2 = *(undefined4 **)(iVar4 + 0x12a7fc4);
  *(undefined4 *)(unaff_r11 + -0x40) = *(undefined4 *)(unaff_r11 + 8);
  *(undefined4 *)(unaff_r11 + -0x44) = in_stack_00000038;
  *(undefined4 *)(unaff_r11 + -0x48) = unaff_r8;
  *(undefined4 *)(unaff_r11 + -0x34) = *(undefined4 *)(unaff_r11 + 0x14);
  uVar3 = *puVar2;
  *(undefined4 *)(unaff_r11 + -0x38) = *(undefined4 *)(unaff_r11 + 0x10);
  iVar4 = func_0x007add8c(uVar3,unaff_r11 + -0x48);
  if (unaff_r9 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar4 != 0) && (iVar5 = func_0x007ae0cc(iVar4,*(undefined4 *)(*unaff_r9 + 0x20)), iVar5 == 0)
     ) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if (unaff_r9[3] == 0) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar5 = _UNK_012a8890;
  unaff_r9[4] = iVar4;
  iVar4 = func_0x007add8c(**(undefined4 **)(iVar5 + 0x12a806c));
  if ((iVar4 != 0) && (iVar5 = func_0x007ae0cc(iVar4,*(undefined4 *)(*unaff_r9 + 0x20)), iVar5 == 0)
     ) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)unaff_r9[3] < 2) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar5 = _UNK_012a8894;
  unaff_r9[5] = iVar4;
  iVar4 = func_0x007add8c(**(undefined4 **)(iVar5 + 0x12a80e8),&uStack00000054);
  if ((iVar4 != 0) && (iVar5 = func_0x007ae0cc(iVar4,*(undefined4 *)(*unaff_r9 + 0x20)), iVar5 == 0)
     ) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)unaff_r9[3] < 3) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar5 = _UNK_012a8898;
  unaff_r9[6] = iVar4;
  iVar4 = func_0x007add8c(**(undefined4 **)(iVar5 + 0x12a8154),&uStack00000050);
  if ((iVar4 != 0) && (iVar5 = func_0x007ae0cc(iVar4,*(undefined4 *)(*unaff_r9 + 0x20)), iVar5 == 0)
     ) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)unaff_r9[3] < 4) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar5 = _UNK_012a889c;
  unaff_r9[7] = iVar4;
  uStack0000004c = *(undefined4 *)(unaff_r11 + 0x1c);
  iVar4 = func_0x007add8c(**(undefined4 **)(iVar5 + 0x12a81bc),&uStack0000004c);
  if ((iVar4 != 0) && (iVar5 = func_0x007ae0cc(iVar4,*(undefined4 *)(*unaff_r9 + 0x20)), iVar5 == 0)
     ) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)unaff_r9[3] < 5) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar5 = _UNK_012a88a0;
  unaff_r9[8] = iVar4;
  uStack0000004b = 0;
  iVar4 = func_0x007add8c(**(undefined4 **)(iVar5 + 0x12a8234),&uStack0000004b);
  if ((iVar4 != 0) && (iVar5 = func_0x007ae0cc(iVar4,*(undefined4 *)(*unaff_r9 + 0x20)), iVar5 == 0)
     ) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)unaff_r9[3] < 6) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar5 = _UNK_012a88a4;
  unaff_r9[9] = iVar4;
  uStack00000044 = *(undefined4 *)(unaff_r11 + -0x2c);
  iVar4 = func_0x007add8c(**(undefined4 **)(iVar5 + 0x12a829c),&uStack00000044);
  if ((iVar4 != 0) && (iVar5 = func_0x007ae0cc(iVar4,*(undefined4 *)(*unaff_r9 + 0x20)), iVar5 == 0)
     ) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)unaff_r9[3] < 7) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar5 = _UNK_012a88a8;
  unaff_r9[10] = iVar4;
  uStack00000043 = 0;
  iVar4 = func_0x007add8c(**(undefined4 **)(iVar5 + 0x12a8314),&uStack00000043);
  if ((iVar4 != 0) && (iVar5 = func_0x007ae0cc(iVar4,*(undefined4 *)(*unaff_r9 + 0x20)), iVar5 == 0)
     ) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)unaff_r9[3] < 8) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar5 = _UNK_012a88ac;
  unaff_r9[0xb] = iVar4;
  uStack0000003c = 0;
  iVar4 = func_0x007add8c(**(undefined4 **)(iVar5 + 0x12a8384),&uStack0000003c);
  if ((iVar4 != 0) && (iVar5 = func_0x007ae0cc(iVar4,*(undefined4 *)(*unaff_r9 + 0x20)), iVar5 == 0)
     ) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)unaff_r9[3] < 9) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  unaff_r9[0xc] = iVar4;
  if (in_stack_00000028 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(in_stack_00000028,0x10b);
  iVar4 = **(int **)(_UNK_012a88b0 + 0x12a8414);
  if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
    func_0x00785150();
    iVar4 = **(int **)(_UNK_012a88b4 + 0x12a843c);
  }
  if (*(char *)(*(int *)(iVar4 + 0x5c) + 0x6a5) == '\0') {
    iVar4 = func_0x007ade20(**(undefined4 **)(_UNK_012a88c8 + 0x12a84ec));
    func_0x0249e11c(iVar4,0);
    uVar8 = *(undefined4 *)(unaff_r4 + 0x48);
    uVar3 = *(undefined4 *)(unaff_r4 + 0x4c);
    uVar7 = *(undefined4 *)(unaff_r4 + 0x50);
    uVar9 = *(undefined4 *)(unaff_r4 + 0x54);
    if (((*(byte *)(**(int **)(_UNK_012a88cc + 0x12a8514) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_012a88cc + 0x12a8514) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar3 = func_0x008a5ce4(uVar8,uVar3,uVar7,uVar9);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
      uRam0000000c = uVar3;
      func_0x0079f71c(0);
    }
    else {
      *(undefined4 *)(iVar4 + 0xc) = uVar3;
    }
    iVar5 = *(int *)(unaff_r11 + 0x18);
    *(uint *)(iVar4 + 0x14) = unaff_r6 | iVar5 << 0x18;
    uVar3 = func_0x008a5ce4(unaff_r8,in_stack_00000038,*(undefined4 *)(unaff_r11 + 8),
                            *(undefined4 *)(unaff_r11 + 0xc));
    if (iVar4 == 0) {
      func_0x0079f71c(0);
      uRam00000018 = uVar3;
      func_0x0079f71c(0);
      uRam0000001c = *(undefined4 *)(unaff_r11 + 0x1c);
      func_0x0079f71c(0);
    }
    else {
      uVar7 = *(undefined4 *)(unaff_r11 + 0x1c);
      *(undefined4 *)(iVar4 + 0x18) = uVar3;
      *(undefined4 *)(iVar4 + 0x1c) = uVar7;
    }
    iVar1 = _UNK_012a88d0;
    *(char *)(iVar4 + 0x24) = (char)iVar5;
    if (((*(byte *)(**(int **)(iVar1 + 0x12a875c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar1 + 0x12a875c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar5 = func_0x011dc3e4(0);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    uVar10 = *(undefined4 *)(unaff_r11 + 0x30);
    uVar11 = *(undefined4 *)(unaff_r11 + 0x2c);
    uVar7 = *(undefined4 *)(unaff_r11 + 0x28);
    uVar8 = *(undefined4 *)(unaff_r11 + 0x24);
    uVar9 = *(undefined4 *)(unaff_r11 + 0x20);
    uVar3 = func_0x01e7fd4c(iVar5,0);
    *(undefined4 *)(iVar4 + 0x28) = uVar3;
    if (*(int *)(unaff_r11 + 0x38) != 0) {
      *(int *)(iVar4 + 0x34) = *(int *)(unaff_r11 + 0x38);
    }
    uVar3 = func_0x02021dfc(uVar9,uVar8,uVar7,0);
    uVar7 = *(undefined4 *)(unaff_r11 + 0x34);
    *(undefined4 *)(iVar4 + 0x2c) = uVar3;
    uVar3 = func_0x02021dfc(uVar11,uVar10,uVar7,0);
    iVar5 = _UNK_012a88d4;
    *(undefined4 *)(iVar4 + 0x30) = uVar3;
    *(undefined4 *)(iVar4 + 0x38) = *(undefined4 *)(unaff_r11 + 0x3c);
    piVar6 = *(int **)(iVar5 + 0x12a880c);
    *(undefined2 *)(iVar4 + 0x10) = in_stack_00000034;
    *(undefined4 *)(iVar4 + 0x3c) = unaff_s16;
    if (((*(byte *)(*piVar6 + 0xbf) & 2) != 0) && (*(int *)(*piVar6 + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar3 = 0x6a;
  }
  else {
    iVar4 = func_0x007ade20(**(undefined4 **)(_UNK_012a88b8 + 0x12a8460));
    func_0x0221dd40(iVar4,0);
    uVar8 = *(undefined4 *)(unaff_r4 + 0x48);
    uVar3 = *(undefined4 *)(unaff_r4 + 0x4c);
    uVar7 = *(undefined4 *)(unaff_r4 + 0x50);
    uVar9 = *(undefined4 *)(unaff_r4 + 0x54);
    if (((*(byte *)(**(int **)(_UNK_012a88bc + 0x12a8488) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_012a88bc + 0x12a8488) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar3 = func_0x008a5ce4(uVar8,uVar3,uVar7,uVar9);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
      uRam0000000c = uVar3;
      func_0x0079f71c(0);
    }
    else {
      *(undefined4 *)(iVar4 + 0xc) = uVar3;
    }
    iVar5 = *(int *)(unaff_r11 + 0x18);
    *(uint *)(iVar4 + 0x14) = unaff_r6 | iVar5 << 0x18;
    uVar3 = func_0x008a5ce4(unaff_r8,in_stack_00000038,*(undefined4 *)(unaff_r11 + 8),
                            *(undefined4 *)(unaff_r11 + 0xc));
    if (iVar4 == 0) {
      func_0x0079f71c(0);
      uRam00000018 = uVar3;
      func_0x0079f71c(0);
      uRam0000001c = *(undefined4 *)(unaff_r11 + 0x1c);
      func_0x0079f71c(0);
    }
    else {
      uVar7 = *(undefined4 *)(unaff_r11 + 0x1c);
      *(undefined4 *)(iVar4 + 0x18) = uVar3;
      *(undefined4 *)(iVar4 + 0x1c) = uVar7;
    }
    iVar1 = _UNK_012a88c0;
    *(char *)(iVar4 + 0x20) = (char)iVar5;
    if (((*(byte *)(**(int **)(iVar1 + 0x12a8618) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar1 + 0x12a8618) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar5 = func_0x011dc3e4(0);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    uVar3 = func_0x01e7fd4c(iVar5,0);
    *(undefined4 *)(iVar4 + 0x24) = uVar3;
    iVar5 = *(int *)(unaff_r11 + 0x38);
    *(undefined4 *)(iVar4 + 0x28) = unaff_s16;
    if (iVar5 != 0) {
      *(int *)(iVar4 + 0x2c) = iVar5;
    }
    iVar5 = _UNK_012a88c4;
    *(undefined2 *)(iVar4 + 0x10) = in_stack_00000034;
    if (((*(byte *)(**(int **)(iVar5 + 0x12a8684) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar5 + 0x12a8684) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar3 = 0x107;
  }
  func_0x011df0ac(uVar3,iVar4,2,0);
  return;
}


