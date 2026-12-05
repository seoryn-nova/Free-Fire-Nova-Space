/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A8294
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public void PlayDead(bool mHzuEX~, ilmeMo^ CSC{tFT = 0) { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_void_PlayDead_012A8294
 * Function entry: 012a8294
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NewPlayerAnimationSystemComponent_public_void_PlayDead_012A8294
               (int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int unaff_r4;
  uint unaff_r6;
  undefined4 uVar6;
  undefined4 unaff_r8;
  undefined4 uVar7;
  int *unaff_r9;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int unaff_r11;
  undefined4 unaff_s16;
  int in_stack_00000028;
  undefined2 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 uStack0000003c;
  undefined1 uStack00000043;
  undefined1 uStack00000044;
  
  _uStack00000044 = param_2;
  iVar2 = func_0x007add8c(**(undefined4 **)(param_1 + 0x12a829c),&uStack00000044);
  if ((iVar2 != 0) && (iVar3 = func_0x007ae0cc(iVar2,*(undefined4 *)(*unaff_r9 + 0x20)), iVar3 == 0)
     ) {
    uVar4 = func_0x007a0dd8();
    func_0x0079f670(uVar4,0,0);
  }
  if ((uint)unaff_r9[3] < 7) {
    uVar4 = func_0x007a068c();
    func_0x0079f670(uVar4,0,0);
  }
  iVar3 = _UNK_012a88a8;
  unaff_r9[10] = iVar2;
  uStack00000043 = 0;
  iVar2 = func_0x007add8c(**(undefined4 **)(iVar3 + 0x12a8314),&uStack00000043);
  if ((iVar2 != 0) && (iVar3 = func_0x007ae0cc(iVar2,*(undefined4 *)(*unaff_r9 + 0x20)), iVar3 == 0)
     ) {
    uVar4 = func_0x007a0dd8();
    func_0x0079f670(uVar4,0,0);
  }
  if ((uint)unaff_r9[3] < 8) {
    uVar4 = func_0x007a068c();
    func_0x0079f670(uVar4,0,0);
  }
  iVar3 = _UNK_012a88ac;
  unaff_r9[0xb] = iVar2;
  uStack0000003c = 0;
  iVar2 = func_0x007add8c(**(undefined4 **)(iVar3 + 0x12a8384),&uStack0000003c);
  if ((iVar2 != 0) && (iVar3 = func_0x007ae0cc(iVar2,*(undefined4 *)(*unaff_r9 + 0x20)), iVar3 == 0)
     ) {
    uVar4 = func_0x007a0dd8();
    func_0x0079f670(uVar4,0,0);
  }
  if ((uint)unaff_r9[3] < 9) {
    uVar4 = func_0x007a068c();
    func_0x0079f670(uVar4,0,0);
  }
  unaff_r9[0xc] = iVar2;
  if (in_stack_00000028 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(in_stack_00000028,0x10b);
  iVar2 = **(int **)(_UNK_012a88b0 + 0x12a8414);
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(_UNK_012a88b4 + 0x12a843c);
  }
  if (*(char *)(*(int *)(iVar2 + 0x5c) + 0x6a5) == '\0') {
    iVar2 = func_0x007ade20(**(undefined4 **)(_UNK_012a88c8 + 0x12a84ec));
    func_0x0249e11c(iVar2,0);
    uVar7 = *(undefined4 *)(unaff_r4 + 0x48);
    uVar4 = *(undefined4 *)(unaff_r4 + 0x4c);
    uVar6 = *(undefined4 *)(unaff_r4 + 0x50);
    uVar8 = *(undefined4 *)(unaff_r4 + 0x54);
    if (((*(byte *)(**(int **)(_UNK_012a88cc + 0x12a8514) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_012a88cc + 0x12a8514) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar4 = func_0x008a5ce4(uVar7,uVar4,uVar6,uVar8);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
      uRam0000000c = uVar4;
      func_0x0079f71c(0);
    }
    else {
      *(undefined4 *)(iVar2 + 0xc) = uVar4;
    }
    iVar3 = *(int *)(unaff_r11 + 0x18);
    *(uint *)(iVar2 + 0x14) = unaff_r6 | iVar3 << 0x18;
    uVar4 = func_0x008a5ce4(unaff_r8,in_stack_00000038,*(undefined4 *)(unaff_r11 + 8),
                            *(undefined4 *)(unaff_r11 + 0xc));
    if (iVar2 == 0) {
      func_0x0079f71c(0);
      uRam00000018 = uVar4;
      func_0x0079f71c(0);
      uRam0000001c = *(undefined4 *)(unaff_r11 + 0x1c);
      func_0x0079f71c(0);
    }
    else {
      uVar6 = *(undefined4 *)(unaff_r11 + 0x1c);
      *(undefined4 *)(iVar2 + 0x18) = uVar4;
      *(undefined4 *)(iVar2 + 0x1c) = uVar6;
    }
    iVar1 = _UNK_012a88d0;
    *(char *)(iVar2 + 0x24) = (char)iVar3;
    if (((*(byte *)(**(int **)(iVar1 + 0x12a875c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar1 + 0x12a875c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x011dc3e4(0);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    uVar9 = *(undefined4 *)(unaff_r11 + 0x30);
    uVar10 = *(undefined4 *)(unaff_r11 + 0x2c);
    uVar6 = *(undefined4 *)(unaff_r11 + 0x28);
    uVar7 = *(undefined4 *)(unaff_r11 + 0x24);
    uVar8 = *(undefined4 *)(unaff_r11 + 0x20);
    uVar4 = func_0x01e7fd4c(iVar3,0);
    *(undefined4 *)(iVar2 + 0x28) = uVar4;
    if (*(int *)(unaff_r11 + 0x38) != 0) {
      *(int *)(iVar2 + 0x34) = *(int *)(unaff_r11 + 0x38);
    }
    uVar4 = func_0x02021dfc(uVar8,uVar7,uVar6,0);
    uVar6 = *(undefined4 *)(unaff_r11 + 0x34);
    *(undefined4 *)(iVar2 + 0x2c) = uVar4;
    uVar4 = func_0x02021dfc(uVar10,uVar9,uVar6,0);
    iVar3 = _UNK_012a88d4;
    *(undefined4 *)(iVar2 + 0x30) = uVar4;
    *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(unaff_r11 + 0x3c);
    piVar5 = *(int **)(iVar3 + 0x12a880c);
    *(undefined2 *)(iVar2 + 0x10) = in_stack_00000034;
    *(undefined4 *)(iVar2 + 0x3c) = unaff_s16;
    if (((*(byte *)(*piVar5 + 0xbf) & 2) != 0) && (*(int *)(*piVar5 + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar4 = 0x6a;
  }
  else {
    iVar2 = func_0x007ade20(**(undefined4 **)(_UNK_012a88b8 + 0x12a8460));
    func_0x0221dd40(iVar2,0);
    uVar7 = *(undefined4 *)(unaff_r4 + 0x48);
    uVar4 = *(undefined4 *)(unaff_r4 + 0x4c);
    uVar6 = *(undefined4 *)(unaff_r4 + 0x50);
    uVar8 = *(undefined4 *)(unaff_r4 + 0x54);
    if (((*(byte *)(**(int **)(_UNK_012a88bc + 0x12a8488) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_012a88bc + 0x12a8488) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar4 = func_0x008a5ce4(uVar7,uVar4,uVar6,uVar8);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
      uRam0000000c = uVar4;
      func_0x0079f71c(0);
    }
    else {
      *(undefined4 *)(iVar2 + 0xc) = uVar4;
    }
    iVar3 = *(int *)(unaff_r11 + 0x18);
    *(uint *)(iVar2 + 0x14) = unaff_r6 | iVar3 << 0x18;
    uVar4 = func_0x008a5ce4(unaff_r8,in_stack_00000038,*(undefined4 *)(unaff_r11 + 8),
                            *(undefined4 *)(unaff_r11 + 0xc));
    if (iVar2 == 0) {
      func_0x0079f71c(0);
      uRam00000018 = uVar4;
      func_0x0079f71c(0);
      uRam0000001c = *(undefined4 *)(unaff_r11 + 0x1c);
      func_0x0079f71c(0);
    }
    else {
      uVar6 = *(undefined4 *)(unaff_r11 + 0x1c);
      *(undefined4 *)(iVar2 + 0x18) = uVar4;
      *(undefined4 *)(iVar2 + 0x1c) = uVar6;
    }
    iVar1 = _UNK_012a88c0;
    *(char *)(iVar2 + 0x20) = (char)iVar3;
    if (((*(byte *)(**(int **)(iVar1 + 0x12a8618) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar1 + 0x12a8618) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x011dc3e4(0);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    uVar4 = func_0x01e7fd4c(iVar3,0);
    *(undefined4 *)(iVar2 + 0x24) = uVar4;
    iVar3 = *(int *)(unaff_r11 + 0x38);
    *(undefined4 *)(iVar2 + 0x28) = unaff_s16;
    if (iVar3 != 0) {
      *(int *)(iVar2 + 0x2c) = iVar3;
    }
    iVar3 = _UNK_012a88c4;
    *(undefined2 *)(iVar2 + 0x10) = in_stack_00000034;
    if (((*(byte *)(**(int **)(iVar3 + 0x12a8684) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar3 + 0x12a8684) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar4 = 0x107;
  }
  func_0x011df0ac(uVar4,iVar2,2,0);
  return;
}


