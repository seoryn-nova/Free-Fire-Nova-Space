/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x129291C
 * Type: NetworkAIPawn
 * IL2CPP signature: public override Vector3 GetAttackableCenterWS() { }
 * Ghidra function: FF1622_NetworkAIPawn_public_override_Vector3_GetAttackableCenterWS_0129291C
 * Function entry: 0129291c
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

void FF1622_NetworkAIPawn_public_override_Vector3_GetAttackableCenterWS_0129291C(void)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  code *pcVar8;
  float fVar9;
  undefined4 uVar10;
  int unaff_r4;
  int *piVar11;
  int iVar12;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 uVar13;
  undefined4 uVar14;
  int *unaff_r10;
  undefined4 uVar15;
  int unaff_r11;
  float fVar16;
  float extraout_s2;
  undefined4 in_stack_00000014;
  int in_stack_00000018;
  int *in_stack_00000020;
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
  
  while( true ) {
    puVar2 = (undefined4 *)
             func_0x00784e5c(*(undefined4 *)
                              (*unaff_r10 + (uint)*(ushort *)(*in_stack_00000020 + 0x28) * 8 + 0xc4)
                            );
    iVar3 = (*(code *)*puVar2)();
    if (iVar3 == 0) {
      func_0x0079f71c(0);
      func_0x0158c064(0,0);
      func_0x0079f71c(0);
    }
    else {
      func_0x0158c064(iVar3,0);
    }
    func_0x0158bc24(iVar3,unaff_r8,0);
    unaff_r4 = unaff_r4 + 1;
    if (*(int *)(unaff_r11 + -0x20) == unaff_r4) break;
    if (unaff_r7 == 0) {
      func_0x0079f71c(0);
    }
    unaff_r8 = func_0x01399aac();
    iVar3 = unaff_r10[0x10];
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = *(int *)(iVar3 + 0x14);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0280a17c(iVar3,0);
  }
  iVar3 = unaff_r10[0xc];
  if (((*(byte *)(**(int **)(iRam01292b00 + 0x12929d0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam01292b00 + 0x12929d0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x029326a4(iVar3,0,0);
  if (iVar3 == 1) {
    iVar3 = unaff_r10[0xc];
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00df4120(iVar3,in_stack_00000014,0);
  }
  iVar3 = unaff_r10[0x10];
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  piVar11 = *(int **)(iVar3 + 0x20);
  if (piVar11 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if (*(char *)(_UNK_024f55c8 + 0x24f53f0) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_024f55cc + 0x24f5404),in_stack_00000018,0);
    *(undefined1 *)(_UNK_024f55d0 + 0x24f5418) = 1;
  }
  iVar3 = piVar11[0x4f];
  if (((*(byte *)(**(int **)(_UNK_024f55d4 + 0x24f5424) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_024f55d4 + 0x24f5424) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x027a4704(iVar3,in_stack_00000018,0);
  if (iVar3 != 0) {
    return;
  }
  if (((*(byte *)(**(int **)(_UNK_024f55d8 + 0x24f5464) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_024f55d8 + 0x24f5464) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x027af988(in_stack_00000018,0);
  iVar12 = piVar11[0x4f];
  iVar4 = **(int **)(_UNK_024f55dc + 0x24f54a4);
  if (iVar3 == 1) {
    if (((*(ushort *)(iVar4 + 0xbe) & 0x200) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x027af988(iVar12,0);
    if (iVar3 == 0) {
      iVar3 = **(int **)(_UNK_024f55e0 + 0x24f54e8);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150();
        iVar3 = **(int **)(&LAB_024f5510 + _UNK_024f55e4);
      }
      piVar11[0x4f] = **(int **)(iVar3 + 0x5c);
      pcVar8 = *(code **)(*piVar11 + 0x1c8);
      uVar7 = *(undefined4 *)(*piVar11 + 0x1cc);
      goto LAB_024f5598;
    }
  }
  else {
    if (((*(ushort *)(iVar4 + 0xbe) & 0x200) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x027a2638(iVar12,in_stack_00000018,0);
    if (iVar3 == 1) {
      if ((char)piVar11[0x50] != '\0') {
        if (in_stack_00000018 == 0) {
          func_0x0079f71c(0);
        }
        in_stack_00000018 = func_0x027b13a0(in_stack_00000018,0);
      }
      piVar11[0x4f] = in_stack_00000018;
      pcVar8 = *(code **)(*piVar11 + 0x1c8);
      uVar7 = *(undefined4 *)(*piVar11 + 0x1cc);
LAB_024f5598:
      (*pcVar8)(piVar11,uVar7);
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
  iVar3 = func_0x028b85bc(piVar11,0);
  if (iVar3 != 1) {
    return;
  }
  iVar3 = func_0x0280a20c(piVar11,0);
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
  iVar4 = func_0x029326a4(iVar3,0,0);
  if (iVar4 != 1) {
    return;
  }
  if (iVar3 == 0) {
    func_0x02aecb3c(0);
  }
  iVar4 = func_0x02090a88(iVar3,**(undefined4 **)(_UNK_028b9ec4 + 0x28b9d8c));
  if (((*(byte *)(**(int **)(_UNK_028b9ec8 + 0x28b9da4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_028b9ec8 + 0x28b9da4) + 0x70) == 0)) {
    func_0x02aecb18();
  }
  iVar12 = func_0x029326a4(iVar4,0,0);
  if (iVar12 != 1) {
    if (iVar3 == 0) {
      func_0x02aecb3c(0);
    }
    iVar3 = func_0x02090a88(iVar3,**(undefined4 **)(_UNK_028b9ecc + 0x28b9e30));
    if (((*(byte *)(**(int **)(_UNK_028b9ed0 + 0x28b9e48) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_028b9ed0 + 0x28b9e48) + 0x70) == 0)) {
      func_0x02aecb18();
    }
    iVar4 = func_0x029326a4(iVar3,0,0);
    if (iVar4 != 1) {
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
    iVar4 = func_0x029326a4(iVar3,0,0);
    if (iVar4 == 1) {
      if (iVar3 == 0) {
        func_0x02aecb3c(0);
      }
      iVar4 = func_0x0280a20c(iVar3,0);
      if (iVar4 == 0) {
        func_0x02aecb3c(0);
      }
      piVar11 = (int *)func_0x02090a88(iVar4,**(undefined4 **)(_UNK_028b9c58 + 0x28b98d8));
      if (((*(byte *)(**(int **)(_UNK_028b9c5c + 0x28b98f0) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_028b9c5c + 0x28b98f0) + 0x70) == 0)) {
        func_0x02aecb18();
      }
      iVar12 = func_0x029326a4(piVar11,0,0);
      uVar7 = (undefined4)((ulonglong)in_stack_ffffffb8 >> 0x20);
      if (iVar12 == 1) {
        if (piVar11 == (int *)0x0) {
          func_0x02aecb3c(0);
        }
        iVar4 = (**(code **)(*piVar11 + 0x110))(piVar11,*(undefined4 *)(*piVar11 + 0x114));
        if (iVar4 == 0) {
          func_0x02aecb3c(0);
        }
        uVar5 = *(uint *)(iVar4 + 0xc);
        if (uVar5 == 0) {
          uVar10 = func_0x02aecb48();
          func_0x02aecb30(uVar10,0,0);
          uVar5 = *(uint *)(iVar4 + 0xc);
        }
        uVar15 = *(undefined4 *)(iVar4 + 0x10);
        fVar9 = *(float *)(iVar4 + 0x14);
        uVar10 = *(undefined4 *)(iVar4 + 0x18);
        if (uVar5 < 3) {
          uVar6 = func_0x02aecb48();
          func_0x02aecb30(uVar6,0,0);
        }
        uVar6 = *(undefined4 *)(iVar4 + 0x28);
        uVar14 = *(undefined4 *)(iVar4 + 0x2c);
        uVar13 = *(undefined4 *)(iVar4 + 0x30);
        if (((*(byte *)(**(int **)(_UNK_028b9c64 + 0x28b99bc) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_028b9c64 + 0x28b99bc) + 0x70) == 0)) {
          fStack_94 = fVar9;
          func_0x02aecb18();
          fVar9 = fStack_94;
        }
        uStack_9c = 0x3f000000;
        fStack_98 = 0.0;
        uStack_a8 = uVar6;
        uStack_a4 = uVar14;
        uStack_a0 = uVar13;
        func_0x02a07198(&uStack_68,uVar15,fVar9,uVar10);
        if (((*(byte *)(**(int **)(_UNK_028b9c68 + 0x28b9a1c) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_028b9c68 + 0x28b9a1c) + 0x70) == 0)) {
          func_0x02aecb18();
        }
        uStack_a8 = 0;
        func_0x02a06c0c(&uStack_7c,uStack_68,uStack_64,fStack_60);
        if (iVar3 == 0) {
          func_0x02aecb3c(0);
        }
        func_0x03601484(iVar3,uStack_7c,uStack_78,0);
        if (*(uint *)(iVar4 + 0xc) < 3) {
          uVar10 = func_0x02aecb48();
          func_0x02aecb30(uVar10,0,0);
          uVar6 = *(undefined4 *)(iVar4 + 0x28);
          uVar15 = *(undefined4 *)(iVar4 + 0x2c);
          uVar10 = *(undefined4 *)(iVar4 + 0x30);
          if (*(int *)(iVar4 + 0xc) == 0) {
            uVar13 = func_0x02aecb48();
            func_0x02aecb30(uVar13,0,0);
          }
        }
        else {
          uVar6 = *(undefined4 *)(iVar4 + 0x28);
          uVar15 = *(undefined4 *)(iVar4 + 0x2c);
          uVar10 = *(undefined4 *)(iVar4 + 0x30);
        }
        uStack_a8 = *(undefined4 *)(iVar4 + 0x10);
        uStack_a4 = *(undefined4 *)(iVar4 + 0x14);
        uStack_a0 = *(undefined4 *)(iVar4 + 0x18);
        uStack_9c = 0;
        func_0x02a03fc0((int)&uStack_50 + 4,uVar6,uVar15,uVar10);
        uStack_a8 = 0;
        func_0x02a06c0c(&fStack_88,uStack_50._4_4_,(int)in_stack_ffffffb8,uVar7);
        if (iVar3 == 0) {
          func_0x02aecb3c(0);
        }
      }
      else {
        if (iVar4 == 0) {
          func_0x02aecb3c(0);
        }
        uVar10 = func_0x02812ee8(iVar4,0);
        func_0x024ca7c0(&uStack_68,uVar10,0,0);
        func_0x02805628((int)&uStack_50 + 4,(int)register0x00000054 + -0x40,0);
        if (((*(byte *)(**(int **)(_UNK_028b9c60 + 0x28b9af4) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_028b9c60 + 0x28b9af4) + 0x70) == 0)) {
          func_0x02aecb18();
        }
        uStack_a8 = 0;
        func_0x02a06c0c(&uStack_70,uStack_50._4_4_,(int)in_stack_ffffffb8,uVar7);
        if (iVar3 == 0) {
          func_0x02aecb3c(0);
        }
        func_0x03601484(iVar3,uStack_70,uStack_6c,0);
        func_0x0280577c(&uStack_7c,(int)register0x00000054 + -0x40,0);
        func_0x0280577c(&fStack_88,(int)register0x00000054 + -0x40,0);
        fStack_8c = 0.0;
        fStack_90 = 0.0;
        func_0x029f4708(&fStack_90,uStack_7c,fStack_84,0);
        if (iVar3 == 0) {
          func_0x02aecb3c(0);
        }
        fStack_88 = fStack_90;
        fStack_84 = fStack_8c;
      }
      func_0x03601290(iVar3,fStack_88,fStack_84,0);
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
  iVar3 = func_0x029326a4(iVar4,0,0);
  if (iVar3 != 1) {
    return;
  }
  if (iVar4 == 0) {
    func_0x02aecb3c(0);
  }
  iVar3 = func_0x0280a20c(iVar4,0);
  if (iVar3 == 0) {
    func_0x02aecb3c(0);
  }
  piVar11 = (int *)func_0x02090a88(iVar3,**(undefined4 **)(_UNK_028b97f0 + 0x28b93b4));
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
      fVar9 = extraout_s2;
      fVar16 = fStack_94;
      if (bVar1) {
        fVar16 = 1.0;
        fVar9 = fStack_90;
      }
      if ((bVar1 && (bVar1 && fVar9 == fVar16)) && (fStack_8c == fVar16)) {
        if (piVar11 == (int *)0x0) {
          func_0x02aecb3c(0);
        }
        iVar3 = (**(code **)(*piVar11 + 0x110))(piVar11,*(undefined4 *)(*piVar11 + 0x114));
        if (iVar3 == 0) {
          func_0x02aecb3c(0);
        }
        uVar5 = *(uint *)(iVar3 + 0xc);
        if (uVar5 == 0) {
          uVar7 = func_0x02aecb48();
          func_0x02aecb30(uVar7,0,0);
          uVar5 = *(uint *)(iVar3 + 0xc);
        }
        uVar7 = *(undefined4 *)(iVar3 + 0x10);
        uVar15 = *(undefined4 *)(iVar3 + 0x14);
        uVar10 = *(undefined4 *)(iVar3 + 0x18);
        if (uVar5 < 3) {
          uVar6 = func_0x02aecb48();
          func_0x02aecb30(uVar6,0,0);
        }
        uVar6 = *(undefined4 *)(iVar3 + 0x28);
        uVar13 = *(undefined4 *)(iVar3 + 0x2c);
        uVar14 = *(undefined4 *)(iVar3 + 0x30);
        if (((*(byte *)(**(int **)(_UNK_028b97f8 + 0x28b94fc) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_028b97f8 + 0x28b94fc) + 0x70) == 0)) {
          func_0x02aecb18();
        }
        func_0x02a07198(&fStack_98,uVar7,uVar15,uVar10,uVar6,uVar13,uVar14,0x3f000000,0);
        if (iVar4 == 0) {
          func_0x02aecb3c(0);
        }
        func_0x035f667c(iVar4,fStack_98,fStack_94,fStack_90,0);
        if (*(uint *)(iVar3 + 0xc) < 3) {
          uVar7 = func_0x02aecb48();
          func_0x02aecb30(uVar7,0,0);
          uVar15 = *(undefined4 *)(iVar3 + 0x28);
          uVar10 = *(undefined4 *)(iVar3 + 0x2c);
          uVar7 = *(undefined4 *)(iVar3 + 0x30);
          if (*(int *)(iVar3 + 0xc) == 0) {
            uVar6 = func_0x02aecb48();
            func_0x02aecb30(uVar6,0,0);
          }
        }
        else {
          uVar15 = *(undefined4 *)(iVar3 + 0x28);
          uVar10 = *(undefined4 *)(iVar3 + 0x2c);
          uVar7 = *(undefined4 *)(iVar3 + 0x30);
        }
        func_0x02a03fc0(&uStack_70,uVar15,uVar10,uVar7,*(undefined4 *)(iVar3 + 0x10),
                        *(undefined4 *)(iVar3 + 0x14),*(undefined4 *)(iVar3 + 0x18),0);
        if (iVar4 == 0) {
          func_0x02aecb3c(0);
        }
        uVar7 = uStack_70;
        uVar10 = uStack_6c;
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
    if (iVar4 == 0) {
      func_0x02aecb3c(0);
    }
    func_0x035f667c(iVar4,uStack_70,uStack_6c,uStack_68,0);
    uStack_7c = 0;
    uStack_80 = 0;
    uStack_78 = 0;
    func_0x02a06d90(&uStack_80,fStack_90 - fStack_98,fStack_8c - fStack_94,0);
    if (iVar4 == 0) {
      func_0x02aecb3c(0);
    }
    puVar2 = &uStack_80;
  }
  else {
    if (iVar3 == 0) {
      func_0x02aecb3c(0);
    }
    uVar7 = func_0x02812ee8(iVar3,0);
    func_0x024ca7c0(&fStack_98,uVar7,0,0);
    uStack_50 = CONCAT44(fStack_84,fStack_88);
    fStack_60 = fStack_98;
    fStack_5c = fStack_94;
    fStack_58 = fStack_90;
    fStack_54 = fStack_8c;
    func_0x02805628(&uStack_70,&fStack_60,0);
    if (iVar4 == 0) {
      func_0x02aecb3c(0);
    }
    func_0x035f667c(iVar4,uStack_70,uStack_6c,uStack_68,0);
    func_0x0280577c(&uStack_80,&fStack_60,0);
    uVar7 = uStack_80;
    func_0x0280577c(&uStack_a4,&fStack_60,0);
    uStack_ac = 0;
    uStack_b0 = 0;
    uStack_a8 = 0;
    func_0x02a03914(&uStack_b0,uVar7,uStack_a0,0,0);
    if (iVar4 == 0) {
      func_0x02aecb3c(0);
    }
    puVar2 = &uStack_b0;
  }
  uVar7 = *puVar2;
  uVar10 = puVar2[1];
  uVar15 = puVar2[2];
LAB_028b97c8:
  func_0x035f67e4(iVar4,uVar7,uVar10,uVar15,0);
  return;
}


