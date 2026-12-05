/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A10A8
 * Type: NetworkPet
 * IL2CPP signature: public bool IsPlayerPet() { }
 * Ghidra function: FF1622_NetworkPet_public_bool_IsPlayerPet_012A10A8
 * Function entry: 012a10a8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkPet_public_bool_IsPlayerPet_012A10A8(int param_1)

{
  int unaff_r4;
  undefined4 unaff_r10;
  Elf32_Rel *unaff_r11;
  uint in_r12;
  uint unaff_lr;
  bool in_ZR;
  bool in_CY;
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  undefined1 uStack00000000;
  undefined1 auStack_ec0000 [2097152];
  undefined1 auStack_cc0000 [2097152];
  undefined1 auStack_ac0000 [2097152];
  undefined1 auStack_8c0000 [2097152];
  undefined1 auStack_6c0000 [2097152];
  undefined1 auStack_4c0000 [4980736];
  
  bVar3 = in_CY;
  if (in_ZR) {
    bVar3 = &UNK_00ec0000 < &uStack00000000 || auStack_ec0000 < (undefined1 *)(uint)in_CY;
  }
  bVar2 = in_ZR && &uStack00000000 == &UNK_00ec0000 + !in_CY;
  bVar4 = bVar3;
  if (bVar2) {
    bVar4 = (undefined1 *)0xcc0000 < &uStack00000000 || auStack_cc0000 < (undefined1 *)(uint)bVar3;
  }
  bVar2 = bVar2 && &uStack00000000 == (undefined1 *)(!bVar3 + 0xcc0000);
  bVar3 = bVar4;
  if (bVar2) {
    bVar3 = &UNK_00ac0000 < &uStack00000000 || auStack_ac0000 < (undefined1 *)(uint)bVar4;
  }
  bVar2 = bVar2 && &uStack00000000 == &UNK_00ac0000 + !bVar4;
  bVar4 = bVar3;
  if (bVar2) {
    bVar4 = &UNK_008c0000 < &uStack00000000 || auStack_8c0000 < (undefined1 *)(uint)bVar3;
  }
  bVar2 = bVar2 && &uStack00000000 == &UNK_008c0000 + !bVar3;
  bVar3 = bVar4;
  if (bVar2) {
    bVar3 = &UNK_006c0000 < &uStack00000000 || auStack_6c0000 < (undefined1 *)(uint)bVar4;
  }
  bVar2 = bVar2 && &uStack00000000 == &UNK_006c0000 + !bVar4;
  bVar4 = bVar3;
  if (bVar2) {
    bVar4 = __DT_REL + 0x94a7f < (Elf32_Rel *)&uStack00000000 ||
            auStack_4c0000 < (undefined1 *)(uint)bVar3;
  }
  bVar1 = false;
  bVar5 = bVar4;
  if (bVar2 && &uStack00000000 == (undefined1 *)((int)&__DT_REL[0x94a7f].r_offset + (uint)!bVar3)) {
    bVar5 = 0x400 < unaff_lr || unaff_lr - 0x400 < (uint)bVar4;
    unaff_r4 = unaff_lr - (!bVar4 + 0x400);
    bVar1 = unaff_r4 == 0;
  }
  bVar3 = false;
  bVar4 = bVar5;
  if (bVar1) {
    bVar4 = (Elf32_Rel *)0x4400 < unaff_r11 || unaff_r11 + -0x880 < (Elf32_Rel *)(uint)bVar5;
    unaff_r11 = (Elf32_Rel *)((int)unaff_r11 - (!bVar5 + 0x4400));
    bVar3 = unaff_r11 == (Elf32_Rel *)0x0;
  }
  bVar2 = false;
  bVar1 = bVar4;
  if (bVar3) {
    bVar1 = __DT_REL + 0x1427f < unaff_r11 || unaff_r11 + -0x17800 < (Elf32_Rel *)(uint)bVar4;
    unaff_r11 = (Elf32_Rel *)((int)unaff_r11 - (!bVar4 + 0xbc000));
    bVar2 = unaff_r11 == (Elf32_Rel *)0x0;
  }
  bVar3 = false;
  bVar4 = bVar1;
  if (bVar2) {
    bVar4 = __DT_REL + 0xfa7f < unaff_r11 || unaff_r11 + -0x13000 < (Elf32_Rel *)(uint)bVar1;
    unaff_r11 = (Elf32_Rel *)((int)unaff_r11 - (!bVar1 + 0x98000));
    bVar3 = unaff_r11 == (Elf32_Rel *)0x0;
  }
  bVar2 = false;
  bVar1 = bVar4;
  if (bVar3) {
    bVar1 = __DT_REL + 0x267f < unaff_r11 || unaff_r11 + -0x5c00 < (Elf32_Rel *)(uint)bVar4;
    unaff_r11 = (Elf32_Rel *)((int)unaff_r11 - (!bVar4 + 0x2e000));
    bVar2 = unaff_r11 == (Elf32_Rel *)0x0;
  }
  bVar3 = false;
  bVar4 = bVar1;
  if (bVar2) {
    bVar4 = (Elf32_Rel *)0x3a00 < unaff_r11 || unaff_r11 + -0x740 < (Elf32_Rel *)(uint)bVar1;
    unaff_r11 = (Elf32_Rel *)((int)unaff_r11 - (!bVar1 + 0x3a00));
    bVar3 = unaff_r11 == (Elf32_Rel *)0x0;
  }
  bVar2 = false;
  bVar1 = bVar4;
  if (bVar3) {
    bVar1 = (Elf32_Rel *)0xe0000 < unaff_r11 || unaff_r11 + -0x1c000 < (Elf32_Rel *)(uint)bVar4;
    unaff_r11 = (Elf32_Rel *)((int)unaff_r11 - (!bVar4 + 0xe0000));
    bVar2 = unaff_r11 == (Elf32_Rel *)0x0;
  }
  bVar3 = false;
  bVar4 = bVar1;
  if (bVar2) {
    bVar4 = __DT_REL + 0x13a7f < unaff_r11 || unaff_r11 + -0x17000 < (Elf32_Rel *)(uint)bVar1;
    unaff_r11 = (Elf32_Rel *)((int)unaff_r11 - (!bVar1 + 0xb8000));
    bVar3 = unaff_r11 == (Elf32_Rel *)0x0;
  }
  bVar2 = false;
  bVar1 = bVar4;
  if (bVar3) {
    bVar1 = (Elf32_Rel *)0xa800 < unaff_r11 || unaff_r11 + -0x1500 < (Elf32_Rel *)(uint)bVar4;
    register0x00000054 = (BADSPACEBASE *)((int)unaff_r11 - (int)(!bVar4 + 0xa800));
    bVar2 = unaff_r11 == (Elf32_Rel *)(!bVar4 + 0xa800);
  }
  bVar3 = bVar1;
  if (bVar2) {
    bVar3 = 0x58000 < unaff_lr || unaff_lr - 0x58000 < (uint)bVar1;
  }
  bVar4 = false;
  bVar5 = bVar3;
  if (bVar2 && unaff_lr == !bVar1 + 0x58000) {
    bVar5 = __DT_REL + 0x15a7f < unaff_r11 || unaff_r11 + -0x19000 < (Elf32_Rel *)(uint)bVar3;
    unaff_r11 = (Elf32_Rel *)((int)unaff_r11 - (!bVar3 + 0xc8000));
    bVar4 = unaff_r11 == (Elf32_Rel *)0x0;
  }
  bVar3 = false;
  bVar2 = bVar5;
  if (bVar4) {
    bVar2 = (Elf32_Rel *)0x100000 < unaff_r11 || unaff_r11 + -0x20000 < (Elf32_Rel *)(uint)bVar5;
    unaff_r11 = (Elf32_Rel *)((int)unaff_r11 - (!bVar5 + 0x100000));
    bVar3 = unaff_r11 == (Elf32_Rel *)0x0;
  }
  bVar4 = false;
  bVar1 = bVar2;
  if (bVar3) {
    bVar1 = (Elf32_Rel *)0x70000 < unaff_r11 || unaff_r11 + -0xe000 < (Elf32_Rel *)(uint)bVar2;
    unaff_r11 = (Elf32_Rel *)((int)unaff_r11 - (!bVar2 + 0x70000));
    bVar4 = unaff_r11 == (Elf32_Rel *)0x0;
  }
  bVar3 = false;
  bVar2 = bVar1;
  if (bVar4) {
    bVar2 = (Elf32_Rel *)0x3c000 < unaff_r11 || unaff_r11 + -0x7800 < (Elf32_Rel *)(uint)bVar1;
    unaff_r11 = (Elf32_Rel *)((int)unaff_r11 - (!bVar1 + 0x3c000));
    bVar3 = unaff_r11 == (Elf32_Rel *)0x0;
  }
  bVar4 = false;
  bVar1 = bVar2;
  if (bVar3) {
    bVar1 = (Elf32_Rel *)0x6c00 < unaff_r11 || unaff_r11 + -0xd80 < (Elf32_Rel *)(uint)bVar2;
    unaff_r11 = (Elf32_Rel *)((int)unaff_r11 - (!bVar2 + 0x6c00));
    bVar4 = unaff_r11 == (Elf32_Rel *)0x0;
  }
  bVar3 = false;
  bVar2 = bVar1;
  if (bVar4) {
    bVar2 = __DT_REL + 0x2ea7f < unaff_r11 || unaff_r11 + -0x32000 < (Elf32_Rel *)(uint)bVar1;
    unaff_r11 = (Elf32_Rel *)((int)unaff_r11 - (!bVar1 + 0x190000));
    bVar3 = unaff_r11 == (Elf32_Rel *)0x0;
  }
  bVar4 = false;
  bVar1 = bVar2;
  if (bVar3) {
    bVar1 = (Elf32_Rel *)0xf0000 < unaff_r11 || unaff_r11 + -0x1e000 < (Elf32_Rel *)(uint)bVar2;
    unaff_r11 = (Elf32_Rel *)((int)unaff_r11 - (!bVar2 + 0xf0000));
    bVar4 = unaff_r11 == (Elf32_Rel *)0x0;
  }
  bVar3 = false;
  bVar2 = bVar1;
  if (bVar4) {
    bVar2 = (Elf32_Rel *)0xb000 < unaff_r11 || unaff_r11 + -0x1600 < (Elf32_Rel *)(uint)bVar1;
    register0x00000054 = (BADSPACEBASE *)((int)unaff_r11 - (int)(!bVar1 + 0xb000));
    bVar3 = unaff_r11 == (Elf32_Rel *)(!bVar1 + 0xb000);
  }
  bVar4 = bVar2;
  if (bVar3) {
    bVar4 = &UNK_02200000 < register0x00000054 ||
            (undefined *)((int)register0x00000054 + -0x2200000) < (undefined *)(uint)bVar2;
  }
  bVar1 = false;
  bVar5 = bVar4;
  if (bVar3 && (undefined *)register0x00000054 == &UNK_02200000 + !bVar2) {
    bVar5 = __DT_REL + 0x22a7f < unaff_r11 || unaff_r11 + -0x26000 < (Elf32_Rel *)(uint)bVar4;
    unaff_r11 = (Elf32_Rel *)((int)unaff_r11 - (!bVar4 + 0x130000));
    bVar1 = unaff_r11 == (Elf32_Rel *)0x0;
  }
  bVar3 = false;
  bVar4 = bVar5;
  if (bVar1) {
    bVar4 = (Elf32_Rel *)0x3f00000 < unaff_r11 || unaff_r11 + -0x7e0000 < (Elf32_Rel *)(uint)bVar5;
    unaff_r11 = (Elf32_Rel *)((int)unaff_r11 - (!bVar5 + 0x3f00000));
    bVar3 = unaff_r11 == (Elf32_Rel *)0x0;
  }
  bVar2 = false;
  bVar1 = bVar4;
  if (bVar3) {
    bVar1 = (Elf32_Rel *)&UNK_03600000 < unaff_r11 ||
            unaff_r11 + -0x6c0000 < (Elf32_Rel *)(uint)bVar4;
    unaff_r11 = (Elf32_Rel *)((int)unaff_r11 - (int)(&UNK_03600000 + !bVar4));
    bVar2 = unaff_r11 == (Elf32_Rel *)0x0;
  }
  bVar3 = false;
  bVar4 = bVar1;
  if (bVar2) {
    bVar4 = (Elf32_Rel *)0xf80000 < unaff_r11 || unaff_r11 + -0x1f0000 < (Elf32_Rel *)(uint)bVar1;
    unaff_r11 = (Elf32_Rel *)((int)unaff_r11 - (!bVar1 + 0xf80000));
    bVar3 = unaff_r11 == (Elf32_Rel *)0x0;
  }
  bVar2 = false;
  bVar1 = bVar4;
  if (bVar3) {
    bVar1 = (Elf32_Rel *)0xa000 < unaff_r11 || unaff_r11 + -0x1400 < (Elf32_Rel *)(uint)bVar4;
    unaff_r11 = (Elf32_Rel *)((int)unaff_r11 - (!bVar4 + 0xa000));
    bVar2 = unaff_r11 == (Elf32_Rel *)0x0;
  }
  bVar3 = false;
  bVar4 = bVar1;
  if (bVar2) {
    bVar4 = (Elf32_Rel *)&UNK_00b00000 < unaff_r11 ||
            unaff_r11 + -0x160000 < (Elf32_Rel *)(uint)bVar1;
    unaff_r11 = (Elf32_Rel *)((int)unaff_r11 - (int)(&UNK_00b00000 + !bVar1));
    bVar3 = unaff_r11 == (Elf32_Rel *)0x0;
  }
  bVar2 = false;
  bVar1 = bVar4;
  if (bVar3) {
    bVar1 = (Elf32_Rel *)0x100000 < unaff_r11 || unaff_r11 + -0x20000 < (Elf32_Rel *)(uint)bVar4;
    unaff_r11 = (Elf32_Rel *)((int)unaff_r11 - (!bVar4 + 0x100000));
    bVar2 = unaff_r11 == (Elf32_Rel *)0x0;
  }
  bVar3 = false;
  bVar4 = bVar1;
  if (bVar2) {
    bVar4 = (Elf32_Rel *)0xd < unaff_r11 ||
            (undefined *)((int)&unaff_r11[-2].r_offset + 3) < (undefined *)(uint)bVar1;
    unaff_r11 = (Elf32_Rel *)((int)unaff_r11 - (!bVar1 + 0xd));
    bVar3 = unaff_r11 == (Elf32_Rel *)0x0;
  }
  bVar2 = false;
  bVar1 = bVar4;
  if (bVar3) {
    bVar1 = 0x540000 < unaff_lr || unaff_lr - 0x540000 < (uint)bVar4;
    unaff_r4 = unaff_lr - (!bVar4 + 0x540000);
    bVar2 = unaff_r4 == 0;
  }
  bVar3 = false;
  bVar4 = bVar1;
  if (bVar2) {
    bVar4 = 0x180000 < unaff_lr || unaff_lr - 0x180000 < (uint)bVar1;
    unaff_r4 = unaff_lr - (!bVar1 + 0x180000);
    bVar3 = unaff_r4 == 0;
  }
  bVar2 = false;
  bVar1 = bVar4;
  if (bVar3) {
    bVar1 = 0x8000000c < in_r12 || in_r12 + 0x7ffffff4 < (uint)bVar4;
    unaff_r4 = in_r12 - (!bVar4 + 0x8000000c);
    bVar2 = unaff_r4 == 0;
  }
  bVar3 = false;
  bVar4 = bVar1;
  if (bVar2) {
    bVar4 = 0xc0000008 < in_r12 || in_r12 + 0x3ffffff8 < (uint)bVar1;
    unaff_r4 = in_r12 - (!bVar1 + 0xc0000008);
    bVar3 = unaff_r4 == 0;
  }
  bVar2 = false;
  bVar1 = bVar4;
  if (bVar3) {
    bVar1 = __DT_REL + 0x64a7f < unaff_r11 || unaff_r11 + -0x68000 < (Elf32_Rel *)(uint)bVar4;
    register0x00000054 = (BADSPACEBASE *)((int)unaff_r11 - (int)(!bVar4 + 0x340000));
    bVar2 = unaff_r11 == (Elf32_Rel *)(!bVar4 + 0x340000);
  }
  bVar3 = false;
  bVar4 = bVar1;
  if (bVar2) {
    bVar4 = (Elf32_Rel *)0x3e00000 < unaff_r11 || unaff_r11 + -0x7c0000 < (Elf32_Rel *)(uint)bVar1;
    register0x00000054 = (BADSPACEBASE *)((int)unaff_r11 - (int)(!bVar1 + 0x3e00000));
    bVar3 = unaff_r11 == (Elf32_Rel *)(!bVar1 + 0x3e00000);
  }
  bVar2 = false;
  bVar1 = bVar4;
  if (bVar3) {
    bVar1 = (Elf32_Rel *)0x1000000 < unaff_r11 || unaff_r11 + -0x200000 < (Elf32_Rel *)(uint)bVar4;
    unaff_r11 = (Elf32_Rel *)((int)unaff_r11 - (!bVar4 + 0x1000000));
    bVar2 = unaff_r11 == (Elf32_Rel *)0x0;
  }
  bVar3 = false;
  bVar4 = bVar1;
  if (bVar2) {
    bVar4 = (Elf32_Rel *)&UNK_03200000 < unaff_r11 ||
            unaff_r11 + -0x640000 < (Elf32_Rel *)(uint)bVar1;
    unaff_r11 = (Elf32_Rel *)((int)unaff_r11 - (int)(&UNK_03200000 + !bVar1));
    bVar3 = unaff_r11 == (Elf32_Rel *)0x0;
  }
  bVar2 = false;
  bVar1 = bVar4;
  if (bVar3) {
    bVar1 = (Elf32_Rel *)&UNK_00d00000 < unaff_r11 ||
            unaff_r11 + -0x1a0000 < (Elf32_Rel *)(uint)bVar4;
    register0x00000054 = (BADSPACEBASE *)((int)unaff_r11 - (int)(&UNK_00d00000 + !bVar4));
    bVar2 = unaff_r11 == (Elf32_Rel *)(&UNK_00d00000 + !bVar4);
  }
  bVar3 = false;
  bVar4 = bVar1;
  if (bVar2) {
    bVar4 = (undefined1 *)0xb0 < register0x00000054 ||
            (undefined1 *)((int)register0x00000054 + -0xb0) < (undefined1 *)(uint)bVar1;
    param_1 = (int)register0x00000054 - (!bVar1 + 0xb0);
    bVar3 = param_1 == 0;
  }
  bVar2 = false;
  bVar1 = bVar4;
  if (bVar3) {
    bVar1 = (Elf32_Rel *)0x15000000 < unaff_r11 || unaff_r11 + -0x2a00000 < (Elf32_Rel *)(uint)bVar4
    ;
    unaff_r11 = (Elf32_Rel *)((int)unaff_r11 - (!bVar4 + 0x15000000));
    bVar2 = unaff_r11 == (Elf32_Rel *)0x0;
  }
  bVar3 = false;
  bVar4 = bVar1;
  if (bVar2) {
    bVar4 = (Elf32_Rel *)0x30000003 < unaff_r11 ||
            (undefined1 *)((int)&unaff_r11[-0x6000001].r_info + 1U) < (undefined1 *)(uint)bVar1;
    unaff_r11 = (Elf32_Rel *)((int)unaff_r11 - (!bVar1 + 0x30000003));
    bVar3 = unaff_r11 == (Elf32_Rel *)0x0;
  }
  bVar2 = false;
  bVar1 = bVar4;
  if (bVar3) {
    bVar1 = (Elf32_Rel *)0xa0000002 < unaff_r11 ||
            (undefined1 *)((int)&unaff_r11[0xbffffff].r_info + 2U) < (undefined1 *)(uint)bVar4;
    unaff_r11 = (Elf32_Rel *)((int)unaff_r11 - (!bVar4 + 0xa0000002));
    bVar2 = unaff_r11 == (Elf32_Rel *)0x0;
  }
  bVar3 = false;
  bVar4 = bVar1;
  if (bVar2) {
    bVar4 = (Elf32_Rel *)0xc8000000 < unaff_r11 || unaff_r11 + 0x7000000 < (Elf32_Rel *)(uint)bVar1;
    unaff_r11 = (Elf32_Rel *)((int)unaff_r11 - (!bVar1 + 0xc8000000));
    bVar3 = unaff_r11 == (Elf32_Rel *)0x0;
  }
  bVar2 = false;
  bVar1 = bVar4;
  if (bVar3) {
    bVar1 = (Elf32_Rel *)0xf800000 < unaff_r11 || unaff_r11 + -0x1f00000 < (Elf32_Rel *)(uint)bVar4;
    unaff_r11 = (Elf32_Rel *)((int)unaff_r11 - (!bVar4 + 0xf800000));
    bVar2 = unaff_r11 == (Elf32_Rel *)0x0;
  }
  bVar3 = false;
  bVar4 = bVar1;
  if (bVar2) {
    bVar4 = (Elf32_Rel *)0xc0000003 < unaff_r11 ||
            (undefined1 *)((int)&unaff_r11[0x7ffffff].r_info + 1U) < (undefined1 *)(uint)bVar1;
    unaff_r11 = (Elf32_Rel *)((int)unaff_r11 - (!bVar1 + 0xc0000003));
    bVar3 = unaff_r11 == (Elf32_Rel *)0x0;
  }
  if (bVar3) {
    unaff_r11 = (Elf32_Rel *)((int)unaff_r11 - (!bVar4 + 0x20000003));
  }
  *(uint *)((int)register0x00000054 + -4) = unaff_lr;
  *(Elf32_Rel **)((int)register0x00000054 + -8) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r10;
  *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
  if (*(char *)(_UNK_012a11e4 + 0x12a1188) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_012a11e8 + 0x12a119c));
    *(undefined1 *)(_UNK_012a11ec + 0x12a11b0) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_012a11f0 + 0x12a11b8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_012a11f0 + 0x12a11b8) + 0x70) == 0)) {
    func_0x00785150();
  }
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  return;
}


