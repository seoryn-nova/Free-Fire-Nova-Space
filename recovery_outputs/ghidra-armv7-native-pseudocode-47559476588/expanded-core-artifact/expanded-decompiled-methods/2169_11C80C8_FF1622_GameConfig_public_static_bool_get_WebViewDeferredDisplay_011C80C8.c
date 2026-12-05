/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C80C8
 * Type: GameConfig
 * IL2CPP signature: public static bool get_WebViewDeferredDisplay() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_WebViewDeferredDisplay_011C80C8
 * Function entry: 011c80c8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Removing unreachable block (ram,0x019be84c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_bool_get_WebViewDeferredDisplay_011C80C8(void)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  bool in_ZR;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  int aiStack_e0 [5];
  int *piStack_cc;
  int *piStack_c8;
  undefined4 *puStack_c4;
  int *piStack_c0;
  undefined4 *puStack_bc;
  undefined4 *puStack_b8;
  undefined4 *puStack_b4;
  int iStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  func_0x01d15964();
  if (((*(byte *)(**(int **)(_UNK_011c8224 + 0x11c80f4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_011c8224 + 0x11c80f4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x01d154c8(**(undefined4 **)(_UNK_011c8228 + 0x11c811c));
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01d15964(iVar3,**(undefined4 **)(_UNK_011c822c + 0x11c8140));
  if (((*(byte *)(**(int **)(_UNK_011c8230 + 0x11c8154) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_011c8230 + 0x11c8154) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x027d5e2c(**(undefined4 **)(_UNK_011c8234 + 0x11c817c));
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  if (*(char *)(iVar3 + 0x34) == '\0') {
    return;
  }
  if (((*(byte *)(**(int **)(_UNK_011c8238 + 0x11c81ac) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_011c8238 + 0x11c81ac) + 0x70) == 0)) {
    func_0x00785150();
  }
  iStack_ac = func_0x027d5e2c(**(undefined4 **)(_UNK_011c823c + 0x11c81d4));
  if (iStack_ac == 0) {
    func_0x0079f71c(0);
  }
  uStack_10 = in_stack_00000004;
  uStack_14 = in_stack_00000000;
  if (*(char *)(_UNK_019be9f4 + 0x19be1c4) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_019be9f8 + 0x19be1d8),0);
    *(undefined1 *)(_UNK_019be9fc + 0x19be1ec) = 1;
  }
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1c = 0;
  uStack_38 = 0;
  uStack_28 = 0;
  uStack_54 = 0;
  uStack_48 = 0;
  uStack_70 = 0;
  uStack_60 = 0;
  uStack_20 = 0;
  uStack_4c = 0;
  uStack_58 = 0;
  uStack_84 = 0;
  piStack_c8 = aiStack_e0;
  uStack_80 = 0;
  uStack_6c = uStack_7c;
  uStack_68 = uStack_78;
  uStack_64 = uStack_74;
  uStack_44 = uStack_7c;
  uStack_40 = uStack_78;
  uStack_3c = uStack_74;
  uStack_34 = uStack_7c;
  uStack_30 = uStack_78;
  uStack_2c = uStack_74;
  iStack_b0 = func_0x007ade20(**(undefined4 **)(_UNK_019bea00 + 0x19be240));
  func_0x0350c7ec(iStack_b0,**(undefined4 **)(_UNK_019bea04 + 0x19be260));
  iVar3 = *(int *)(iStack_ac + 0x20);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02efe0b8(&uStack_98,iVar3,**(undefined4 **)(_UNK_019bea08 + 0x19be290));
  uStack_38 = uStack_98;
  uStack_34 = uStack_94;
  uStack_30 = uStack_90;
  uStack_2c = uStack_8c;
  uStack_28 = uStack_88;
  puVar6 = *(undefined4 **)(_UNK_019bea0c + 0x19be2bc);
  puVar7 = *(undefined4 **)(_UNK_019bea14 + 0x19be2c4);
  puVar8 = *(undefined4 **)(_UNK_019bea18 + 0x19be2cc);
  puStack_b4 = *(undefined4 **)(_UNK_019bea1c + 0x19be2d4);
  puStack_b8 = *(undefined4 **)(_UNK_019bea20 + 0x19be2e0);
  puStack_bc = *(undefined4 **)(_UNK_019bea24 + 0x19be2ec);
  piStack_c0 = *(int **)(_UNK_019bea28 + 0x19be2f8);
  puStack_c4 = *(undefined4 **)(_UNK_019bea30 + 0x19be304);
  piStack_cc = *(int **)(_UNK_019bea2c + 0x19be310);
  while( true ) {
    iVar3 = func_0x020f9b64(&uStack_38,*puVar6);
    if (iVar3 == 0) break;
    func_0x020f9d20(&uStack_a0,&uStack_38,*puVar7);
    uStack_1c = uStack_9c;
    uStack_20 = uStack_a0;
    uVar4 = func_0x027ee0d0(&uStack_20,*puVar8);
    if ((uVar4 & 0x1000000) != 0) {
      uVar5 = func_0x027ee0c0(&uStack_20,*puStack_b4);
      if (iStack_b0 == 0) {
        func_0x0079f71c(0);
      }
      func_0x0350dab4(iStack_b0,uVar5,*puStack_b8);
      uVar2 = func_0x027ee0d0(&uStack_20,*puStack_bc);
      iVar3 = *piStack_c0;
      iVar9 = *(int *)(iStack_ac + 0x24);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150();
        iVar3 = *piStack_cc;
      }
      uVar5 = **(undefined4 **)(iVar3 + 0x5c);
      if (iVar9 == 0) {
        func_0x0079f71c(0);
      }
      func_0x035106d4(iVar9,uVar2,uVar5,*puStack_c4);
    }
  }
  puVar6 = *(undefined4 **)(_UNK_019bea10 + 0x19be428);
  *piStack_c8 = 0x88;
  func_0x020f9ff4(&uStack_38,*puVar6);
  iVar3 = iStack_b0;
  if (iStack_b0 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0350f2bc(&uStack_98,iVar3,**(undefined4 **)(_UNK_019bea38 + 0x19be4b8));
  uStack_48 = uStack_98;
  uStack_44 = uStack_94;
  uStack_40 = uStack_90;
  uStack_3c = uStack_8c;
  puVar6 = *(undefined4 **)(_UNK_019bea3c + 0x19be4d8);
  puVar8 = *(undefined4 **)(_UNK_019bea44 + 0x19be4e0);
  puVar10 = *(undefined4 **)(_UNK_019bea48 + 0x19be4e8);
  puVar7 = *(undefined4 **)(_UNK_019bea4c + 0x19be4f0);
  while (iVar3 = func_0x0216deb4(&uStack_48,*puVar6), iVar3 != 0) {
    uVar5 = func_0x0216df8c(&uStack_48,*puVar8);
    iVar3 = *(int *)(iStack_ac + 0x20);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = func_0x02efd638(iVar3,uVar5,&uStack_4c,*puVar10);
    if (iVar3 != 0) {
      uVar4 = uStack_4c | 0x80000000;
      iVar3 = *(int *)(iStack_ac + 0x20);
      uStack_4c = uVar4;
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      func_0x02efad4c(iVar3,uVar5,uVar4,*puVar7);
    }
  }
  puVar6 = *(undefined4 **)(_UNK_019bea40 + 0x19be594);
  *piStack_c8 = 0xea;
  func_0x0216dd40(&uStack_48,*puVar6);
  iStack_b0 = func_0x007ade20(**(undefined4 **)(_UNK_019bea54 + 0x19be5f8));
  func_0x034bdaf0(iStack_b0,**(undefined4 **)(_UNK_019bea58 + 0x19be60c));
  iVar3 = *(int *)(iStack_ac + 0x1c);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02f82d5c(&uStack_98,iVar3,**(undefined4 **)(_UNK_019bea5c + 0x19be63c));
  uStack_70 = uStack_98;
  uStack_6c = uStack_94;
  uStack_68 = uStack_90;
  uStack_64 = uStack_8c;
  uStack_60 = uStack_88;
  puVar6 = *(undefined4 **)(_UNK_019bea60 + 0x19be668);
  puVar7 = *(undefined4 **)(_UNK_019bea64 + 0x19be670);
  puVar8 = *(undefined4 **)(_UNK_019bea68 + 0x19be678);
  puStack_b4 = *(undefined4 **)(_UNK_019bea6c + 0x19be680);
  puStack_b8 = *(undefined4 **)(_UNK_019bea70 + 0x19be68c);
  puStack_bc = *(undefined4 **)(_UNK_019bea74 + 0x19be698);
  piStack_c0 = *(int **)(_UNK_019bea78 + 0x19be6a4);
  puStack_c4 = *(undefined4 **)(_UNK_019bea80 + 0x19be6b0);
  piStack_cc = *(int **)(_UNK_019bea7c + 0x19be6bc);
  while (iVar9 = func_0x02118e50(&uStack_70,*puVar6), iVar3 = iStack_b0, iVar9 != 0) {
    func_0x0211900c(&uStack_a8,&uStack_70,*puVar7);
    uStack_54 = uStack_a4;
    uStack_58 = uStack_a8;
    uVar4 = func_0x027e76cc(&uStack_58,*puVar8);
    if ((uVar4 & 0x1000000) != 0) {
      uVar5 = func_0x027e76bc(&uStack_58,*puStack_b4);
      iVar3 = iStack_b0;
      if (iStack_b0 == 0) {
        func_0x0079f71c(0);
      }
      func_0x034beb50(iVar3,uVar5,*puStack_b8);
      uVar2 = func_0x027e76cc(&uStack_58,*puStack_bc);
      iVar3 = *piStack_c0;
      iVar9 = *(int *)(iStack_ac + 0x24);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150();
        iVar3 = *piStack_cc;
      }
      uVar5 = **(undefined4 **)(iVar3 + 0x5c);
      if (iVar9 == 0) {
        func_0x0079f71c(0);
      }
      func_0x035106d4(iVar9,uVar2,uVar5,*puStack_c4);
    }
  }
  iVar9 = 0;
  *piStack_c8 = 0x170;
  func_0x021192e0(&uStack_70,**(undefined4 **)(_UNK_019bea84 + 0x19be814));
  if (*piStack_c8 == 0x170) {
    iVar9 = -1;
  }
  puStack_b4 = (undefined4 *)0x0;
  iStack_b0 = iVar9;
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x034c0358(&uStack_98,iVar3,**(undefined4 **)(_UNK_019bea88 + 0x19be88c));
  uStack_80 = uStack_98;
  uStack_7c = uStack_94;
  uStack_78 = uStack_90;
  uStack_74 = uStack_8c;
  puVar6 = *(undefined4 **)(_UNK_019bea8c + 0x19be8ac);
  puVar7 = *(undefined4 **)(_UNK_019bea90 + 0x19be8b4);
  puVar10 = *(undefined4 **)(_UNK_019bea94 + 0x19be8bc);
  puVar8 = *(undefined4 **)(_UNK_019bea98 + 0x19be8c4);
  while (iVar9 = func_0x0216d740(&uStack_80,*puVar6), iVar3 = iStack_b0, puVar1 = puStack_b4,
        iVar9 != 0) {
    uVar5 = func_0x0216d818(&uStack_80,*puVar7);
    iVar3 = *(int *)(iStack_ac + 0x1c);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = func_0x02f823b0(iVar3,uVar5,&uStack_84,*puVar10);
    if (iVar3 != 0) {
      uVar4 = uStack_84 | 0x80000000;
      iVar3 = *(int *)(iStack_ac + 0x1c);
      uStack_84 = uVar4;
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      func_0x02f7fc3c(iVar3,uVar5,uVar4,*puVar8);
    }
  }
  iVar9 = iStack_b0 + 1;
  piStack_c8[iVar9] = 0x1d3;
  func_0x0216d5cc(&uStack_80,**(undefined4 **)(_UNK_019bea9c + 0x19be99c));
  if (iVar3 == -2) {
    if (puVar1 == (undefined4 *)0x0) {
      return;
    }
  }
  else {
    if (puVar1 == (undefined4 *)0x0) {
      return;
    }
    if (piStack_c8[iVar9] == 0x1d3) {
      return;
    }
  }
  func_0x0079f670(puVar1,0,0);
  return;
}


