/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C81F8
 * Type: GameConfig
 * IL2CPP signature: public static float get_WebViewLoadingProgressAnimationDuration() { }
 * Ghidra function: FF1622_GameConfig_public_static_float_get_WebViewLoadingProgressAnimationDuration_011C81F8
 * Function entry: 011c81f8
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Removing unreachable block (ram,0x019be84c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_float_get_WebViewLoadingProgressAnimationDuration_011C81F8
               (int param_1)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  int aiStack_f0 [5];
  int *piStack_dc;
  int *piStack_d8;
  undefined4 *puStack_d4;
  int *piStack_d0;
  undefined4 *puStack_cc;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  int iStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  uint uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  uint uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iStack_bc = param_1;
  if (*(char *)(_UNK_019be9f4 + 0x19be1c4) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_019be9f8 + 0x19be1d8));
    *(undefined1 *)(_UNK_019be9fc + 0x19be1ec) = 1;
  }
  uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_88 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_2c = 0;
  uStack_48 = 0;
  uStack_38 = 0;
  uStack_64 = 0;
  uStack_58 = 0;
  uStack_80 = 0;
  uStack_70 = 0;
  uStack_30 = 0;
  uStack_5c = 0;
  uStack_68 = 0;
  uStack_94 = 0;
  piStack_d8 = aiStack_f0;
  uStack_90 = 0;
  uStack_7c = uStack_8c;
  uStack_78 = uStack_88;
  uStack_74 = uStack_84;
  uStack_54 = uStack_8c;
  uStack_50 = uStack_88;
  uStack_4c = uStack_84;
  uStack_44 = uStack_8c;
  uStack_40 = uStack_88;
  uStack_3c = uStack_84;
  iStack_c0 = func_0x007ade20(**(undefined4 **)(_UNK_019bea00 + 0x19be240));
  func_0x0350c7ec(iStack_c0,**(undefined4 **)(_UNK_019bea04 + 0x19be260));
  iVar5 = *(int *)(iStack_bc + 0x20);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02efe0b8(&uStack_a8,iVar5,**(undefined4 **)(_UNK_019bea08 + 0x19be290));
  uStack_48 = uStack_a8;
  uStack_44 = uStack_a4;
  uStack_40 = uStack_a0;
  uStack_3c = uStack_9c;
  uStack_38 = uStack_98;
  puVar6 = *(undefined4 **)(_UNK_019bea0c + 0x19be2bc);
  puVar7 = *(undefined4 **)(_UNK_019bea14 + 0x19be2c4);
  puVar8 = *(undefined4 **)(_UNK_019bea18 + 0x19be2cc);
  puStack_c4 = *(undefined4 **)(_UNK_019bea1c + 0x19be2d4);
  puStack_c8 = *(undefined4 **)(_UNK_019bea20 + 0x19be2e0);
  puStack_cc = *(undefined4 **)(_UNK_019bea24 + 0x19be2ec);
  piStack_d0 = *(int **)(_UNK_019bea28 + 0x19be2f8);
  puStack_d4 = *(undefined4 **)(_UNK_019bea30 + 0x19be304);
  piStack_dc = *(int **)(&LAB_019be310 + _UNK_019bea2c);
  while( true ) {
    iVar5 = func_0x020f9b64(&uStack_48,*puVar6);
    if (iVar5 == 0) break;
    func_0x020f9d20(&uStack_b0,&uStack_48,*puVar7);
    uStack_2c = uStack_ac;
    uStack_30 = uStack_b0;
    uVar3 = func_0x027ee0d0(&uStack_30,*puVar8);
    if ((uVar3 & 0x1000000) != 0) {
      uVar4 = func_0x027ee0c0(&uStack_30,*puStack_c4);
      if (iStack_c0 == 0) {
        func_0x0079f71c(0);
      }
      func_0x0350dab4(iStack_c0,uVar4,*puStack_c8);
      uVar2 = func_0x027ee0d0(&uStack_30,*puStack_cc);
      iVar5 = *piStack_d0;
      iVar9 = *(int *)(iStack_bc + 0x24);
      if (((*(byte *)(iVar5 + 0xbf) & 2) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
        func_0x00785150();
        iVar5 = *piStack_dc;
      }
      uVar4 = **(undefined4 **)(iVar5 + 0x5c);
      if (iVar9 == 0) {
        func_0x0079f71c(0);
      }
      func_0x035106d4(iVar9,uVar2,uVar4,*puStack_d4);
    }
  }
  puVar6 = *(undefined4 **)(_UNK_019bea10 + 0x19be428);
  *piStack_d8 = 0x88;
  func_0x020f9ff4(&uStack_48,*puVar6);
  iVar5 = iStack_c0;
  if (iStack_c0 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0350f2bc(&uStack_a8,iVar5,**(undefined4 **)(_UNK_019bea38 + 0x19be4b8));
  uStack_58 = uStack_a8;
  uStack_54 = uStack_a4;
  uStack_50 = uStack_a0;
  uStack_4c = uStack_9c;
  puVar6 = *(undefined4 **)(_UNK_019bea3c + 0x19be4d8);
  puVar8 = *(undefined4 **)(_UNK_019bea44 + 0x19be4e0);
  puVar10 = *(undefined4 **)(_UNK_019bea48 + 0x19be4e8);
  puVar7 = *(undefined4 **)(_UNK_019bea4c + 0x19be4f0);
  while (iVar5 = func_0x0216deb4(&uStack_58,*puVar6), iVar5 != 0) {
    uVar4 = func_0x0216df8c(&uStack_58,*puVar8);
    iVar5 = *(int *)(iStack_bc + 0x20);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    iVar5 = func_0x02efd638(iVar5,uVar4,&uStack_5c,*puVar10);
    if (iVar5 != 0) {
      uVar3 = uStack_5c | 0x80000000;
      iVar5 = *(int *)(iStack_bc + 0x20);
      uStack_5c = uVar3;
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      func_0x02efad4c(iVar5,uVar4,uVar3,*puVar7);
    }
  }
  puVar6 = *(undefined4 **)(_UNK_019bea40 + 0x19be594);
  *piStack_d8 = 0xea;
  func_0x0216dd40(&uStack_58,*puVar6);
  iStack_c0 = func_0x007ade20(**(undefined4 **)(_UNK_019bea54 + 0x19be5f8));
  func_0x034bdaf0(iStack_c0,**(undefined4 **)(_UNK_019bea58 + 0x19be60c));
  iVar5 = *(int *)(iStack_bc + 0x1c);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02f82d5c(&uStack_a8,iVar5,**(undefined4 **)(_UNK_019bea5c + 0x19be63c));
  uStack_80 = uStack_a8;
  uStack_7c = uStack_a4;
  uStack_78 = uStack_a0;
  uStack_74 = uStack_9c;
  uStack_70 = uStack_98;
  puVar6 = *(undefined4 **)(&FF1622_T14230_M0012_CDNDownload + _UNK_019bea60);
  puVar7 = *(undefined4 **)(_UNK_019bea64 + 0x19be670);
  puVar8 = *(undefined4 **)(_UNK_019bea68 + 0x19be678);
  puStack_c4 = *(undefined4 **)(_UNK_019bea6c + 0x19be680);
  puStack_c8 = *(undefined4 **)(_UNK_019bea70 + 0x19be68c);
  puStack_cc = *(undefined4 **)(_UNK_019bea74 + 0x19be698);
  piStack_d0 = *(int **)(_UNK_019bea78 + 0x19be6a4);
  puStack_d4 = *(undefined4 **)(_UNK_019bea80 + 0x19be6b0);
  piStack_dc = *(int **)(&LAB_019be6bc + _UNK_019bea7c);
  while (iVar9 = func_0x02118e50(&uStack_80,*puVar6), iVar5 = iStack_c0, iVar9 != 0) {
    func_0x0211900c(&uStack_b8,&uStack_80,*puVar7);
    uStack_64 = uStack_b4;
    uStack_68 = uStack_b8;
    uVar3 = func_0x027e76cc(&uStack_68,*puVar8);
    if ((uVar3 & 0x1000000) != 0) {
      uVar4 = func_0x027e76bc(&uStack_68,*puStack_c4);
      iVar5 = iStack_c0;
      if (iStack_c0 == 0) {
        func_0x0079f71c(0);
      }
      func_0x034beb50(iVar5,uVar4,*puStack_c8);
      uVar2 = func_0x027e76cc(&uStack_68,*puStack_cc);
      iVar5 = *piStack_d0;
      iVar9 = *(int *)(iStack_bc + 0x24);
      if (((*(byte *)(iVar5 + 0xbf) & 2) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
        func_0x00785150();
        iVar5 = *piStack_dc;
      }
      uVar4 = **(undefined4 **)(iVar5 + 0x5c);
      if (iVar9 == 0) {
        func_0x0079f71c(0);
      }
      func_0x035106d4(iVar9,uVar2,uVar4,*puStack_d4);
    }
  }
  iVar9 = 0;
  *piStack_d8 = 0x170;
  func_0x021192e0(&uStack_80,**(undefined4 **)(_UNK_019bea84 + 0x19be814));
  if (*piStack_d8 == 0x170) {
    iVar9 = -1;
  }
  puStack_c4 = (undefined4 *)0x0;
  iStack_c0 = iVar9;
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x034c0358(&uStack_a8,iVar5,**(undefined4 **)(_UNK_019bea88 + 0x19be88c));
  uStack_90 = uStack_a8;
  uStack_8c = uStack_a4;
  uStack_88 = uStack_a0;
  uStack_84 = uStack_9c;
  puVar6 = *(undefined4 **)(_UNK_019bea8c + 0x19be8ac);
  puVar7 = *(undefined4 **)(_UNK_019bea90 + 0x19be8b4);
  puVar10 = *(undefined4 **)(_UNK_019bea94 + 0x19be8bc);
  puVar8 = *(undefined4 **)(_UNK_019bea98 + 0x19be8c4);
  while (iVar9 = func_0x0216d740(&uStack_90,*puVar6), iVar5 = iStack_c0, puVar1 = puStack_c4,
        iVar9 != 0) {
    uVar4 = func_0x0216d818(&uStack_90,*puVar7);
    iVar5 = *(int *)(iStack_bc + 0x1c);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    iVar5 = func_0x02f823b0(iVar5,uVar4,&uStack_94,*puVar10);
    if (iVar5 != 0) {
      uVar3 = uStack_94 | 0x80000000;
      iVar5 = *(int *)(iStack_bc + 0x1c);
      uStack_94 = uVar3;
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      func_0x02f7fc3c(iVar5,uVar4,uVar3,*puVar8);
    }
  }
  iVar9 = iStack_c0 + 1;
  piStack_d8[iVar9] = 0x1d3;
  func_0x0216d5cc(&uStack_90,**(undefined4 **)(_UNK_019bea9c + 0x19be99c));
  if (iVar5 == -2) {
    if (puVar1 == (undefined4 *)0x0) {
      return;
    }
  }
  else {
    if (puVar1 == (undefined4 *)0x0) {
      return;
    }
    if (piStack_d8[iVar9] == 0x1d3) {
      return;
    }
  }
  func_0x0079f670(puVar1,0,0);
  return;
}


