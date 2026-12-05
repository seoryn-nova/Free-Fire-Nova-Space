/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12933E4
 * Type: NetworkAIPawn
 * IL2CPP signature: protected void VWLLvQA(List<cDERQnP> rcaQ[Xc) { }
 * Ghidra function: FF1622_NetworkAIPawn_protected_void_VWLLvQA_012933E4
 * Function entry: 012933e4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FF1622_NetworkAIPawn_protected_void_VWLLvQA_012933E4(int param_1)

{
  int unaff_r4;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  Elf32_Rel *in_r12;
  undefined *unaff_lr;
  bool in_ZR;
  bool in_CY;
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  
  bVar1 = false;
  bVar3 = in_CY;
  if (in_ZR) {
    bVar3 = (Elf32_Rel *)0x6800 < in_r12 || in_r12 + -0xd00 < (Elf32_Rel *)(uint)in_CY;
    register0x00000054 = (BADSPACEBASE *)((int)in_r12 - (int)(!in_CY + 0x6800));
    bVar1 = in_r12 == (Elf32_Rel *)(!in_CY + 0x6800);
  }
  bVar2 = false;
  bVar4 = bVar3;
  if (bVar1) {
    bVar4 = &UNK_005c0000 < unaff_lr || unaff_lr + -0x5c0000 < (undefined *)(uint)bVar3;
    unaff_r4 = (int)unaff_lr - (int)(&UNK_005c0000 + !bVar3);
    bVar2 = unaff_r4 == 0;
  }
  bVar1 = false;
  bVar3 = bVar4;
  if (bVar2) {
    bVar3 = __DT_REL + 0x3ea7f < in_r12 || in_r12 + -0x42000 < (Elf32_Rel *)(uint)bVar4;
    register0x00000054 = (BADSPACEBASE *)((int)in_r12 - (int)(!bVar4 + 0x210000));
    bVar1 = in_r12 == (Elf32_Rel *)(!bVar4 + 0x210000);
  }
  bVar2 = false;
  if (bVar1) {
    unaff_r4 = 0x12933f8 - (!bVar3 + 0x9c0);
    bVar2 = unaff_r4 == 0;
    bVar3 = true;
  }
  bVar1 = false;
  bVar4 = bVar3;
  if (bVar2) {
    bVar4 = __DT_REL + 0x36a7f < in_r12 || in_r12 + -0x3a000 < (Elf32_Rel *)(uint)bVar3;
    register0x00000054 = (BADSPACEBASE *)((int)in_r12 - (int)(!bVar3 + 0x1d0000));
    bVar1 = in_r12 == (Elf32_Rel *)(!bVar3 + 0x1d0000);
  }
  bVar3 = false;
  if (bVar1) {
    unaff_r4 = 0x1293400 - (!bVar4 + 0x740);
    bVar3 = unaff_r4 == 0;
    bVar4 = true;
  }
  bVar1 = false;
  bVar2 = bVar4;
  if (bVar3) {
    bVar2 = __DT_REL + 0x1ea7f < in_r12 || in_r12 + -0x22000 < (Elf32_Rel *)(uint)bVar4;
    register0x00000054 = (BADSPACEBASE *)((int)in_r12 - (int)(!bVar4 + 0x110000));
    bVar1 = in_r12 == (Elf32_Rel *)(!bVar4 + 0x110000);
  }
  bVar3 = false;
  if (bVar1) {
    unaff_r4 = 0x1293408 - (!bVar2 + 0x440);
    bVar3 = unaff_r4 == 0;
    bVar2 = true;
  }
  bVar1 = false;
  bVar4 = bVar2;
  if (bVar3) {
    bVar4 = (Elf32_Rel *)0x60000 < in_r12 || in_r12 + -0xc000 < (Elf32_Rel *)(uint)bVar2;
    register0x00000054 = (BADSPACEBASE *)((int)in_r12 - (int)(!bVar2 + 0x60000));
    bVar1 = in_r12 == (Elf32_Rel *)(!bVar2 + 0x60000);
  }
  bVar3 = bVar4;
  if (bVar1) {
    bVar3 = (undefined *)0xf0000002 < unaff_lr || unaff_lr + 0xffffffe < (undefined *)(uint)bVar4;
  }
  bVar2 = false;
  bVar5 = bVar3;
  if (bVar1 && unaff_lr == (undefined *)(!bVar4 + 0xf0000002)) {
    bVar5 = (Elf32_Rel *)&UNK_00d80000 < in_r12 || in_r12 + -0x1b0000 < (Elf32_Rel *)(uint)bVar3;
    register0x00000054 = (BADSPACEBASE *)((int)in_r12 - (int)(&UNK_00d80000 + !bVar3));
    bVar2 = in_r12 == (Elf32_Rel *)(&UNK_00d80000 + !bVar3);
  }
  bVar1 = bVar5;
  if (bVar2) {
    bVar1 = (undefined1 *)0x26000000 < register0x00000054 ||
            (undefined1 *)((int)register0x00000054 + -0x26000000) < (undefined1 *)(uint)bVar5;
  }
  bVar3 = false;
  bVar4 = bVar1;
  if (bVar2 && (undefined1 *)register0x00000054 == (undefined1 *)(!bVar5 + 0x26000000)) {
    bVar4 = (Elf32_Rel *)&UNK_00a80000 < in_r12 || in_r12 + -0x150000 < (Elf32_Rel *)(uint)bVar1;
    register0x00000054 = (BADSPACEBASE *)((int)in_r12 - (int)(&UNK_00a80000 + !bVar1));
    bVar3 = in_r12 == (Elf32_Rel *)(&UNK_00a80000 + !bVar1);
  }
  bVar1 = bVar4;
  if (bVar3) {
    bVar1 = (undefined1 *)0x1a000000 < register0x00000054 ||
            (undefined1 *)((int)register0x00000054 + -0x1a000000) < (undefined1 *)(uint)bVar4;
  }
  bVar2 = false;
  bVar5 = bVar1;
  if (bVar3 && (undefined1 *)register0x00000054 == (undefined1 *)(!bVar4 + 0x1a000000)) {
    bVar5 = (Elf32_Rel *)&UNK_00900000 < in_r12 || in_r12 + -0x120000 < (Elf32_Rel *)(uint)bVar1;
    register0x00000054 = (BADSPACEBASE *)((int)in_r12 - (int)(&UNK_00900000 + !bVar1));
    bVar2 = in_r12 == (Elf32_Rel *)(&UNK_00900000 + !bVar1);
  }
  bVar1 = false;
  if (bVar2) {
    unaff_r4 = 0x1293428 - (!bVar5 + 0x2500);
    bVar1 = unaff_r4 == 0;
    bVar5 = true;
  }
  bVar3 = false;
  bVar2 = bVar5;
  if (bVar1) {
    bVar2 = __DT_REL + 0x8ca7f < in_r12 || in_r12 + -0x90000 < (Elf32_Rel *)(uint)bVar5;
    register0x00000054 = (BADSPACEBASE *)((int)in_r12 - (int)(!bVar5 + 0x480000));
    bVar3 = in_r12 == (Elf32_Rel *)(!bVar5 + 0x480000);
  }
  if (bVar3) {
    param_1 = 0x1293430 - (!bVar2 + 0x20);
  }
  *(undefined1 *)(param_1 + 0x3c) = 1;
  *(undefined **)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r10;
  *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
  if (*(char *)(_UNK_02804e84 + 0x2804e28) == '\0') {
    func_0x02aeca40(**(undefined4 **)(_UNK_02804e88 + 0x2804e3c),0);
    *(undefined1 *)(_UNK_02804e8c + 0x2804e50) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_02804e90 + 0x2804e58) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_02804e90 + 0x2804e58) + 0x70) == 0)) {
    func_0x02aecb18();
  }
  return param_1;
}


