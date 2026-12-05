/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xB577D0
 * Type: PlayerWereWolves
 * IL2CPP signature: protected override void ixJIOdB(int l]jgxbG, int TzzPYjI) { }
 * Ghidra function: FF1622_PlayerWereWolves_protected_override_void_ixJIOdB_00B577D0
 * Function entry: 00b577d0
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerWereWolves_protected_override_void_ixJIOdB_00B577D0(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  code *pcVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int *unaff_r5;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  float fVar17;
  float extraout_s2;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined8 uStack_38;
  undefined8 in_stack_ffffffd0;
  
  iVar2 = func_0x027d5e2c(*param_1);
  func_0x007b3b9c(**(undefined4 **)(iRam00b57854 + 0xb577ec),0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x019b9834(iVar2);
  if (unaff_r5 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if (*(char *)(_UNK_024f55c8 + 0x24f53f0) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_024f55cc + 0x24f5404),iVar2,0);
    *(undefined1 *)(_UNK_024f55d0 + 0x24f5418) = 1;
  }
  iVar12 = unaff_r5[0x4f];
  if (((*(byte *)(**(int **)(_UNK_024f55d4 + 0x24f5424) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_024f55d4 + 0x24f5424) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar12 = func_0x027a4704(iVar12,iVar2,0);
  if (iVar12 != 0) {
    return;
  }
  if (((*(byte *)(**(int **)(_UNK_024f55d8 + 0x24f5464) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_024f55d8 + 0x24f5464) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar12 = func_0x027af988(iVar2,0);
  iVar13 = unaff_r5[0x4f];
  iVar3 = **(int **)(_UNK_024f55dc + 0x24f54a4);
  if (iVar12 == 1) {
    if (((*(ushort *)(iVar3 + 0xbe) & 0x200) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x027af988(iVar13,0);
    if (iVar2 == 0) {
      iVar2 = **(int **)(_UNK_024f55e0 + 0x24f54e8);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(&LAB_024f5510 + _UNK_024f55e4);
      }
      unaff_r5[0x4f] = **(int **)(iVar2 + 0x5c);
      pcVar8 = *(code **)(*unaff_r5 + 0x1c8);
      goto LAB_024f5598;
    }
  }
  else {
    if (((*(ushort *)(iVar3 + 0xbe) & 0x200) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar12 = func_0x027a2638(iVar13,iVar2,0);
    if (iVar12 == 1) {
      if ((char)unaff_r5[0x50] != '\0') {
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        iVar2 = func_0x027b13a0(iVar2,0);
      }
      unaff_r5[0x4f] = iVar2;
      pcVar8 = *(code **)(*unaff_r5 + 0x1c8);
LAB_024f5598:
      (*pcVar8)();
      func_0x024f51e4();
    }
  }
  if ((char)unaff_r5[0x21] == '\0') {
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
  iVar2 = func_0x028b85bc();
  if (iVar2 != 1) {
    return;
  }
  iVar2 = func_0x0280a20c();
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
  iVar12 = func_0x029326a4(iVar2,0,0);
  if (iVar12 != 1) {
    return;
  }
  if (iVar2 == 0) {
    func_0x02aecb3c(0);
  }
  iVar12 = func_0x02090a88(iVar2,**(undefined4 **)(_UNK_028b9ec4 + 0x28b9d8c));
  if (((*(byte *)(**(int **)(_UNK_028b9ec8 + 0x28b9da4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_028b9ec8 + 0x28b9da4) + 0x70) == 0)) {
    func_0x02aecb18();
  }
  iVar3 = func_0x029326a4(iVar12,0,0);
  if (iVar3 != 1) {
    if (iVar2 == 0) {
      func_0x02aecb3c(0);
    }
    iVar2 = func_0x02090a88(iVar2,**(undefined4 **)(_UNK_028b9ecc + 0x28b9e30));
    if (((*(byte *)(**(int **)(_UNK_028b9ed0 + 0x28b9e48) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_028b9ed0 + 0x28b9e48) + 0x70) == 0)) {
      func_0x02aecb18();
    }
    iVar12 = func_0x029326a4(iVar2,0,0);
    if (iVar12 != 1) {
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
    iVar12 = func_0x029326a4(iVar2,0,0);
    if (iVar12 == 1) {
      if (iVar2 == 0) {
        func_0x02aecb3c(0);
      }
      iVar12 = func_0x0280a20c(iVar2,0);
      if (iVar12 == 0) {
        func_0x02aecb3c(0);
      }
      piVar4 = (int *)func_0x02090a88(iVar12,**(undefined4 **)(_UNK_028b9c58 + 0x28b98d8));
      if (((*(byte *)(**(int **)(_UNK_028b9c5c + 0x28b98f0) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_028b9c5c + 0x28b98f0) + 0x70) == 0)) {
        func_0x02aecb18();
      }
      iVar3 = func_0x029326a4(piVar4,0,0);
      uVar6 = (undefined4)((ulonglong)in_stack_ffffffd0 >> 0x20);
      if (iVar3 == 1) {
        if (piVar4 == (int *)0x0) {
          func_0x02aecb3c(0);
        }
        iVar12 = (**(code **)(*piVar4 + 0x110))(piVar4,*(undefined4 *)(*piVar4 + 0x114));
        if (iVar12 == 0) {
          func_0x02aecb3c(0);
        }
        uVar5 = *(uint *)(iVar12 + 0xc);
        if (uVar5 == 0) {
          uVar10 = func_0x02aecb48();
          func_0x02aecb30(uVar10,0,0);
          uVar5 = *(uint *)(iVar12 + 0xc);
        }
        uVar16 = *(undefined4 *)(iVar12 + 0x10);
        fVar9 = *(float *)(iVar12 + 0x14);
        uVar10 = *(undefined4 *)(iVar12 + 0x18);
        if (uVar5 < 3) {
          uVar7 = func_0x02aecb48();
          func_0x02aecb30(uVar7,0,0);
        }
        uVar7 = *(undefined4 *)(iVar12 + 0x28);
        uVar15 = *(undefined4 *)(iVar12 + 0x2c);
        uVar14 = *(undefined4 *)(iVar12 + 0x30);
        if (((*(byte *)(**(int **)(_UNK_028b9c64 + 0x28b99bc) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_028b9c64 + 0x28b99bc) + 0x70) == 0)) {
          fStack_7c = fVar9;
          func_0x02aecb18();
          fVar9 = fStack_7c;
        }
        uStack_84 = 0x3f000000;
        fStack_80 = 0.0;
        uStack_90 = uVar7;
        uStack_8c = uVar15;
        uStack_88 = uVar14;
        func_0x02a07198(&uStack_50,uVar16,fVar9,uVar10);
        if (((*(byte *)(**(int **)(_UNK_028b9c68 + 0x28b9a1c) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_028b9c68 + 0x28b9a1c) + 0x70) == 0)) {
          func_0x02aecb18();
        }
        uStack_90 = 0;
        func_0x02a06c0c(&uStack_64,uStack_50,uStack_4c,fStack_48);
        if (iVar2 == 0) {
          func_0x02aecb3c(0);
        }
        func_0x03601484(iVar2,uStack_64,uStack_60,0);
        if (*(uint *)(iVar12 + 0xc) < 3) {
          uVar10 = func_0x02aecb48();
          func_0x02aecb30(uVar10,0,0);
          uVar7 = *(undefined4 *)(iVar12 + 0x28);
          uVar16 = *(undefined4 *)(iVar12 + 0x2c);
          uVar10 = *(undefined4 *)(iVar12 + 0x30);
          if (*(int *)(iVar12 + 0xc) == 0) {
            uVar14 = func_0x02aecb48();
            func_0x02aecb30(uVar14,0,0);
          }
        }
        else {
          uVar7 = *(undefined4 *)(iVar12 + 0x28);
          uVar16 = *(undefined4 *)(iVar12 + 0x2c);
          uVar10 = *(undefined4 *)(iVar12 + 0x30);
        }
        uStack_90 = *(undefined4 *)(iVar12 + 0x10);
        uStack_8c = *(undefined4 *)(iVar12 + 0x14);
        uStack_88 = *(undefined4 *)(iVar12 + 0x18);
        uStack_84 = 0;
        func_0x02a03fc0((int)&uStack_38 + 4,uVar7,uVar16,uVar10);
        uStack_90 = 0;
        func_0x02a06c0c(&fStack_70,uStack_38._4_4_,(int)in_stack_ffffffd0,uVar6);
        if (iVar2 == 0) {
          func_0x02aecb3c(0);
        }
      }
      else {
        if (iVar12 == 0) {
          func_0x02aecb3c(0);
        }
        uVar10 = func_0x02812ee8(iVar12,0);
        func_0x024ca7c0(&uStack_50,uVar10,0,0);
        func_0x02805628((int)&uStack_38 + 4,(int)register0x00000054 + -0x28,0);
        if (((*(byte *)(**(int **)(_UNK_028b9c60 + 0x28b9af4) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_028b9c60 + 0x28b9af4) + 0x70) == 0)) {
          func_0x02aecb18();
        }
        uStack_90 = 0;
        func_0x02a06c0c(&uStack_58,uStack_38._4_4_,(int)in_stack_ffffffd0,uVar6);
        if (iVar2 == 0) {
          func_0x02aecb3c(0);
        }
        func_0x03601484(iVar2,uStack_58,uStack_54,0);
        func_0x0280577c(&uStack_64,(int)register0x00000054 + -0x28,0);
        func_0x0280577c(&fStack_70,(int)register0x00000054 + -0x28,0);
        fStack_74 = 0.0;
        fStack_78 = 0.0;
        func_0x029f4708(&fStack_78,uStack_64,fStack_6c,0);
        if (iVar2 == 0) {
          func_0x02aecb3c(0);
        }
        fStack_70 = fStack_78;
        fStack_6c = fStack_74;
      }
      func_0x03601290(iVar2,fStack_70,fStack_6c,0);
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
  fStack_44 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_40 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_3c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_48 = 0.0;
  uStack_38 = 0;
  if (((*(byte *)(**(int **)(_UNK_028b97ec + 0x28b9338) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_028b97ec + 0x28b9338) + 0x70) == 0)) {
    func_0x02aecb18();
  }
  iVar2 = func_0x029326a4(iVar12,0,0);
  if (iVar2 != 1) {
    return;
  }
  if (iVar12 == 0) {
    func_0x02aecb3c(0);
  }
  iVar2 = func_0x0280a20c(iVar12,0);
  if (iVar2 == 0) {
    func_0x02aecb3c(0);
  }
  piVar4 = (int *)func_0x02090a88(iVar2,**(undefined4 **)(_UNK_028b97f0 + 0x28b93b4));
  if (((*(byte *)(**(int **)(_UNK_028b97f4 + 0x28b93cc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_028b97f4 + 0x28b93cc) + 0x70) == 0)) {
    func_0x02aecb18();
  }
  iVar3 = func_0x029326a4(piVar4,0,0);
  if (iVar3 == 1) {
    if (piVar4 == (int *)0x0) {
      func_0x02aecb3c(0);
    }
    func_0x025303a4(&fStack_80,piVar4,0);
    if (fStack_80 == 0.0) {
      bVar1 = fStack_7c == 0.0;
      fVar9 = extraout_s2;
      fVar17 = fStack_7c;
      if (bVar1) {
        fVar17 = 1.0;
        fVar9 = fStack_78;
      }
      if ((bVar1 && (bVar1 && fVar9 == fVar17)) && (fStack_74 == fVar17)) {
        if (piVar4 == (int *)0x0) {
          func_0x02aecb3c(0);
        }
        iVar2 = (**(code **)(*piVar4 + 0x110))(piVar4,*(undefined4 *)(*piVar4 + 0x114));
        if (iVar2 == 0) {
          func_0x02aecb3c(0);
        }
        uVar5 = *(uint *)(iVar2 + 0xc);
        if (uVar5 == 0) {
          uVar6 = func_0x02aecb48();
          func_0x02aecb30(uVar6,0,0);
          uVar5 = *(uint *)(iVar2 + 0xc);
        }
        uVar6 = *(undefined4 *)(iVar2 + 0x10);
        uVar16 = *(undefined4 *)(iVar2 + 0x14);
        uVar10 = *(undefined4 *)(iVar2 + 0x18);
        if (uVar5 < 3) {
          uVar7 = func_0x02aecb48();
          func_0x02aecb30(uVar7,0,0);
        }
        uVar7 = *(undefined4 *)(iVar2 + 0x28);
        uVar14 = *(undefined4 *)(iVar2 + 0x2c);
        uVar15 = *(undefined4 *)(iVar2 + 0x30);
        if (((*(byte *)(**(int **)(_UNK_028b97f8 + 0x28b94fc) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_028b97f8 + 0x28b94fc) + 0x70) == 0)) {
          func_0x02aecb18();
        }
        func_0x02a07198(&fStack_80,uVar6,uVar16,uVar10,uVar7,uVar14,uVar15,0x3f000000,0);
        if (iVar12 == 0) {
          func_0x02aecb3c(0);
        }
        func_0x035f667c(iVar12,fStack_80,fStack_7c,fStack_78,0);
        if (*(uint *)(iVar2 + 0xc) < 3) {
          uVar6 = func_0x02aecb48();
          func_0x02aecb30(uVar6,0,0);
          uVar16 = *(undefined4 *)(iVar2 + 0x28);
          uVar10 = *(undefined4 *)(iVar2 + 0x2c);
          uVar6 = *(undefined4 *)(iVar2 + 0x30);
          if (*(int *)(iVar2 + 0xc) == 0) {
            uVar7 = func_0x02aecb48();
            func_0x02aecb30(uVar7,0,0);
          }
        }
        else {
          uVar16 = *(undefined4 *)(iVar2 + 0x28);
          uVar10 = *(undefined4 *)(iVar2 + 0x2c);
          uVar6 = *(undefined4 *)(iVar2 + 0x30);
        }
        func_0x02a03fc0(&uStack_58,uVar16,uVar10,uVar6,*(undefined4 *)(iVar2 + 0x10),
                        *(undefined4 *)(iVar2 + 0x14),*(undefined4 *)(iVar2 + 0x18),0);
        if (iVar12 == 0) {
          func_0x02aecb3c(0);
        }
        uVar6 = uStack_58;
        uVar10 = uStack_54;
        uVar16 = uStack_50;
        goto LAB_028b97c8;
      }
    }
    if (piVar4 == (int *)0x0) {
      func_0x02aecb3c(0);
    }
    (**(code **)(*piVar4 + 400))(&fStack_80,piVar4,*(undefined4 *)(*piVar4 + 0x194));
    uStack_54 = 0;
    uStack_58 = 0;
    uStack_50 = 0;
    func_0x02a06d90(&uStack_58,(fStack_80 + fStack_78) * 0.5,(fStack_7c + fStack_74) * 0.5,0);
    if (iVar12 == 0) {
      func_0x02aecb3c(0);
    }
    func_0x035f667c(iVar12,uStack_58,uStack_54,uStack_50,0);
    uStack_64 = 0;
    uStack_68 = 0;
    uStack_60 = 0;
    func_0x02a06d90(&uStack_68,fStack_78 - fStack_80,fStack_74 - fStack_7c,0);
    if (iVar12 == 0) {
      func_0x02aecb3c(0);
    }
    puVar11 = &uStack_68;
  }
  else {
    if (iVar2 == 0) {
      func_0x02aecb3c(0);
    }
    uVar6 = func_0x02812ee8(iVar2,0);
    func_0x024ca7c0(&fStack_80,uVar6,0,0);
    uStack_38 = CONCAT44(fStack_6c,fStack_70);
    fStack_48 = fStack_80;
    fStack_44 = fStack_7c;
    fStack_40 = fStack_78;
    fStack_3c = fStack_74;
    func_0x02805628(&uStack_58,&fStack_48,0);
    if (iVar12 == 0) {
      func_0x02aecb3c(0);
    }
    func_0x035f667c(iVar12,uStack_58,uStack_54,uStack_50,0);
    func_0x0280577c(&uStack_68,&fStack_48,0);
    uVar6 = uStack_68;
    func_0x0280577c(&uStack_8c,&fStack_48,0);
    uStack_94 = 0;
    uStack_98 = 0;
    uStack_90 = 0;
    func_0x02a03914(&uStack_98,uVar6,uStack_88,0,0);
    if (iVar12 == 0) {
      func_0x02aecb3c(0);
    }
    puVar11 = &uStack_98;
  }
  uVar6 = *puVar11;
  uVar10 = puVar11[1];
  uVar16 = puVar11[2];
LAB_028b97c8:
  func_0x035f67e4(iVar12,uVar6,uVar10,uVar16,0);
  return;
}


