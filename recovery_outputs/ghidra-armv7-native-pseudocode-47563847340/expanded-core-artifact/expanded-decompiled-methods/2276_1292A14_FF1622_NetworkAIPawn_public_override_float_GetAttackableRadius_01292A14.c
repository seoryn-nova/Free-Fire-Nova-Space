/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1292A14
 * Type: NetworkAIPawn
 * IL2CPP signature: public override float GetAttackableRadius() { }
 * Ghidra function: FF1622_NetworkAIPawn_public_override_float_GetAttackableRadius_01292A14
 * Function entry: 01292a14
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


/* WARNING: Possible PIC construction at 0x01292a60: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x01292a64) */
/* WARNING: Removing unreachable block (ram,0x01292a7c) */
/* WARNING: Removing unreachable block (ram,0x01292a88) */
/* WARNING: Removing unreachable block (ram,0x01292a8c) */
/* WARNING: Removing unreachable block (ram,0x01292aa8) */
/* WARNING: Removing unreachable block (ram,0x01292ab4) */
/* WARNING: Removing unreachable block (ram,0x01292abc) */
/* WARNING: Removing unreachable block (ram,0x01292ac8) */
/* WARNING: Removing unreachable block (ram,0x01292ad0) */
/* WARNING: Removing unreachable block (ram,0x01292aa0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkAIPawn_public_override_float_GetAttackableRadius_01292A14(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int unaff_r10;
  undefined4 uVar15;
  float fVar16;
  float extraout_s2;
  int in_stack_00000018;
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
  
  func_0x0079f71c(0);
  func_0x00df4120();
  iVar10 = *(int *)(unaff_r10 + 0x40);
  if (iVar10 == 0) {
    func_0x0079f71c(0);
  }
  piVar11 = *(int **)(iVar10 + 0x20);
  if (piVar11 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if (*(char *)(_UNK_024f55c8 + 0x24f53f0) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_024f55cc + 0x24f5404),in_stack_00000018,0);
    *(undefined1 *)(_UNK_024f55d0 + 0x24f5418) = 1;
  }
  iVar10 = piVar11[0x4f];
  if (((*(byte *)(**(int **)(_UNK_024f55d4 + 0x24f5424) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_024f55d4 + 0x24f5424) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar10 = func_0x027a4704(iVar10,in_stack_00000018,0);
  if (iVar10 != 0) {
    return;
  }
  if (((*(byte *)(**(int **)(_UNK_024f55d8 + 0x24f5464) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_024f55d8 + 0x24f5464) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar10 = func_0x027af988(in_stack_00000018,0);
  iVar12 = piVar11[0x4f];
  iVar2 = **(int **)(_UNK_024f55dc + 0x24f54a4);
  if (iVar10 == 1) {
    if (((*(ushort *)(iVar2 + 0xbe) & 0x200) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar10 = func_0x027af988(iVar12,0);
    if (iVar10 == 0) {
      iVar10 = **(int **)(_UNK_024f55e0 + 0x24f54e8);
      if (((*(byte *)(iVar10 + 0xbf) & 2) != 0) && (*(int *)(iVar10 + 0x70) == 0)) {
        func_0x00785150();
        iVar10 = **(int **)(&LAB_024f5510 + _UNK_024f55e4);
      }
      piVar11[0x4f] = **(int **)(iVar10 + 0x5c);
      pcVar6 = *(code **)(*piVar11 + 0x1c8);
      uVar5 = *(undefined4 *)(*piVar11 + 0x1cc);
      goto LAB_024f5598;
    }
  }
  else {
    if (((*(ushort *)(iVar2 + 0xbe) & 0x200) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar10 = func_0x027a2638(iVar12,in_stack_00000018,0);
    if (iVar10 == 1) {
      if ((char)piVar11[0x50] != '\0') {
        if (in_stack_00000018 == 0) {
          func_0x0079f71c(0);
        }
        in_stack_00000018 = func_0x027b13a0(in_stack_00000018,0);
      }
      piVar11[0x4f] = in_stack_00000018;
      pcVar6 = *(code **)(*piVar11 + 0x1c8);
      uVar5 = *(undefined4 *)(*piVar11 + 0x1cc);
LAB_024f5598:
      (*pcVar6)(piVar11,uVar5);
      func_0x024f51e4(piVar11);
    }
  }
  if ((char)piVar11[0x21] == '\0') {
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
  iVar10 = func_0x028b85bc(piVar11,0);
  if (iVar10 != 1) {
    return;
  }
  iVar10 = func_0x0280a20c(piVar11,0);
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
  iVar2 = func_0x029326a4(iVar10,0,0);
  if (iVar2 != 1) {
    return;
  }
  if (iVar10 == 0) {
    func_0x02aecb3c(0);
  }
  iVar2 = func_0x02090a88(iVar10,**(undefined4 **)(_UNK_028b9ec4 + 0x28b9d8c));
  if (((*(byte *)(**(int **)(_UNK_028b9ec8 + 0x28b9da4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_028b9ec8 + 0x28b9da4) + 0x70) == 0)) {
    func_0x02aecb18();
  }
  iVar12 = func_0x029326a4(iVar2,0,0);
  if (iVar12 != 1) {
    if (iVar10 == 0) {
      func_0x02aecb3c(0);
    }
    iVar10 = func_0x02090a88(iVar10,**(undefined4 **)(_UNK_028b9ecc + 0x28b9e30));
    if (((*(byte *)(**(int **)(_UNK_028b9ed0 + 0x28b9e48) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_028b9ed0 + 0x28b9e48) + 0x70) == 0)) {
      func_0x02aecb18();
    }
    iVar2 = func_0x029326a4(iVar10,0,0);
    if (iVar2 != 1) {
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
    iVar2 = func_0x029326a4(iVar10,0,0);
    if (iVar2 == 1) {
      if (iVar10 == 0) {
        func_0x02aecb3c(0);
      }
      iVar2 = func_0x0280a20c(iVar10,0);
      if (iVar2 == 0) {
        func_0x02aecb3c(0);
      }
      piVar11 = (int *)func_0x02090a88(iVar2,**(undefined4 **)(_UNK_028b9c58 + 0x28b98d8));
      if (((*(byte *)(**(int **)(_UNK_028b9c5c + 0x28b98f0) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_028b9c5c + 0x28b98f0) + 0x70) == 0)) {
        func_0x02aecb18();
      }
      iVar12 = func_0x029326a4(piVar11,0,0);
      uVar5 = (undefined4)((ulonglong)in_stack_ffffffb8 >> 0x20);
      if (iVar12 == 1) {
        if (piVar11 == (int *)0x0) {
          func_0x02aecb3c(0);
        }
        iVar2 = (**(code **)(*piVar11 + 0x110))(piVar11,*(undefined4 *)(*piVar11 + 0x114));
        if (iVar2 == 0) {
          func_0x02aecb3c(0);
        }
        uVar3 = *(uint *)(iVar2 + 0xc);
        if (uVar3 == 0) {
          uVar8 = func_0x02aecb48();
          func_0x02aecb30(uVar8,0,0);
          uVar3 = *(uint *)(iVar2 + 0xc);
        }
        uVar15 = *(undefined4 *)(iVar2 + 0x10);
        fVar7 = *(float *)(iVar2 + 0x14);
        uVar8 = *(undefined4 *)(iVar2 + 0x18);
        if (uVar3 < 3) {
          uVar4 = func_0x02aecb48();
          func_0x02aecb30(uVar4,0,0);
        }
        uVar4 = *(undefined4 *)(iVar2 + 0x28);
        uVar14 = *(undefined4 *)(iVar2 + 0x2c);
        uVar13 = *(undefined4 *)(iVar2 + 0x30);
        if (((*(byte *)(**(int **)(_UNK_028b9c64 + 0x28b99bc) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_028b9c64 + 0x28b99bc) + 0x70) == 0)) {
          fStack_94 = fVar7;
          func_0x02aecb18();
          fVar7 = fStack_94;
        }
        uStack_9c = 0x3f000000;
        fStack_98 = 0.0;
        uStack_a8 = uVar4;
        uStack_a4 = uVar14;
        uStack_a0 = uVar13;
        func_0x02a07198(&uStack_68,uVar15,fVar7,uVar8);
        if (((*(byte *)(**(int **)(_UNK_028b9c68 + 0x28b9a1c) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_028b9c68 + 0x28b9a1c) + 0x70) == 0)) {
          func_0x02aecb18();
        }
        uStack_a8 = 0;
        func_0x02a06c0c(&uStack_7c,uStack_68,uStack_64,fStack_60);
        if (iVar10 == 0) {
          func_0x02aecb3c(0);
        }
        func_0x03601484(iVar10,uStack_7c,uStack_78,0);
        if (*(uint *)(iVar2 + 0xc) < 3) {
          uVar8 = func_0x02aecb48();
          func_0x02aecb30(uVar8,0,0);
          uVar4 = *(undefined4 *)(iVar2 + 0x28);
          uVar15 = *(undefined4 *)(iVar2 + 0x2c);
          uVar8 = *(undefined4 *)(iVar2 + 0x30);
          if (*(int *)(iVar2 + 0xc) == 0) {
            uVar13 = func_0x02aecb48();
            func_0x02aecb30(uVar13,0,0);
          }
        }
        else {
          uVar4 = *(undefined4 *)(iVar2 + 0x28);
          uVar15 = *(undefined4 *)(iVar2 + 0x2c);
          uVar8 = *(undefined4 *)(iVar2 + 0x30);
        }
        uStack_a8 = *(undefined4 *)(iVar2 + 0x10);
        uStack_a4 = *(undefined4 *)(iVar2 + 0x14);
        uStack_a0 = *(undefined4 *)(iVar2 + 0x18);
        uStack_9c = 0;
        func_0x02a03fc0((int)&uStack_50 + 4,uVar4,uVar15,uVar8);
        uStack_a8 = 0;
        func_0x02a06c0c(&fStack_88,uStack_50._4_4_,(int)in_stack_ffffffb8,uVar5);
        if (iVar10 == 0) {
          func_0x02aecb3c(0);
        }
      }
      else {
        if (iVar2 == 0) {
          func_0x02aecb3c(0);
        }
        uVar8 = func_0x02812ee8(iVar2,0);
        func_0x024ca7c0(&uStack_68,uVar8,0,0);
        func_0x02805628((int)&uStack_50 + 4,(int)register0x00000054 + -0x40,0);
        if (((*(byte *)(**(int **)(_UNK_028b9c60 + 0x28b9af4) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_028b9c60 + 0x28b9af4) + 0x70) == 0)) {
          func_0x02aecb18();
        }
        uStack_a8 = 0;
        func_0x02a06c0c(&uStack_70,uStack_50._4_4_,(int)in_stack_ffffffb8,uVar5);
        if (iVar10 == 0) {
          func_0x02aecb3c(0);
        }
        func_0x03601484(iVar10,uStack_70,uStack_6c,0);
        func_0x0280577c(&uStack_7c,(int)register0x00000054 + -0x40,0);
        func_0x0280577c(&fStack_88,(int)register0x00000054 + -0x40,0);
        fStack_8c = 0.0;
        fStack_90 = 0.0;
        func_0x029f4708(&fStack_90,uStack_7c,fStack_84,0);
        if (iVar10 == 0) {
          func_0x02aecb3c(0);
        }
        fStack_88 = fStack_90;
        fStack_84 = fStack_8c;
      }
      func_0x03601290(iVar10,fStack_88,fStack_84,0);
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
  iVar10 = func_0x029326a4(iVar2,0,0);
  if (iVar10 != 1) {
    return;
  }
  if (iVar2 == 0) {
    func_0x02aecb3c(0);
  }
  iVar10 = func_0x0280a20c(iVar2,0);
  if (iVar10 == 0) {
    func_0x02aecb3c(0);
  }
  piVar11 = (int *)func_0x02090a88(iVar10,**(undefined4 **)(_UNK_028b97f0 + 0x28b93b4));
  if (((*(byte *)(**(int **)(_UNK_028b97f4 + 0x28b93cc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_028b97f4 + 0x28b93cc) + 0x70) == 0)) {
    func_0x02aecb18();
  }
  iVar12 = func_0x029326a4(piVar11,0,0);
  if (iVar12 == 1) {
    if (piVar11 == (int *)0x0) {
      func_0x02aecb3c(0);
    }
    func_0x025303a4(&fStack_98,piVar11,0);
    if (fStack_98 == 0.0) {
      bVar1 = fStack_94 == 0.0;
      fVar7 = extraout_s2;
      fVar16 = fStack_94;
      if (bVar1) {
        fVar16 = 1.0;
        fVar7 = fStack_90;
      }
      if ((bVar1 && (bVar1 && fVar7 == fVar16)) && (fStack_8c == fVar16)) {
        if (piVar11 == (int *)0x0) {
          func_0x02aecb3c(0);
        }
        iVar10 = (**(code **)(*piVar11 + 0x110))(piVar11,*(undefined4 *)(*piVar11 + 0x114));
        if (iVar10 == 0) {
          func_0x02aecb3c(0);
        }
        uVar3 = *(uint *)(iVar10 + 0xc);
        if (uVar3 == 0) {
          uVar5 = func_0x02aecb48();
          func_0x02aecb30(uVar5,0,0);
          uVar3 = *(uint *)(iVar10 + 0xc);
        }
        uVar5 = *(undefined4 *)(iVar10 + 0x10);
        uVar15 = *(undefined4 *)(iVar10 + 0x14);
        uVar8 = *(undefined4 *)(iVar10 + 0x18);
        if (uVar3 < 3) {
          uVar4 = func_0x02aecb48();
          func_0x02aecb30(uVar4,0,0);
        }
        uVar4 = *(undefined4 *)(iVar10 + 0x28);
        uVar13 = *(undefined4 *)(iVar10 + 0x2c);
        uVar14 = *(undefined4 *)(iVar10 + 0x30);
        if (((*(byte *)(**(int **)(_UNK_028b97f8 + 0x28b94fc) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_028b97f8 + 0x28b94fc) + 0x70) == 0)) {
          func_0x02aecb18();
        }
        func_0x02a07198(&fStack_98,uVar5,uVar15,uVar8,uVar4,uVar13,uVar14,0x3f000000,0);
        if (iVar2 == 0) {
          func_0x02aecb3c(0);
        }
        func_0x035f667c(iVar2,fStack_98,fStack_94,fStack_90,0);
        if (*(uint *)(iVar10 + 0xc) < 3) {
          uVar5 = func_0x02aecb48();
          func_0x02aecb30(uVar5,0,0);
          uVar15 = *(undefined4 *)(iVar10 + 0x28);
          uVar8 = *(undefined4 *)(iVar10 + 0x2c);
          uVar5 = *(undefined4 *)(iVar10 + 0x30);
          if (*(int *)(iVar10 + 0xc) == 0) {
            uVar4 = func_0x02aecb48();
            func_0x02aecb30(uVar4,0,0);
          }
        }
        else {
          uVar15 = *(undefined4 *)(iVar10 + 0x28);
          uVar8 = *(undefined4 *)(iVar10 + 0x2c);
          uVar5 = *(undefined4 *)(iVar10 + 0x30);
        }
        func_0x02a03fc0(&uStack_70,uVar15,uVar8,uVar5,*(undefined4 *)(iVar10 + 0x10),
                        *(undefined4 *)(iVar10 + 0x14),*(undefined4 *)(iVar10 + 0x18),0);
        if (iVar2 == 0) {
          func_0x02aecb3c(0);
        }
        uVar5 = uStack_70;
        uVar8 = uStack_6c;
        uVar15 = uStack_68;
        goto LAB_028b97c8;
      }
    }
    if (piVar11 == (int *)0x0) {
      func_0x02aecb3c(0);
    }
    (**(code **)(*piVar11 + 400))(&fStack_98,piVar11,*(undefined4 *)(*piVar11 + 0x194));
    uStack_6c = 0;
    uStack_70 = 0;
    uStack_68 = 0;
    func_0x02a06d90(&uStack_70,(fStack_98 + fStack_90) * 0.5,(fStack_94 + fStack_8c) * 0.5,0);
    if (iVar2 == 0) {
      func_0x02aecb3c(0);
    }
    func_0x035f667c(iVar2,uStack_70,uStack_6c,uStack_68,0);
    uStack_7c = 0;
    uStack_80 = 0;
    uStack_78 = 0;
    func_0x02a06d90(&uStack_80,fStack_90 - fStack_98,fStack_8c - fStack_94,0);
    if (iVar2 == 0) {
      func_0x02aecb3c(0);
    }
    puVar9 = &uStack_80;
  }
  else {
    if (iVar10 == 0) {
      func_0x02aecb3c(0);
    }
    uVar5 = func_0x02812ee8(iVar10,0);
    func_0x024ca7c0(&fStack_98,uVar5,0,0);
    uStack_50 = CONCAT44(fStack_84,fStack_88);
    fStack_60 = fStack_98;
    fStack_5c = fStack_94;
    fStack_58 = fStack_90;
    fStack_54 = fStack_8c;
    func_0x02805628(&uStack_70,&fStack_60,0);
    if (iVar2 == 0) {
      func_0x02aecb3c(0);
    }
    func_0x035f667c(iVar2,uStack_70,uStack_6c,uStack_68,0);
    func_0x0280577c(&uStack_80,&fStack_60,0);
    uVar5 = uStack_80;
    func_0x0280577c(&uStack_a4,&fStack_60,0);
    uStack_ac = 0;
    uStack_b0 = 0;
    uStack_a8 = 0;
    func_0x02a03914(&uStack_b0,uVar5,uStack_a0,0,0);
    if (iVar2 == 0) {
      func_0x02aecb3c(0);
    }
    puVar9 = &uStack_b0;
  }
  uVar5 = *puVar9;
  uVar8 = puVar9[1];
  uVar15 = puVar9[2];
LAB_028b97c8:
  func_0x035f67e4(iVar2,uVar5,uVar8,uVar15,0);
  return;
}


