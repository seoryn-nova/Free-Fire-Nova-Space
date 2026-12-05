/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x129425C
 * Type: NetworkAIPawn
 * IL2CPP signature: protected void oF`mrKa(NetworkAIPawnAnimComponent gLX`u^) { }
 * Ghidra function: FF1622_NetworkAIPawn_protected_void_oF_mrKa_0129425C
 * Function entry: 0129425c
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkAIPawn_protected_void_oF_mrKa_0129425C
               (int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  code *pcVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int unaff_r11;
  uint in_r12;
  bool in_ZR;
  bool bVar16;
  bool in_CY;
  bool bVar17;
  bool bVar18;
  float fVar19;
  float extraout_s2;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  undefined8 uStack_50;
  undefined8 in_stack_ffffffb8;
  
  bVar17 = in_CY;
  if (in_ZR) {
    param_4 = 0x240 - (unaff_r11 + (uint)!in_CY);
    bVar17 = true;
  }
  bVar16 = in_ZR && (undefined *)(uint)!in_CY == &UNK_01294198;
  bVar18 = bVar17;
  if (bVar16) {
    bVar18 = 0x74000000 < in_r12 || in_r12 + 0x8c000000 < (uint)bVar17;
  }
  bVar16 = bVar16 && in_r12 == !bVar17 + 0x74000000;
  bVar17 = bVar18;
  if (bVar16) {
    bVar17 = 0x50000000 < in_r12 || in_r12 + 0xb0000000 < (uint)bVar18;
  }
  bVar16 = bVar16 && in_r12 == !bVar18 + 0x50000000;
  bVar18 = bVar17;
  if (bVar16) {
    bVar18 = 0x35000 < in_r12 || in_r12 - 0x35000 < (uint)bVar17;
  }
  bVar16 = bVar16 && in_r12 == !bVar17 + 0x35000;
  bVar17 = bVar18;
  if (bVar16) {
    bVar17 = 0x40000003 < in_r12 || in_r12 + 0xbffffffd < (uint)bVar18;
  }
  bVar16 = bVar16 && in_r12 == !bVar18 + 0x40000003;
  bVar18 = bVar17;
  if (bVar16) {
    bVar18 = in_r12 != 0 || in_r12 < bVar17;
  }
  bVar16 = bVar16 && in_r12 == !bVar17;
  bVar17 = bVar18;
  if (bVar16) {
    bVar17 = 0x50000 < in_r12 || in_r12 - 0x50000 < (uint)bVar18;
  }
  if (bVar16 && in_r12 == !bVar18 + 0x50000) {
    param_4 = 0x1294284 - (!bVar17 + 0x1b0);
  }
  if (*(char *)(iRam012943c0 + 0x12942a4) == '\0') {
    func_0x00775e50(**(undefined4 **)(iRam012943c4 + 0x12942b8),param_2,param_3,param_4);
    *(undefined1 *)(iRam012943c8 + 0x12942cc) = 1;
  }
  iVar1 = iRam012943cc;
  *(undefined4 *)(param_1 + 0x4c) = param_2;
  if (((*(byte *)(**(int **)(iVar1 + 0x12942d8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar1 + 0x12942d8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x027af988(param_3,0);
  if (iVar1 != 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  piVar10 = *(int **)(iVar1 + 0x14);
  if (((*(byte *)(**(int **)(iRam012943d0 + 0x129432c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam012943d0 + 0x129432c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x027d5e2c(**(undefined4 **)(iRam012943d4 + 0x1294354));
  uVar2 = func_0x007b3b9c(**(undefined4 **)(iRam012943d8 + 0x129436c),0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x019b9834(iVar1,param_3,uVar2,0);
  if (piVar10 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if (*(char *)(_UNK_024f55c8 + 0x24f53f0) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_024f55cc + 0x24f5404),iVar1,0);
    *(undefined1 *)(_UNK_024f55d0 + 0x24f5418) = 1;
  }
  iVar11 = piVar10[0x4f];
  if (((*(byte *)(**(int **)(_UNK_024f55d4 + 0x24f5424) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_024f55d4 + 0x24f5424) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar11 = func_0x027a4704(iVar11,iVar1,0);
  if (iVar11 != 0) {
    return;
  }
  if (((*(byte *)(**(int **)(_UNK_024f55d8 + 0x24f5464) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_024f55d8 + 0x24f5464) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar11 = func_0x027af988(iVar1,0);
  iVar12 = piVar10[0x4f];
  iVar3 = **(int **)(_UNK_024f55dc + 0x24f54a4);
  if (iVar11 == 1) {
    if (((*(ushort *)(iVar3 + 0xbe) & 0x200) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027af988(iVar12,0);
    if (iVar1 == 0) {
      iVar1 = **(int **)(_UNK_024f55e0 + 0x24f54e8);
      if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
        func_0x00785150();
        iVar1 = **(int **)(&LAB_024f5510 + _UNK_024f55e4);
      }
      piVar10[0x4f] = **(int **)(iVar1 + 0x5c);
      pcVar6 = *(code **)(*piVar10 + 0x1c8);
      uVar2 = *(undefined4 *)(*piVar10 + 0x1cc);
      goto LAB_024f5598;
    }
  }
  else {
    if (((*(ushort *)(iVar3 + 0xbe) & 0x200) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar11 = func_0x027a2638(iVar12,iVar1,0);
    if (iVar11 == 1) {
      if ((char)piVar10[0x50] != '\0') {
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = func_0x027b13a0(iVar1,0);
      }
      piVar10[0x4f] = iVar1;
      pcVar6 = *(code **)(*piVar10 + 0x1c8);
      uVar2 = *(undefined4 *)(*piVar10 + 0x1cc);
LAB_024f5598:
      (*pcVar6)(piVar10,uVar2);
      func_0x024f51e4(piVar10);
    }
  }
  if ((char)piVar10[0x21] == '\0') {
    return;
  }
  if (*(char *)(_UNK_02530474 + 0x25303cc) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_02530478 + 0x25303e0),0);
    *(undefined1 *)(_UNK_0253047c + 0x25303f4) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_02530480 + 0x25303fc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_02530480 + 0x25303fc) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x028b85bc(piVar10,0);
  if (iVar1 != 1) {
    return;
  }
  iVar1 = func_0x0280a20c(piVar10,0);
  if (((*(byte *)(**(int **)(_UNK_02530484 + 0x2530448) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_02530484 + 0x2530448) + 0x70) == 0)) {
    func_0x00785150();
  }
  if (*(char *)(_UNK_028b9ce0 + 0x28b9c84) == '\0') {
    func_0x02aeca40(**(undefined4 **)(_UNK_028b9ce4 + 0x28b9c98),0);
    *(undefined1 *)(_UNK_028b9ce8 + 0x28b9cac) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_028b9cec + 0x28b9cb4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_028b9cec + 0x28b9cb4) + 0x70) == 0)) {
    func_0x02aecb18();
  }
  if (*(char *)(_UNK_028b9eb4 + 0x28b9d0c) == '\0') {
    func_0x02aeca40(**(undefined4 **)(_UNK_028b9eb8 + 0x28b9d20));
    *(undefined1 *)(_UNK_028b9ebc + 0x28b9d34) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_028b9ec0 + 0x28b9d3c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_028b9ec0 + 0x28b9d3c) + 0x70) == 0)) {
    func_0x02aecb18();
  }
  iVar11 = func_0x029326a4(iVar1,0,0);
  if (iVar11 != 1) {
    return;
  }
  if (iVar1 == 0) {
    func_0x02aecb3c(0);
  }
  iVar11 = func_0x02090a88(iVar1,**(undefined4 **)(_UNK_028b9ec4 + 0x28b9d8c));
  if (((*(byte *)(**(int **)(_UNK_028b9ec8 + 0x28b9da4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_028b9ec8 + 0x28b9da4) + 0x70) == 0)) {
    func_0x02aecb18();
  }
  iVar3 = func_0x029326a4(iVar11,0,0);
  if (iVar3 != 1) {
    if (iVar1 == 0) {
      func_0x02aecb3c(0);
    }
    iVar1 = func_0x02090a88(iVar1,**(undefined4 **)(_UNK_028b9ecc + 0x28b9e30));
    if (((*(byte *)(**(int **)(_UNK_028b9ed0 + 0x28b9e48) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_028b9ed0 + 0x28b9e48) + 0x70) == 0)) {
      func_0x02aecb18();
    }
    iVar11 = func_0x029326a4(iVar1,0,0);
    if (iVar11 != 1) {
      return;
    }
    if (((*(byte *)(**(int **)(_UNK_028b9ed4 + 0x28b9e88) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_028b9ed4 + 0x28b9e88) + 0x70) == 0)) {
      func_0x02aecb18();
    }
    if (*(char *)(_UNK_028b9c48 + 0x28b981c) == '\0') {
      func_0x02aeca40(**(undefined4 **)(_UNK_028b9c4c + 0x28b9830));
      *(undefined1 *)(_UNK_028b9c50 + 0x28b9844) = 1;
    }
    if (((*(byte *)(**(int **)(&FF1622_T01238_M0001_ctor + _UNK_028b9c54) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(&FF1622_T01238_M0001_ctor + _UNK_028b9c54) + 0x70) == 0)) {
      func_0x02aecb18();
    }
    iVar11 = func_0x029326a4(iVar1,0,0);
    if (iVar11 == 1) {
      if (iVar1 == 0) {
        func_0x02aecb3c(0);
      }
      iVar11 = func_0x0280a20c(iVar1,0);
      if (iVar11 == 0) {
        func_0x02aecb3c(0);
      }
      piVar10 = (int *)func_0x02090a88(iVar11,**(undefined4 **)(_UNK_028b9c58 + 0x28b98d8));
      if (((*(byte *)(**(int **)(_UNK_028b9c5c + 0x28b98f0) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_028b9c5c + 0x28b98f0) + 0x70) == 0)) {
        func_0x02aecb18();
      }
      iVar3 = func_0x029326a4(piVar10,0,0);
      uVar2 = (undefined4)((ulonglong)in_stack_ffffffb8 >> 0x20);
      if (iVar3 == 1) {
        if (piVar10 == (int *)0x0) {
          func_0x02aecb3c(0);
        }
        iVar11 = (**(code **)(*piVar10 + 0x110))(piVar10,*(undefined4 *)(*piVar10 + 0x114));
        if (iVar11 == 0) {
          func_0x02aecb3c(0);
        }
        uVar4 = *(uint *)(iVar11 + 0xc);
        if (uVar4 == 0) {
          uVar8 = func_0x02aecb48();
          func_0x02aecb30(uVar8,0,0);
          uVar4 = *(uint *)(iVar11 + 0xc);
        }
        uVar15 = *(undefined4 *)(iVar11 + 0x10);
        fVar7 = *(float *)(iVar11 + 0x14);
        uVar8 = *(undefined4 *)(iVar11 + 0x18);
        if (uVar4 < 3) {
          uVar5 = func_0x02aecb48();
          func_0x02aecb30(uVar5,0,0);
        }
        uVar5 = *(undefined4 *)(iVar11 + 0x28);
        uVar14 = *(undefined4 *)(iVar11 + 0x2c);
        uVar13 = *(undefined4 *)(iVar11 + 0x30);
        if (((*(byte *)(**(int **)(_UNK_028b9c64 + 0x28b99bc) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_028b9c64 + 0x28b99bc) + 0x70) == 0)) {
          fStack_94 = fVar7;
          func_0x02aecb18();
          fVar7 = fStack_94;
        }
        uStack_9c = 0x3f000000;
        fStack_98 = 0.0;
        uStack_a8 = uVar5;
        uStack_a4 = uVar14;
        uStack_a0 = uVar13;
        func_0x02a07198(&uStack_68,uVar15,fVar7,uVar8);
        if (((*(byte *)(**(int **)(_UNK_028b9c68 + 0x28b9a1c) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_028b9c68 + 0x28b9a1c) + 0x70) == 0)) {
          func_0x02aecb18();
        }
        uStack_a8 = 0;
        func_0x02a06c0c(&uStack_7c,uStack_68,uStack_64,fStack_60);
        if (iVar1 == 0) {
          func_0x02aecb3c(0);
        }
        func_0x03601484(iVar1,uStack_7c,uStack_78,0);
        if (*(uint *)(iVar11 + 0xc) < 3) {
          uVar8 = func_0x02aecb48();
          func_0x02aecb30(uVar8,0,0);
          uVar5 = *(undefined4 *)(iVar11 + 0x28);
          uVar15 = *(undefined4 *)(iVar11 + 0x2c);
          uVar8 = *(undefined4 *)(iVar11 + 0x30);
          if (*(int *)(iVar11 + 0xc) == 0) {
            uVar13 = func_0x02aecb48();
            func_0x02aecb30(uVar13,0,0);
          }
        }
        else {
          uVar5 = *(undefined4 *)(iVar11 + 0x28);
          uVar15 = *(undefined4 *)(iVar11 + 0x2c);
          uVar8 = *(undefined4 *)(iVar11 + 0x30);
        }
        uStack_a8 = *(undefined4 *)(iVar11 + 0x10);
        uStack_a4 = *(undefined4 *)(iVar11 + 0x14);
        uStack_a0 = *(undefined4 *)(iVar11 + 0x18);
        uStack_9c = 0;
        func_0x02a03fc0((int)&uStack_50 + 4,uVar5,uVar15,uVar8);
        uStack_a8 = 0;
        func_0x02a06c0c(&fStack_88,uStack_50._4_4_,(int)in_stack_ffffffb8,uVar2);
        if (iVar1 == 0) {
          func_0x02aecb3c(0);
        }
      }
      else {
        if (iVar11 == 0) {
          func_0x02aecb3c(0);
        }
        uVar8 = func_0x02812ee8(iVar11,0);
        func_0x024ca7c0(&uStack_68,uVar8,0,0);
        func_0x02805628((int)&uStack_50 + 4,(int)register0x00000054 + -0x40,0);
        if (((*(byte *)(**(int **)(_UNK_028b9c60 + 0x28b9af4) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_028b9c60 + 0x28b9af4) + 0x70) == 0)) {
          func_0x02aecb18();
        }
        uStack_a8 = 0;
        func_0x02a06c0c(&uStack_70,uStack_50._4_4_,(int)in_stack_ffffffb8,uVar2);
        if (iVar1 == 0) {
          func_0x02aecb3c(0);
        }
        func_0x03601484(iVar1,uStack_70,uStack_6c,0);
        func_0x0280577c(&uStack_7c,(int)register0x00000054 + -0x40,0);
        func_0x0280577c(&fStack_88,(int)register0x00000054 + -0x40,0);
        fStack_8c = 0.0;
        fStack_90 = 0.0;
        func_0x029f4708(&fStack_90,uStack_7c,fStack_84,0);
        if (iVar1 == 0) {
          func_0x02aecb3c(0);
        }
        fStack_88 = fStack_90;
        fStack_84 = fStack_8c;
      }
      func_0x03601290(iVar1,fStack_88,fStack_84,0);
    }
    return;
  }
  if (((*(byte *)(**(int **)(_UNK_028b9ed8 + 0x28b9de4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_028b9ed8 + 0x28b9de4) + 0x70) == 0)) {
    func_0x02aecb18();
  }
  if (*(char *)(_UNK_028b97e0 + 0x28b92f8) == '\0') {
    func_0x02aeca40(**(undefined4 **)(_UNK_028b97e4 + 0x28b930c));
    *(undefined1 *)(_UNK_028b97e8 + 0x28b9320) = 1;
  }
  fStack_5c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_58 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_54 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_60 = 0.0;
  uStack_50 = 0;
  if (((*(byte *)(**(int **)(_UNK_028b97ec + 0x28b9338) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_028b97ec + 0x28b9338) + 0x70) == 0)) {
    func_0x02aecb18();
  }
  iVar1 = func_0x029326a4(iVar11,0,0);
  if (iVar1 != 1) {
    return;
  }
  if (iVar11 == 0) {
    func_0x02aecb3c(0);
  }
  iVar1 = func_0x0280a20c(iVar11,0);
  if (iVar1 == 0) {
    func_0x02aecb3c(0);
  }
  piVar10 = (int *)func_0x02090a88(iVar1,**(undefined4 **)(_UNK_028b97f0 + 0x28b93b4));
  if (((*(byte *)(**(int **)(_UNK_028b97f4 + 0x28b93cc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_028b97f4 + 0x28b93cc) + 0x70) == 0)) {
    func_0x02aecb18();
  }
  iVar3 = func_0x029326a4(piVar10,0,0);
  if (iVar3 == 1) {
    if (piVar10 == (int *)0x0) {
      func_0x02aecb3c(0);
    }
    func_0x025303a4(&fStack_98,piVar10,0);
    if (fStack_98 == 0.0) {
      bVar17 = fStack_94 == 0.0;
      fVar7 = extraout_s2;
      fVar19 = fStack_94;
      if (bVar17) {
        fVar19 = 1.0;
        fVar7 = fStack_90;
      }
      if ((bVar17 && (bVar17 && fVar7 == fVar19)) && (fStack_8c == fVar19)) {
        if (piVar10 == (int *)0x0) {
          func_0x02aecb3c(0);
        }
        iVar1 = (**(code **)(*piVar10 + 0x110))(piVar10,*(undefined4 *)(*piVar10 + 0x114));
        if (iVar1 == 0) {
          func_0x02aecb3c(0);
        }
        uVar4 = *(uint *)(iVar1 + 0xc);
        if (uVar4 == 0) {
          uVar2 = func_0x02aecb48();
          func_0x02aecb30(uVar2,0,0);
          uVar4 = *(uint *)(iVar1 + 0xc);
        }
        uVar2 = *(undefined4 *)(iVar1 + 0x10);
        uVar15 = *(undefined4 *)(iVar1 + 0x14);
        uVar8 = *(undefined4 *)(iVar1 + 0x18);
        if (uVar4 < 3) {
          uVar5 = func_0x02aecb48();
          func_0x02aecb30(uVar5,0,0);
        }
        uVar5 = *(undefined4 *)(iVar1 + 0x28);
        uVar13 = *(undefined4 *)(iVar1 + 0x2c);
        uVar14 = *(undefined4 *)(iVar1 + 0x30);
        if (((*(byte *)(**(int **)(_UNK_028b97f8 + 0x28b94fc) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_028b97f8 + 0x28b94fc) + 0x70) == 0)) {
          func_0x02aecb18();
        }
        func_0x02a07198(&fStack_98,uVar2,uVar15,uVar8,uVar5,uVar13,uVar14,0x3f000000,0);
        if (iVar11 == 0) {
          func_0x02aecb3c(0);
        }
        func_0x035f667c(iVar11,fStack_98,fStack_94,fStack_90,0);
        if (*(uint *)(iVar1 + 0xc) < 3) {
          uVar2 = func_0x02aecb48();
          func_0x02aecb30(uVar2,0,0);
          uVar15 = *(undefined4 *)(iVar1 + 0x28);
          uVar8 = *(undefined4 *)(iVar1 + 0x2c);
          uVar2 = *(undefined4 *)(iVar1 + 0x30);
          if (*(int *)(iVar1 + 0xc) == 0) {
            uVar5 = func_0x02aecb48();
            func_0x02aecb30(uVar5,0,0);
          }
        }
        else {
          uVar15 = *(undefined4 *)(iVar1 + 0x28);
          uVar8 = *(undefined4 *)(iVar1 + 0x2c);
          uVar2 = *(undefined4 *)(iVar1 + 0x30);
        }
        func_0x02a03fc0(&uStack_70,uVar15,uVar8,uVar2,*(undefined4 *)(iVar1 + 0x10),
                        *(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(iVar1 + 0x18),0);
        if (iVar11 == 0) {
          func_0x02aecb3c(0);
        }
        uVar2 = uStack_70;
        uVar8 = uStack_6c;
        uVar15 = uStack_68;
        goto LAB_028b97c8;
      }
    }
    if (piVar10 == (int *)0x0) {
      func_0x02aecb3c(0);
    }
    (**(code **)(*piVar10 + 400))(&fStack_98,piVar10,*(undefined4 *)(*piVar10 + 0x194));
    uStack_6c = 0;
    uStack_70 = 0;
    uStack_68 = 0;
    func_0x02a06d90(&uStack_70,(fStack_98 + fStack_90) * 0.5,(fStack_94 + fStack_8c) * 0.5,0);
    if (iVar11 == 0) {
      func_0x02aecb3c(0);
    }
    func_0x035f667c(iVar11,uStack_70,uStack_6c,uStack_68,0);
    uStack_7c = 0;
    uStack_80 = 0;
    uStack_78 = 0;
    func_0x02a06d90(&uStack_80,fStack_90 - fStack_98,fStack_8c - fStack_94,0);
    if (iVar11 == 0) {
      func_0x02aecb3c(0);
    }
    puVar9 = &uStack_80;
  }
  else {
    if (iVar1 == 0) {
      func_0x02aecb3c(0);
    }
    uVar2 = func_0x02812ee8(iVar1,0);
    func_0x024ca7c0(&fStack_98,uVar2,0,0);
    uStack_50 = CONCAT44(fStack_84,fStack_88);
    fStack_60 = fStack_98;
    fStack_5c = fStack_94;
    fStack_58 = fStack_90;
    fStack_54 = fStack_8c;
    func_0x02805628(&uStack_70,&fStack_60,0);
    if (iVar11 == 0) {
      func_0x02aecb3c(0);
    }
    func_0x035f667c(iVar11,uStack_70,uStack_6c,uStack_68,0);
    func_0x0280577c(&uStack_80,&fStack_60,0);
    uVar2 = uStack_80;
    func_0x0280577c(&uStack_a4,&fStack_60,0);
    uStack_ac = 0;
    uStack_b0 = 0;
    uStack_a8 = 0;
    func_0x02a03914(&uStack_b0,uVar2,uStack_a0,0,0);
    if (iVar11 == 0) {
      func_0x02aecb3c(0);
    }
    puVar9 = &uStack_b0;
  }
  uVar2 = *puVar9;
  uVar8 = puVar9[1];
  uVar15 = puVar9[2];
LAB_028b97c8:
  func_0x035f67e4(iVar11,uVar2,uVar8,uVar15,0);
  return;
}


