/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A7E30
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public void PlayJump(bool D~Aviqv = False) { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_void_PlayJump_012A7E30
 * Function entry: 012a7e30
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NewPlayerAnimationSystemComponent_public_void_PlayJump_012A7E30(void)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  int *unaff_r4;
  uint unaff_r6;
  undefined4 uVar10;
  undefined4 unaff_r7;
  undefined4 uVar11;
  undefined4 unaff_r9;
  int iVar12;
  undefined4 uVar13;
  int unaff_r10;
  undefined4 uVar14;
  int unaff_r11;
  uint in_fpscr;
  float fVar15;
  int iVar16;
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
  
  func_0x0079f71c();
  iVar1 = func_0x00d461d8();
  if (iVar1 == 0) {
    fVar2 = _UNK_012a7e68;
  }
  else {
    fVar2 = (float)func_0x012a4504();
  }
  if (((*(byte *)(**(int **)(_UNK_012a887c + 0x12a7e7c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_012a887c + 0x12a7e7c) + 0x70) == 0)) {
    func_0x00785150();
  }
  fVar15 = (float)VectorSignedToFloat(unaff_r7,(byte)(in_fpscr >> 0x16) & 3);
  uVar3 = func_0x02927a24(1,(int)(fVar2 * fVar15),0);
  fVar15 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
  iVar16 = (int)((float)unaff_r4[0x48] * fVar15);
  iVar1 = iVar16;
  if ((unaff_r10 == 0xc) && (iVar4 = (**(code **)(*unaff_r4 + 0x288))(), 0 < iVar4)) {
    uVar3 = (**(code **)(*unaff_r4 + 0x288))();
    if (((*(byte *)(**(int **)(_UNK_012a8880 + 0x12a7f2c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_012a8880 + 0x12a7f2c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x02927938(uVar3,iVar16,0);
    iVar1 = iVar16 - iVar1;
  }
  if (((*(byte *)(**(int **)(_UNK_012a8884 + 0x12a7f70) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_012a8884 + 0x12a7f70) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x011c1d94(0);
  piVar6 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_012a8888 + 0x12a7fa8),9);
  iVar4 = _UNK_012a888c;
  *(undefined4 *)(unaff_r11 + -0x3c) = *(undefined4 *)(unaff_r11 + 0xc);
  puVar7 = *(undefined4 **)(iVar4 + 0x12a7fc4);
  *(undefined4 *)(unaff_r11 + -0x40) = *(undefined4 *)(unaff_r11 + 8);
  *(undefined4 *)(unaff_r11 + -0x44) = in_stack_00000038;
  *(undefined4 *)(unaff_r11 + -0x48) = unaff_r9;
  *(undefined4 *)(unaff_r11 + -0x34) = *(undefined4 *)(unaff_r11 + 0x14);
  uVar3 = *puVar7;
  *(undefined4 *)(unaff_r11 + -0x38) = *(undefined4 *)(unaff_r11 + 0x10);
  iVar4 = func_0x007add8c(uVar3,unaff_r11 + -0x48);
  if (piVar6 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar4 != 0) && (iVar8 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar6 + 0x20)), iVar8 == 0))
  {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if (piVar6[3] == 0) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar8 = _UNK_012a8890;
  piVar6[4] = iVar4;
  in_stack_00000058 = *(undefined8 *)(unaff_r4 + 0x12);
  in_stack_00000060 = *(undefined8 *)(unaff_r4 + 0x14);
  in_stack_00000068 = *(undefined8 *)(unaff_r4 + 0x16);
  iVar4 = func_0x007add8c(**(undefined4 **)(iVar8 + 0x12a806c));
  if ((iVar4 != 0) && (iVar8 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar6 + 0x20)), iVar8 == 0))
  {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)piVar6[3] < 2) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar8 = _UNK_012a8894;
  piVar6[5] = iVar4;
  uStack00000054 = iVar1;
  iVar1 = func_0x007add8c(**(undefined4 **)(iVar8 + 0x12a80e8),&uStack00000054);
  if ((iVar1 != 0) && (iVar4 = func_0x007ae0cc(iVar1,*(undefined4 *)(*piVar6 + 0x20)), iVar4 == 0))
  {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)piVar6[3] < 3) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar4 = _UNK_012a8898;
  piVar6[6] = iVar1;
  iVar1 = func_0x007add8c(**(undefined4 **)(iVar4 + 0x12a8154),&uStack00000050);
  if ((iVar1 != 0) && (iVar4 = func_0x007ae0cc(iVar1,*(undefined4 *)(*piVar6 + 0x20)), iVar4 == 0))
  {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)piVar6[3] < 4) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar4 = _UNK_012a889c;
  piVar6[7] = iVar1;
  uStack0000004c = *(undefined4 *)(unaff_r11 + 0x1c);
  iVar1 = func_0x007add8c(**(undefined4 **)(iVar4 + 0x12a81bc),&uStack0000004c);
  if ((iVar1 != 0) && (iVar4 = func_0x007ae0cc(iVar1,*(undefined4 *)(*piVar6 + 0x20)), iVar4 == 0))
  {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)piVar6[3] < 5) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar4 = _UNK_012a88a0;
  piVar6[8] = iVar1;
  uStack0000004b = 0;
  iVar1 = func_0x007add8c(**(undefined4 **)(iVar4 + 0x12a8234),&uStack0000004b);
  if ((iVar1 != 0) && (iVar4 = func_0x007ae0cc(iVar1,*(undefined4 *)(*piVar6 + 0x20)), iVar4 == 0))
  {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)piVar6[3] < 6) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar4 = _UNK_012a88a4;
  piVar6[9] = iVar1;
  uStack00000044 = *(undefined4 *)(unaff_r11 + -0x2c);
  iVar1 = func_0x007add8c(**(undefined4 **)(iVar4 + 0x12a829c),&uStack00000044);
  if ((iVar1 != 0) && (iVar4 = func_0x007ae0cc(iVar1,*(undefined4 *)(*piVar6 + 0x20)), iVar4 == 0))
  {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)piVar6[3] < 7) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar4 = _UNK_012a88a8;
  piVar6[10] = iVar1;
  uStack00000043 = 0;
  iVar1 = func_0x007add8c(**(undefined4 **)(iVar4 + 0x12a8314),&uStack00000043);
  if ((iVar1 != 0) && (iVar4 = func_0x007ae0cc(iVar1,*(undefined4 *)(*piVar6 + 0x20)), iVar4 == 0))
  {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)piVar6[3] < 8) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar4 = _UNK_012a88ac;
  piVar6[0xb] = iVar1;
  uStack0000003c = 0;
  iVar1 = func_0x007add8c(**(undefined4 **)(iVar4 + 0x12a8384),&uStack0000003c);
  if ((iVar1 != 0) && (iVar4 = func_0x007ae0cc(iVar1,*(undefined4 *)(*piVar6 + 0x20)), iVar4 == 0))
  {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)piVar6[3] < 9) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  piVar6[0xc] = iVar1;
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar5,0x10b,piVar6,0);
  iVar1 = **(int **)(_UNK_012a88b0 + 0x12a8414);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_012a88b4 + 0x12a843c);
  }
  if (*(char *)(*(int *)(iVar1 + 0x5c) + 0x6a5) == '\0') {
    iVar1 = func_0x007ade20(**(undefined4 **)(_UNK_012a88c8 + 0x12a84ec));
    func_0x0249e11c(iVar1,0);
    iVar8 = unaff_r4[0x12];
    iVar4 = unaff_r4[0x13];
    iVar5 = unaff_r4[0x14];
    iVar12 = unaff_r4[0x15];
    if (((*(byte *)(**(int **)(_UNK_012a88cc + 0x12a8514) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_012a88cc + 0x12a8514) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar3 = func_0x008a5ce4(iVar8,iVar4,iVar5,iVar12);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
      uRam0000000c = uVar3;
      func_0x0079f71c(0);
    }
    else {
      *(undefined4 *)(iVar1 + 0xc) = uVar3;
    }
    iVar4 = *(int *)(unaff_r11 + 0x18);
    *(uint *)(iVar1 + 0x14) = unaff_r6 | iVar4 << 0x18;
    uVar3 = func_0x008a5ce4(unaff_r9,in_stack_00000038,*(undefined4 *)(unaff_r11 + 8),
                            *(undefined4 *)(unaff_r11 + 0xc));
    if (iVar1 == 0) {
      func_0x0079f71c(0);
      uRam00000018 = uVar3;
      func_0x0079f71c(0);
      uRam0000001c = *(undefined4 *)(unaff_r11 + 0x1c);
      func_0x0079f71c(0);
    }
    else {
      uVar9 = *(undefined4 *)(unaff_r11 + 0x1c);
      *(undefined4 *)(iVar1 + 0x18) = uVar3;
      *(undefined4 *)(iVar1 + 0x1c) = uVar9;
    }
    iVar5 = _UNK_012a88d0;
    *(char *)(iVar1 + 0x24) = (char)iVar4;
    if (((*(byte *)(**(int **)(iVar5 + 0x12a875c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar5 + 0x12a875c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x011dc3e4(0);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    uVar13 = *(undefined4 *)(unaff_r11 + 0x30);
    uVar14 = *(undefined4 *)(unaff_r11 + 0x2c);
    uVar9 = *(undefined4 *)(unaff_r11 + 0x28);
    uVar10 = *(undefined4 *)(unaff_r11 + 0x24);
    uVar11 = *(undefined4 *)(unaff_r11 + 0x20);
    uVar3 = func_0x01e7fd4c(iVar4,0);
    *(undefined4 *)(iVar1 + 0x28) = uVar3;
    if (*(int *)(unaff_r11 + 0x38) != 0) {
      *(int *)(iVar1 + 0x34) = *(int *)(unaff_r11 + 0x38);
    }
    uVar3 = func_0x02021dfc(uVar11,uVar10,uVar9,0);
    uVar9 = *(undefined4 *)(unaff_r11 + 0x34);
    *(undefined4 *)(iVar1 + 0x2c) = uVar3;
    uVar3 = func_0x02021dfc(uVar14,uVar13,uVar9,0);
    iVar4 = _UNK_012a88d4;
    *(undefined4 *)(iVar1 + 0x30) = uVar3;
    *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(unaff_r11 + 0x3c);
    piVar6 = *(int **)(iVar4 + 0x12a880c);
    *(short *)(iVar1 + 0x10) = (short)iVar16;
    *(float *)(iVar1 + 0x3c) = fVar2 + -1.0;
    if (((*(byte *)(*piVar6 + 0xbf) & 2) != 0) && (*(int *)(*piVar6 + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar3 = 0x6a;
  }
  else {
    iVar1 = func_0x007ade20(**(undefined4 **)(_UNK_012a88b8 + 0x12a8460));
    func_0x0221dd40(iVar1,0);
    iVar8 = unaff_r4[0x12];
    iVar4 = unaff_r4[0x13];
    iVar5 = unaff_r4[0x14];
    iVar12 = unaff_r4[0x15];
    if (((*(byte *)(**(int **)(_UNK_012a88bc + 0x12a8488) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_012a88bc + 0x12a8488) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar3 = func_0x008a5ce4(iVar8,iVar4,iVar5,iVar12);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
      uRam0000000c = uVar3;
      func_0x0079f71c(0);
    }
    else {
      *(undefined4 *)(iVar1 + 0xc) = uVar3;
    }
    iVar4 = *(int *)(unaff_r11 + 0x18);
    *(uint *)(iVar1 + 0x14) = unaff_r6 | iVar4 << 0x18;
    uVar3 = func_0x008a5ce4(unaff_r9,in_stack_00000038,*(undefined4 *)(unaff_r11 + 8),
                            *(undefined4 *)(unaff_r11 + 0xc));
    if (iVar1 == 0) {
      func_0x0079f71c(0);
      uRam00000018 = uVar3;
      func_0x0079f71c(0);
      uRam0000001c = *(undefined4 *)(unaff_r11 + 0x1c);
      func_0x0079f71c(0);
    }
    else {
      uVar9 = *(undefined4 *)(unaff_r11 + 0x1c);
      *(undefined4 *)(iVar1 + 0x18) = uVar3;
      *(undefined4 *)(iVar1 + 0x1c) = uVar9;
    }
    iVar5 = _UNK_012a88c0;
    *(char *)(iVar1 + 0x20) = (char)iVar4;
    if (((*(byte *)(**(int **)(iVar5 + 0x12a8618) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar5 + 0x12a8618) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x011dc3e4(0);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    uVar3 = func_0x01e7fd4c(iVar4,0);
    *(undefined4 *)(iVar1 + 0x24) = uVar3;
    iVar4 = *(int *)(unaff_r11 + 0x38);
    *(float *)(iVar1 + 0x28) = fVar2 + -1.0;
    if (iVar4 != 0) {
      *(int *)(iVar1 + 0x2c) = iVar4;
    }
    iVar4 = _UNK_012a88c4;
    *(short *)(iVar1 + 0x10) = (short)iVar16;
    if (((*(byte *)(**(int **)(iVar4 + 0x12a8684) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar4 + 0x12a8684) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar3 = 0x107;
  }
  func_0x011df0ac(uVar3,iVar1,2,0);
  return;
}


