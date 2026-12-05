/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12936E4
 * Type: NetworkAIPawn
 * IL2CPP signature: private void oz]nDRc(Transform yOY[vZi, ResourceID WjTMksD) { }
 * Ghidra function: FF1622_NetworkAIPawn_private_void_oz_nDRc_012936E4
 * Function entry: 012936e4
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkAIPawn_private_void_oz_nDRc_012936E4(void)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  code *pcVar8;
  int unaff_r4;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined4 uVar13;
  int unaff_r7;
  int *unaff_r9;
  undefined4 uVar14;
  undefined4 *unaff_r11;
  float fVar15;
  float extraout_s2;
  float fVar16;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  float fVar17;
  undefined8 unaff_d10;
  float fVar18;
  undefined8 unaff_d11;
  undefined4 in_stack_00000010;
  int in_stack_00000014;
  undefined4 *in_stack_00000018;
  int *in_stack_00000020;
  undefined4 in_stack_00000024;
  
  while( true ) {
    uVar3 = func_0x01399aac();
    uVar4 = func_0x01399aac(in_stack_00000024,unaff_r4,*in_stack_00000018);
    if (unaff_r7 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01292d60(unaff_r7,uVar3,uVar4);
    unaff_r4 = unaff_r4 + 1;
    iVar5 = func_0x01399aa0();
    iVar10 = unaff_r9[0x10];
    if (iVar10 == 0) {
      func_0x0079f71c(0);
    }
    piVar11 = *(int **)(iVar10 + 0x14);
    if (piVar11 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if (iVar5 <= unaff_r4) break;
    func_0x0280a17c(piVar11,0);
    puVar2 = (undefined4 *)
             func_0x00784e5c(*(undefined4 *)
                              (*unaff_r9 + (uint)*(ushort *)(*in_stack_00000020 + 0x28) * 8 + 0xc4))
    ;
    unaff_r7 = (*(code *)*puVar2)();
  }
  (**(code **)(*piVar11 + 0x100))(piVar11,*(undefined4 *)(*piVar11 + 0x104));
  iVar5 = unaff_r9[0xc];
  if (((*(byte *)(**(int **)(iRam01293894 + 0x1293798) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam01293894 + 0x1293798) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x029326a4(iVar5,0,0);
  if (iVar5 == 1) {
    iVar5 = unaff_r9[0xc];
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00df4120(iVar5,in_stack_00000010,0);
  }
  if (((*(byte *)(**(int **)(iRam01293898 + 0x1293804) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam01293898 + 0x1293804) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x027af988(in_stack_00000014,0);
  if (iVar5 != 0) {
    return;
  }
  iVar5 = unaff_r9[0x10];
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  piVar11 = *(int **)(iVar5 + 0x1c);
  if (piVar11 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  uVar3 = unaff_r11[-4];
  uVar4 = unaff_r11[-3];
  uVar14 = unaff_r11[-2];
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r11[-1];
  unaff_r11[-2] = unaff_r11[-5];
  unaff_r11[-3] = unaff_r11[-6];
  unaff_r11[-4] = unaff_r11[-7];
  if (*(char *)(_UNK_024f55c8 + 0x24f53f0) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_024f55cc + 0x24f5404),in_stack_00000014,0);
    *(undefined1 *)(_UNK_024f55d0 + 0x24f5418) = 1;
  }
  iVar5 = piVar11[0x4f];
  if (((*(byte *)(**(int **)(_UNK_024f55d4 + 0x24f5424) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_024f55d4 + 0x24f5424) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x027a4704(iVar5,in_stack_00000014,0);
  if (iVar5 != 0) {
    return;
  }
  if (((*(byte *)(**(int **)(_UNK_024f55d8 + 0x24f5464) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_024f55d8 + 0x24f5464) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x027af988(in_stack_00000014,0);
  iVar12 = piVar11[0x4f];
  iVar10 = **(int **)(_UNK_024f55dc + 0x24f54a4);
  if (iVar5 == 1) {
    if (((*(ushort *)(iVar10 + 0xbe) & 0x200) != 0) && (*(int *)(iVar10 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar5 = func_0x027af988(iVar12,0);
    if (iVar5 == 0) {
      iVar5 = **(int **)(_UNK_024f55e0 + 0x24f54e8);
      if (((*(byte *)(iVar5 + 0xbf) & 2) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
        func_0x00785150();
        iVar5 = **(int **)(&LAB_024f5510 + _UNK_024f55e4);
      }
      piVar11[0x4f] = **(int **)(iVar5 + 0x5c);
      pcVar8 = *(code **)(*piVar11 + 0x1c8);
      uVar7 = *(undefined4 *)(*piVar11 + 0x1cc);
LAB_024f5598:
      (*pcVar8)(piVar11,uVar7);
      func_0x024f51e4(piVar11);
    }
  }
  else {
    if (((*(ushort *)(iVar10 + 0xbe) & 0x200) != 0) && (*(int *)(iVar10 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar5 = func_0x027a2638(iVar12,in_stack_00000014,0);
    if (iVar5 == 1) {
      if ((char)piVar11[0x50] != '\0') {
        if (in_stack_00000014 == 0) {
          func_0x0079f71c(0);
        }
        in_stack_00000014 = func_0x027b13a0(in_stack_00000014,0);
      }
      piVar11[0x4f] = in_stack_00000014;
      pcVar8 = *(code **)(*piVar11 + 0x1c8);
      uVar7 = *(undefined4 *)(*piVar11 + 0x1cc);
      goto LAB_024f5598;
    }
  }
  if ((char)piVar11[0x21] == '\0') {
    return;
  }
  uVar7 = unaff_r11[-3];
  uVar13 = unaff_r11[-2];
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r11[-1];
  unaff_r11[-2] = unaff_r11[-4];
  if (*(char *)(_UNK_02530474 + 0x25303cc) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_02530478 + 0x25303e0),0);
    *(undefined1 *)(_UNK_0253047c + 0x25303f4) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_02530480 + 0x25303fc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_02530480 + 0x25303fc) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x028b85bc(piVar11,0);
  if (iVar5 != 1) {
    return;
  }
  iVar5 = func_0x0280a20c(piVar11,0);
  if (((*(byte *)(**(int **)(_UNK_02530484 + 0x2530448) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_02530484 + 0x2530448) + 0x70) == 0)) {
    func_0x00785150();
  }
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r11[-1];
  unaff_r11[-2] = unaff_r11[-2];
  if (*(char *)(_UNK_028b9ce0 + 0x28b9c84) == '\0') {
    func_0x02aeca40(**(undefined4 **)(_UNK_028b9ce4 + 0x28b9c98),0);
    *(undefined1 *)(_UNK_028b9ce8 + 0x28b9cac) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_028b9cec + 0x28b9cb4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_028b9cec + 0x28b9cb4) + 0x70) == 0)) {
    func_0x02aecb18();
  }
  uVar9 = unaff_r11[-2];
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r11[-1];
  unaff_r11[-2] = uVar13;
  unaff_r11[-3] = uVar7;
  unaff_r11[-4] = uVar9;
  if (*(char *)(_UNK_028b9eb4 + 0x28b9d0c) == '\0') {
    func_0x02aeca40(**(undefined4 **)(_UNK_028b9eb8 + 0x28b9d20));
    *(undefined1 *)(_UNK_028b9ebc + 0x28b9d34) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_028b9ec0 + 0x28b9d3c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_028b9ec0 + 0x28b9d3c) + 0x70) == 0)) {
    func_0x02aecb18();
  }
  iVar10 = func_0x029326a4(iVar5,0,0);
  if (iVar10 != 1) {
    return;
  }
  if (iVar5 == 0) {
    func_0x02aecb3c(0);
  }
  iVar10 = func_0x02090a88(iVar5,**(undefined4 **)(_UNK_028b9ec4 + 0x28b9d8c));
  if (((*(byte *)(**(int **)(_UNK_028b9ec8 + 0x28b9da4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_028b9ec8 + 0x28b9da4) + 0x70) == 0)) {
    func_0x02aecb18();
  }
  iVar12 = func_0x029326a4(iVar10,0,0);
  if (iVar12 != 1) {
    if (iVar5 == 0) {
      func_0x02aecb3c(0);
    }
    iVar5 = func_0x02090a88(iVar5,**(undefined4 **)(_UNK_028b9ecc + 0x28b9e30));
    if (((*(byte *)(**(int **)(_UNK_028b9ed0 + 0x28b9e48) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_028b9ed0 + 0x28b9e48) + 0x70) == 0)) {
      func_0x02aecb18();
    }
    iVar10 = func_0x029326a4(iVar5,0,0);
    if (iVar10 != 1) {
      return;
    }
    if (((*(byte *)(**(int **)(_UNK_028b9ed4 + 0x28b9e88) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_028b9ed4 + 0x28b9e88) + 0x70) == 0)) {
      func_0x02aecb18();
    }
    uVar7 = unaff_r11[-4];
    uVar13 = unaff_r11[-3];
    uVar9 = unaff_r11[-2];
    unaff_r11[1] = unaff_r11[1];
    *unaff_r11 = *unaff_r11;
    unaff_r11[-1] = unaff_r11[-1];
    unaff_r11[-2] = uVar14;
    unaff_r11[-3] = uVar4;
    unaff_r11[-4] = uVar3;
    unaff_r11[-5] = uVar9;
    unaff_r11[-6] = uVar13;
    unaff_r11[-7] = uVar7;
    if (*(char *)(_UNK_028b9c48 + 0x28b981c) == '\0') {
      func_0x02aeca40(**(undefined4 **)(_UNK_028b9c4c + 0x28b9830));
      *(undefined1 *)(_UNK_028b9c50 + 0x28b9844) = 1;
    }
    puVar2 = unaff_r11 + -0xe;
    piVar11 = *(int **)(&FF1622_T01238_M0001_ctor + _UNK_028b9c54);
    *puVar2 = 0;
    unaff_r11[-0xd] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    unaff_r11[-0xc] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    unaff_r11[-0xb] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar10 = *piVar11;
    unaff_r11[-10] = 0;
    unaff_r11[-9] = 0;
    if (((*(byte *)(iVar10 + 0xbf) & 2) != 0) && (*(int *)(iVar10 + 0x70) == 0)) {
      func_0x02aecb18();
    }
    iVar10 = func_0x029326a4(iVar5,0,0);
    if (iVar10 == 1) {
      if (iVar5 == 0) {
        func_0x02aecb3c(0);
      }
      iVar10 = func_0x0280a20c(iVar5,0);
      if (iVar10 == 0) {
        func_0x02aecb3c(0);
      }
      piVar11 = (int *)func_0x02090a88(iVar10,**(undefined4 **)(_UNK_028b9c58 + 0x28b98d8));
      if (((*(byte *)(**(int **)(_UNK_028b9c5c + 0x28b98f0) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_028b9c5c + 0x28b98f0) + 0x70) == 0)) {
        func_0x02aecb18();
      }
      iVar12 = func_0x029326a4(piVar11,0,0);
      if (iVar12 == 1) {
        if (piVar11 == (int *)0x0) {
          func_0x02aecb3c(0);
        }
        iVar10 = (**(code **)(*piVar11 + 0x110))(piVar11,*(undefined4 *)(*piVar11 + 0x114));
        if (iVar10 == 0) {
          func_0x02aecb3c(0);
        }
        uVar6 = *(uint *)(iVar10 + 0xc);
        if (uVar6 == 0) {
          uVar3 = func_0x02aecb48();
          func_0x02aecb30(uVar3,0,0);
          uVar6 = *(uint *)(iVar10 + 0xc);
        }
        uVar14 = *(undefined4 *)(iVar10 + 0x10);
        uVar3 = *(undefined4 *)(iVar10 + 0x14);
        uVar4 = *(undefined4 *)(iVar10 + 0x18);
        if (uVar6 < 3) {
          uVar7 = func_0x02aecb48();
          func_0x02aecb30(uVar7,0,0);
        }
        uVar7 = *(undefined4 *)(iVar10 + 0x28);
        uVar9 = *(undefined4 *)(iVar10 + 0x2c);
        uVar13 = *(undefined4 *)(iVar10 + 0x30);
        if (((*(byte *)(**(int **)(_UNK_028b9c64 + 0x28b99bc) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_028b9c64 + 0x28b99bc) + 0x70) == 0)) {
          unaff_r11[-0x23] = uVar3;
          func_0x02aecb18();
          uVar3 = unaff_r11[-0x23];
        }
        unaff_r11[-0x28] = uVar7;
        unaff_r11[-0x27] = uVar9;
        unaff_r11[-0x26] = uVar13;
        unaff_r11[-0x25] = 0x3f000000;
        unaff_r11[-0x24] = 0;
        func_0x02a07198(unaff_r11 + -0x18,uVar14,uVar3,uVar4);
        if (((*(byte *)(**(int **)(_UNK_028b9c68 + 0x28b9a1c) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_028b9c68 + 0x28b9a1c) + 0x70) == 0)) {
          func_0x02aecb18();
        }
        unaff_r11[-0x28] = 0;
        func_0x02a06c0c(unaff_r11 + -0x1d,unaff_r11[-0x18],unaff_r11[-0x17],unaff_r11[-0x16]);
        if (iVar5 == 0) {
          func_0x02aecb3c(0);
        }
        func_0x03601484(iVar5,unaff_r11[-0x1d],unaff_r11[-0x1c],0);
        if (*(uint *)(iVar10 + 0xc) < 3) {
          uVar3 = func_0x02aecb48();
          func_0x02aecb30(uVar3,0,0);
          uVar14 = *(undefined4 *)(iVar10 + 0x28);
          uVar4 = *(undefined4 *)(iVar10 + 0x2c);
          uVar3 = *(undefined4 *)(iVar10 + 0x30);
          if (*(int *)(iVar10 + 0xc) == 0) {
            uVar7 = func_0x02aecb48();
            func_0x02aecb30(uVar7,0,0);
          }
        }
        else {
          uVar14 = *(undefined4 *)(iVar10 + 0x28);
          uVar4 = *(undefined4 *)(iVar10 + 0x2c);
          uVar3 = *(undefined4 *)(iVar10 + 0x30);
        }
        uVar7 = *(undefined4 *)(iVar10 + 0x14);
        uVar13 = *(undefined4 *)(iVar10 + 0x18);
        unaff_r11[-0x28] = *(undefined4 *)(iVar10 + 0x10);
        unaff_r11[-0x27] = uVar7;
        unaff_r11[-0x26] = uVar13;
        unaff_r11[-0x25] = 0;
        func_0x02a03fc0(unaff_r11 + -0x11,uVar14,uVar4,uVar3);
        unaff_r11[-0x28] = 0;
        func_0x02a06c0c(unaff_r11 + -0x20,unaff_r11[-0x11],unaff_r11[-0x10],unaff_r11[-0xf]);
        if (iVar5 == 0) {
          func_0x02aecb3c(0);
        }
        uVar3 = unaff_r11[-0x20];
        uVar4 = unaff_r11[-0x1f];
      }
      else {
        if (iVar10 == 0) {
          func_0x02aecb3c(0);
        }
        uVar3 = func_0x02812ee8(iVar10,0);
        func_0x024ca7c0(unaff_r11 + -0x18,uVar3,0,0);
        *puVar2 = unaff_r11[-0x18];
        unaff_r11[-0xd] = unaff_r11[-0x17];
        unaff_r11[-0xc] = unaff_r11[-0x16];
        unaff_r11[-0xb] = unaff_r11[-0x15];
        *(undefined8 *)(unaff_r11 + -10) = *(undefined8 *)(unaff_r11 + -0x14);
        func_0x02805628(unaff_r11 + -0x11,puVar2,0);
        if (((*(byte *)(**(int **)(_UNK_028b9c60 + 0x28b9af4) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_028b9c60 + 0x28b9af4) + 0x70) == 0)) {
          func_0x02aecb18();
        }
        unaff_r11[-0x28] = 0;
        func_0x02a06c0c(unaff_r11 + -0x1a,unaff_r11[-0x11],unaff_r11[-0x10],unaff_r11[-0xf]);
        if (iVar5 == 0) {
          func_0x02aecb3c(0);
        }
        func_0x03601484(iVar5,unaff_r11[-0x1a],unaff_r11[-0x19],0);
        func_0x0280577c(unaff_r11 + -0x1d,unaff_r11 + -0xe,0);
        uVar3 = unaff_r11[-0x1d];
        func_0x0280577c(unaff_r11 + -0x20,unaff_r11 + -0xe,0);
        unaff_r11[-0x21] = 0;
        unaff_r11[-0x22] = 0;
        func_0x029f4708(unaff_r11 + -0x22,uVar3,unaff_r11[-0x1f],0);
        if (iVar5 == 0) {
          func_0x02aecb3c(0);
        }
        uVar3 = unaff_r11[-0x22];
        uVar4 = unaff_r11[-0x21];
      }
      func_0x03601290(iVar5,uVar3,uVar4,0);
    }
    return;
  }
  if (((*(byte *)(**(int **)(_UNK_028b9ed8 + 0x28b9de4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_028b9ed8 + 0x28b9de4) + 0x70) == 0)) {
    func_0x02aecb18();
  }
  uVar7 = unaff_r11[-4];
  uVar13 = unaff_r11[-3];
  uVar9 = unaff_r11[-2];
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r11[-1];
  unaff_r11[-2] = uVar14;
  unaff_r11[-3] = uVar4;
  unaff_r11[-4] = uVar3;
  unaff_r11[-5] = uVar9;
  unaff_r11[-6] = uVar13;
  unaff_r11[-7] = uVar7;
  *(undefined8 *)(unaff_r11 + -0x10) = unaff_d8;
  *(undefined8 *)(unaff_r11 + -0xe) = unaff_d9;
  *(undefined8 *)(unaff_r11 + -0xc) = unaff_d10;
  *(undefined8 *)(unaff_r11 + -10) = unaff_d11;
  if (*(char *)(_UNK_028b97e0 + 0x28b92f8) == '\0') {
    func_0x02aeca40(**(undefined4 **)(_UNK_028b97e4 + 0x28b930c));
    *(undefined1 *)(_UNK_028b97e8 + 0x28b9320) = 1;
  }
  puVar2 = unaff_r11 + -0x16;
  piVar11 = *(int **)(_UNK_028b97ec + 0x28b9338);
  *puVar2 = 0;
  unaff_r11[-0x15] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  unaff_r11[-0x14] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  unaff_r11[-0x13] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar5 = *piVar11;
  unaff_r11[-0x12] = 0;
  unaff_r11[-0x11] = 0;
  if (((*(byte *)(iVar5 + 0xbf) & 2) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
    func_0x02aecb18();
  }
  iVar5 = func_0x029326a4(iVar10,0,0);
  if (iVar5 != 1) {
    return;
  }
  if (iVar10 == 0) {
    func_0x02aecb3c(0);
  }
  iVar5 = func_0x0280a20c(iVar10,0);
  if (iVar5 == 0) {
    func_0x02aecb3c(0);
  }
  piVar11 = (int *)func_0x02090a88(iVar5,**(undefined4 **)(_UNK_028b97f0 + 0x28b93b4));
  if (((*(byte *)(**(int **)(_UNK_028b97f4 + 0x28b93cc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_028b97f4 + 0x28b93cc) + 0x70) == 0)) {
    func_0x02aecb18();
  }
  iVar12 = func_0x029326a4(piVar11,0,0);
  if (iVar12 == 1) {
    if (piVar11 == (int *)0x0) {
      func_0x02aecb3c(0);
    }
    func_0x025303a4(unaff_r11 + -0x24,piVar11,0);
    if ((float)unaff_r11[-0x24] == 0.0) {
      fVar15 = (float)unaff_r11[-0x23];
      bVar1 = fVar15 == 0.0;
      fVar16 = extraout_s2;
      if (bVar1) {
        fVar15 = 1.0;
        fVar16 = (float)unaff_r11[-0x22];
      }
      if ((bVar1 && (bVar1 && fVar16 == fVar15)) && ((float)unaff_r11[-0x21] == fVar15)) {
        if (piVar11 == (int *)0x0) {
          func_0x02aecb3c(0);
        }
        iVar5 = (**(code **)(*piVar11 + 0x110))(piVar11,*(undefined4 *)(*piVar11 + 0x114));
        if (iVar5 == 0) {
          func_0x02aecb3c(0);
        }
        uVar6 = *(uint *)(iVar5 + 0xc);
        if (uVar6 == 0) {
          uVar3 = func_0x02aecb48();
          func_0x02aecb30(uVar3,0,0);
          uVar6 = *(uint *)(iVar5 + 0xc);
        }
        uVar3 = *(undefined4 *)(iVar5 + 0x10);
        uVar14 = *(undefined4 *)(iVar5 + 0x14);
        uVar4 = *(undefined4 *)(iVar5 + 0x18);
        if (uVar6 < 3) {
          uVar7 = func_0x02aecb48();
          func_0x02aecb30(uVar7,0,0);
        }
        uVar7 = *(undefined4 *)(iVar5 + 0x28);
        uVar13 = *(undefined4 *)(iVar5 + 0x2c);
        uVar9 = *(undefined4 *)(iVar5 + 0x30);
        if (((*(byte *)(**(int **)(_UNK_028b97f8 + 0x28b94fc) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_028b97f8 + 0x28b94fc) + 0x70) == 0)) {
          unaff_r11[-0x2b] = uVar3;
          func_0x02aecb18();
          uVar3 = unaff_r11[-0x2b];
        }
        unaff_r11[-0x30] = uVar7;
        unaff_r11[-0x2f] = uVar13;
        unaff_r11[-0x2e] = uVar9;
        unaff_r11[-0x2d] = 0x3f000000;
        unaff_r11[-0x2c] = 0;
        func_0x02a07198(unaff_r11 + -0x24,uVar3,uVar14,uVar4);
        if (iVar10 == 0) {
          func_0x02aecb3c(0);
        }
        unaff_r11[-0x30] = 0;
        func_0x035f667c(iVar10,unaff_r11[-0x24],unaff_r11[-0x23],unaff_r11[-0x22]);
        if (*(uint *)(iVar5 + 0xc) < 3) {
          uVar3 = func_0x02aecb48();
          func_0x02aecb30(uVar3,0,0);
          uVar14 = *(undefined4 *)(iVar5 + 0x28);
          uVar4 = *(undefined4 *)(iVar5 + 0x2c);
          uVar3 = *(undefined4 *)(iVar5 + 0x30);
          if (*(int *)(iVar5 + 0xc) == 0) {
            uVar7 = func_0x02aecb48();
            func_0x02aecb30(uVar7,0,0);
          }
        }
        else {
          uVar14 = *(undefined4 *)(iVar5 + 0x28);
          uVar4 = *(undefined4 *)(iVar5 + 0x2c);
          uVar3 = *(undefined4 *)(iVar5 + 0x30);
        }
        uVar7 = *(undefined4 *)(iVar5 + 0x14);
        uVar13 = *(undefined4 *)(iVar5 + 0x18);
        unaff_r11[-0x30] = *(undefined4 *)(iVar5 + 0x10);
        unaff_r11[-0x2f] = uVar7;
        unaff_r11[-0x2e] = uVar13;
        unaff_r11[-0x2d] = 0;
        func_0x02a03fc0(unaff_r11 + -0x1a,uVar14,uVar4,uVar3);
        if (iVar10 == 0) {
          func_0x02aecb3c(0);
        }
        uVar3 = unaff_r11[-0x1a];
        uVar4 = unaff_r11[-0x19];
        uVar14 = unaff_r11[-0x18];
        unaff_r11[-0x30] = 0;
        goto LAB_028b97c8;
      }
    }
    if (piVar11 == (int *)0x0) {
      func_0x02aecb3c(0);
    }
    (**(code **)(*piVar11 + 400))(unaff_r11 + -0x24,piVar11,*(undefined4 *)(*piVar11 + 0x194));
    fVar16 = (float)unaff_r11[-0x24];
    fVar17 = (float)unaff_r11[-0x22];
    fVar15 = (float)unaff_r11[-0x23];
    fVar18 = (float)unaff_r11[-0x21];
    unaff_r11[-0x19] = 0;
    unaff_r11[-0x1a] = 0;
    unaff_r11[-0x18] = 0;
    func_0x02a06d90(unaff_r11 + -0x1a,(fVar16 + fVar17) * 0.5,(fVar15 + fVar18) * 0.5,0);
    if (iVar10 == 0) {
      func_0x02aecb3c(0);
    }
    unaff_r11[-0x30] = 0;
    func_0x035f667c(iVar10,unaff_r11[-0x1a],unaff_r11[-0x19],unaff_r11[-0x18]);
    unaff_r11[-0x1d] = 0;
    unaff_r11[-0x1e] = 0;
    unaff_r11[-0x1c] = 0;
    func_0x02a06d90(unaff_r11 + -0x1e,fVar17 - fVar16,fVar18 - fVar15,0);
    if (iVar10 == 0) {
      func_0x02aecb3c(0);
    }
    puVar2 = unaff_r11 + -0x1e;
  }
  else {
    if (iVar5 == 0) {
      func_0x02aecb3c(0);
    }
    uVar3 = func_0x02812ee8(iVar5,0);
    func_0x024ca7c0(unaff_r11 + -0x24,uVar3,0,0);
    *puVar2 = unaff_r11[-0x24];
    unaff_r11[-0x15] = unaff_r11[-0x23];
    unaff_r11[-0x14] = unaff_r11[-0x22];
    unaff_r11[-0x13] = unaff_r11[-0x21];
    *(undefined8 *)(unaff_r11 + -0x12) = *(undefined8 *)(unaff_r11 + -0x20);
    func_0x02805628(unaff_r11 + -0x1a,puVar2,0);
    if (iVar10 == 0) {
      func_0x02aecb3c(0);
    }
    unaff_r11[-0x30] = 0;
    func_0x035f667c(iVar10,unaff_r11[-0x1a],unaff_r11[-0x19],unaff_r11[-0x18]);
    func_0x0280577c(unaff_r11 + -0x1e,unaff_r11 + -0x16,0);
    uVar3 = unaff_r11[-0x1e];
    func_0x0280577c(unaff_r11 + -0x27,unaff_r11 + -0x16,0);
    unaff_r11[-0x29] = 0;
    unaff_r11[-0x2a] = 0;
    unaff_r11[-0x28] = 0;
    unaff_r11[-0x30] = 0;
    func_0x02a03914(unaff_r11 + -0x2a,uVar3,unaff_r11[-0x26],0);
    if (iVar10 == 0) {
      func_0x02aecb3c(0);
    }
    puVar2 = unaff_r11 + -0x2a;
  }
  uVar3 = *puVar2;
  uVar4 = puVar2[1];
  uVar14 = puVar2[2];
  unaff_r11[-0x30] = 0;
LAB_028b97c8:
  func_0x035f67e4(iVar10,uVar3,uVar4,uVar14);
  return;
}


