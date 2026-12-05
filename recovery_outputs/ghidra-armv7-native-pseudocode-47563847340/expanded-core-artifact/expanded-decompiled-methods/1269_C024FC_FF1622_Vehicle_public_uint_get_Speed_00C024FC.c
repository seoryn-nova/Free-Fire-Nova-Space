/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC024FC
 * Type: Vehicle
 * IL2CPP signature: public uint get_Speed() { }
 * Ghidra function: FF1622_Vehicle_public_uint_get_Speed_00C024FC
 * Function entry: 00c024fc
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_public_uint_get_Speed_00C024FC(void)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  code *pcVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int unaff_r8;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  float fVar17;
  float extraout_s2;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  undefined8 uStack_30;
  undefined8 in_stack_ffffffd8;
  
  func_0x0079f71c(0);
  uVar2 = func_0x02090a88();
  iVar3 = iRam00c02b64;
  *(undefined4 *)(unaff_r8 + 0x58) = uVar2;
  if (((*(byte *)(**(int **)(iVar3 + 0xc02528) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar3 + 0xc02528) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x011c1d94(0);
  uVar2 = func_0x007ade20(**(undefined4 **)(iRam00c02b68 + 0xc0255c));
  func_0x01f6f9c0(uVar2);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6f388(iVar3,0x41a,uVar2,0);
  iVar3 = func_0x011c1d94(0);
  uVar2 = func_0x007ade20(**(undefined4 **)(iRam00c02b70 + 0xc025bc));
  func_0x01f6f9c0(uVar2);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6f388(iVar3,0x41b,uVar2,0);
  iVar3 = func_0x011c1d94(0);
  uVar2 = func_0x007ade20(**(undefined4 **)(iRam00c02b78 + 0xc0261c));
  func_0x01f6f9c0(uVar2);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6f388(iVar3,0x41c,uVar2,0);
  iVar3 = func_0x011c1d94(0);
  uVar2 = func_0x007ade20(**(undefined4 **)
                            (FF1622_Vehicle_public_void_set_Driver_00C02678 + iRam00c02b80 + 4));
  func_0x01f6f9c0(uVar2);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6f388(iVar3,0x15,uVar2,0);
  iVar3 = func_0x011c1d94(0);
  uVar2 = func_0x007ade20(**(undefined4 **)(iRam00c02b88 + 0xc026dc));
  func_0x01f6f9c0(uVar2);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6f388(iVar3,0x420,uVar2,0);
  iVar3 = func_0x011c1d94(0);
  uVar2 = func_0x007ade20(**(undefined4 **)(iRam00c02b90 + 0xc0273c));
  func_0x01f6f9c0(uVar2);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6f388(iVar3,0x41d,uVar2,0);
  iVar3 = func_0x011c1d94(0);
  uVar2 = func_0x007ade20(**(undefined4 **)(iRam00c02b98 + 0xc0279c));
  func_0x01f6f9c0(uVar2);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6f388(iVar3,0x3d1,uVar2,0);
  iVar3 = func_0x011c1d94(0);
  uVar2 = func_0x007ade20(**(undefined4 **)(iRam00c02ba0 + 0xc027fc));
  func_0x01f6f9c0(uVar2);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6f388(iVar3,0x3cd,uVar2,0);
  if (((*(byte *)(**(int **)(iRam00c02ba8 + 0xc02850) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00c02ba8 + 0xc02850) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x01d154c8(**(undefined4 **)(iRam00c02bac + 0xc02878));
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = func_0x010ef960(iVar3,0);
  if (iVar3 == 0) {
    iVar3 = *(int *)(unaff_r8 + 0x20);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = *(int *)(iVar3 + 0x74);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = func_0x0280a20c(iVar3,0);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02813134(iVar3,0,0);
    iVar3 = *(int *)(unaff_r8 + 0x20);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    piVar11 = *(int **)(iVar3 + 0x70);
    if (piVar11 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    (**(code **)(*piVar11 + 0x100))(piVar11,*(undefined4 *)(*piVar11 + 0x104));
  }
  iVar3 = *(int *)(unaff_r8 + 0x20);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = *(int *)(iVar3 + 0x50);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = func_0x0280a20c(iVar3,0);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02813134(iVar3,0,0);
  iVar3 = *(int *)(unaff_r8 + 0x20);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = *(int *)(iVar3 + 0x5c);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = func_0x0280a20c(iVar3,0);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02813134(iVar3,0,0);
  iVar3 = *(int *)(unaff_r8 + 0x20);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  piVar11 = *(int **)(iVar3 + 0x7c);
  if (((*(byte *)(**(int **)(iRam00c02bb0 + 0xc02a0c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00c02bb0 + 0xc02a0c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x027d5e2c(**(undefined4 **)(iRam00c02bb4 + 0xc02a34));
  uVar2 = func_0x007b3b9c(**(undefined4 **)(iRam00c02bb8 + 0xc02a4c),0);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = func_0x019b9834(iVar3,**(undefined4 **)(iRam00c02bbc + 0xc02a78),uVar2,0);
  if (piVar11 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if (*(char *)(_UNK_024f55c8 + 0x24f53f0) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_024f55cc + 0x24f5404),iVar3,0);
    *(undefined1 *)(_UNK_024f55d0 + 0x24f5418) = 1;
  }
  iVar12 = piVar11[0x4f];
  if (((*(byte *)(**(int **)(_UNK_024f55d4 + 0x24f5424) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_024f55d4 + 0x24f5424) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar12 = func_0x027a4704(iVar12,iVar3,0);
  if (iVar12 != 0) {
    return;
  }
  if (((*(byte *)(**(int **)(_UNK_024f55d8 + 0x24f5464) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_024f55d8 + 0x24f5464) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar12 = func_0x027af988(iVar3,0);
  iVar13 = piVar11[0x4f];
  iVar4 = **(int **)(_UNK_024f55dc + 0x24f54a4);
  if (iVar12 == 1) {
    if (((*(ushort *)(iVar4 + 0xbe) & 0x200) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x027af988(iVar13,0);
    if (iVar3 == 0) {
      iVar3 = **(int **)(_UNK_024f55e0 + 0x24f54e8);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150();
        iVar3 = **(int **)(&LAB_024f5510 + _UNK_024f55e4);
      }
      piVar11[0x4f] = **(int **)(iVar3 + 0x5c);
      pcVar7 = *(code **)(*piVar11 + 0x1c8);
      uVar2 = *(undefined4 *)(*piVar11 + 0x1cc);
      goto LAB_024f5598;
    }
  }
  else {
    if (((*(ushort *)(iVar4 + 0xbe) & 0x200) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar12 = func_0x027a2638(iVar13,iVar3,0);
    if (iVar12 == 1) {
      if ((char)piVar11[0x50] != '\0') {
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        iVar3 = func_0x027b13a0(iVar3,0);
      }
      piVar11[0x4f] = iVar3;
      pcVar7 = *(code **)(*piVar11 + 0x1c8);
      uVar2 = *(undefined4 *)(*piVar11 + 0x1cc);
LAB_024f5598:
      (*pcVar7)(piVar11,uVar2);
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
  iVar12 = func_0x029326a4(iVar3,0,0);
  if (iVar12 != 1) {
    return;
  }
  if (iVar3 == 0) {
    func_0x02aecb3c(0);
  }
  iVar12 = func_0x02090a88(iVar3,**(undefined4 **)(_UNK_028b9ec4 + 0x28b9d8c));
  if (((*(byte *)(**(int **)(_UNK_028b9ec8 + 0x28b9da4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_028b9ec8 + 0x28b9da4) + 0x70) == 0)) {
    func_0x02aecb18();
  }
  iVar4 = func_0x029326a4(iVar12,0,0);
  if (iVar4 != 1) {
    if (iVar3 == 0) {
      func_0x02aecb3c(0);
    }
    iVar3 = func_0x02090a88(iVar3,**(undefined4 **)(_UNK_028b9ecc + 0x28b9e30));
    if (((*(byte *)(**(int **)(_UNK_028b9ed0 + 0x28b9e48) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_028b9ed0 + 0x28b9e48) + 0x70) == 0)) {
      func_0x02aecb18();
    }
    iVar12 = func_0x029326a4(iVar3,0,0);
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
    iVar12 = func_0x029326a4(iVar3,0,0);
    if (iVar12 == 1) {
      if (iVar3 == 0) {
        func_0x02aecb3c(0);
      }
      iVar12 = func_0x0280a20c(iVar3,0);
      if (iVar12 == 0) {
        func_0x02aecb3c(0);
      }
      piVar11 = (int *)func_0x02090a88(iVar12,**(undefined4 **)(_UNK_028b9c58 + 0x28b98d8));
      if (((*(byte *)(**(int **)(_UNK_028b9c5c + 0x28b98f0) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_028b9c5c + 0x28b98f0) + 0x70) == 0)) {
        func_0x02aecb18();
      }
      iVar4 = func_0x029326a4(piVar11,0,0);
      uVar2 = (undefined4)((ulonglong)in_stack_ffffffd8 >> 0x20);
      if (iVar4 == 1) {
        if (piVar11 == (int *)0x0) {
          func_0x02aecb3c(0);
        }
        iVar12 = (**(code **)(*piVar11 + 0x110))(piVar11,*(undefined4 *)(*piVar11 + 0x114));
        if (iVar12 == 0) {
          func_0x02aecb3c(0);
        }
        uVar5 = *(uint *)(iVar12 + 0xc);
        if (uVar5 == 0) {
          uVar9 = func_0x02aecb48();
          func_0x02aecb30(uVar9,0,0);
          uVar5 = *(uint *)(iVar12 + 0xc);
        }
        uVar16 = *(undefined4 *)(iVar12 + 0x10);
        fVar8 = *(float *)(iVar12 + 0x14);
        uVar9 = *(undefined4 *)(iVar12 + 0x18);
        if (uVar5 < 3) {
          uVar6 = func_0x02aecb48();
          func_0x02aecb30(uVar6,0,0);
        }
        uVar6 = *(undefined4 *)(iVar12 + 0x28);
        uVar15 = *(undefined4 *)(iVar12 + 0x2c);
        uVar14 = *(undefined4 *)(iVar12 + 0x30);
        if (((*(byte *)(**(int **)(_UNK_028b9c64 + 0x28b99bc) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_028b9c64 + 0x28b99bc) + 0x70) == 0)) {
          fStack_74 = fVar8;
          func_0x02aecb18();
          fVar8 = fStack_74;
        }
        uStack_7c = 0x3f000000;
        fStack_78 = 0.0;
        uStack_88 = uVar6;
        uStack_84 = uVar15;
        uStack_80 = uVar14;
        func_0x02a07198(&uStack_48,uVar16,fVar8,uVar9);
        if (((*(byte *)(**(int **)(_UNK_028b9c68 + 0x28b9a1c) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_028b9c68 + 0x28b9a1c) + 0x70) == 0)) {
          func_0x02aecb18();
        }
        uStack_88 = 0;
        func_0x02a06c0c(&uStack_5c,uStack_48,uStack_44,fStack_40);
        if (iVar3 == 0) {
          func_0x02aecb3c(0);
        }
        func_0x03601484(iVar3,uStack_5c,uStack_58,0);
        if (*(uint *)(iVar12 + 0xc) < 3) {
          uVar9 = func_0x02aecb48();
          func_0x02aecb30(uVar9,0,0);
          uVar6 = *(undefined4 *)(iVar12 + 0x28);
          uVar16 = *(undefined4 *)(iVar12 + 0x2c);
          uVar9 = *(undefined4 *)(iVar12 + 0x30);
          if (*(int *)(iVar12 + 0xc) == 0) {
            uVar14 = func_0x02aecb48();
            func_0x02aecb30(uVar14,0,0);
          }
        }
        else {
          uVar6 = *(undefined4 *)(iVar12 + 0x28);
          uVar16 = *(undefined4 *)(iVar12 + 0x2c);
          uVar9 = *(undefined4 *)(iVar12 + 0x30);
        }
        uStack_88 = *(undefined4 *)(iVar12 + 0x10);
        uStack_84 = *(undefined4 *)(iVar12 + 0x14);
        uStack_80 = *(undefined4 *)(iVar12 + 0x18);
        uStack_7c = 0;
        func_0x02a03fc0((int)&uStack_30 + 4,uVar6,uVar16,uVar9);
        uStack_88 = 0;
        func_0x02a06c0c(&fStack_68,uStack_30._4_4_,(int)in_stack_ffffffd8,uVar2);
        if (iVar3 == 0) {
          func_0x02aecb3c(0);
        }
      }
      else {
        if (iVar12 == 0) {
          func_0x02aecb3c(0);
        }
        uVar9 = func_0x02812ee8(iVar12,0);
        func_0x024ca7c0(&uStack_48,uVar9,0,0);
        func_0x02805628((int)&uStack_30 + 4,(int)register0x00000054 + -0x20,0);
        if (((*(byte *)(**(int **)(_UNK_028b9c60 + 0x28b9af4) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_028b9c60 + 0x28b9af4) + 0x70) == 0)) {
          func_0x02aecb18();
        }
        uStack_88 = 0;
        func_0x02a06c0c(&uStack_50,uStack_30._4_4_,(int)in_stack_ffffffd8,uVar2);
        if (iVar3 == 0) {
          func_0x02aecb3c(0);
        }
        func_0x03601484(iVar3,uStack_50,uStack_4c,0);
        func_0x0280577c(&uStack_5c,(int)register0x00000054 + -0x20,0);
        func_0x0280577c(&fStack_68,(int)register0x00000054 + -0x20,0);
        fStack_6c = 0.0;
        fStack_70 = 0.0;
        func_0x029f4708(&fStack_70,uStack_5c,fStack_64,0);
        if (iVar3 == 0) {
          func_0x02aecb3c(0);
        }
        fStack_68 = fStack_70;
        fStack_64 = fStack_6c;
      }
      func_0x03601290(iVar3,fStack_68,fStack_64,0);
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
  fStack_3c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_38 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_34 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_40 = 0.0;
  uStack_30 = 0;
  if (((*(byte *)(**(int **)(_UNK_028b97ec + 0x28b9338) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_028b97ec + 0x28b9338) + 0x70) == 0)) {
    func_0x02aecb18();
  }
  iVar3 = func_0x029326a4(iVar12,0,0);
  if (iVar3 != 1) {
    return;
  }
  if (iVar12 == 0) {
    func_0x02aecb3c(0);
  }
  iVar3 = func_0x0280a20c(iVar12,0);
  if (iVar3 == 0) {
    func_0x02aecb3c(0);
  }
  piVar11 = (int *)func_0x02090a88(iVar3,**(undefined4 **)(_UNK_028b97f0 + 0x28b93b4));
  if (((*(byte *)(**(int **)(_UNK_028b97f4 + 0x28b93cc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_028b97f4 + 0x28b93cc) + 0x70) == 0)) {
    func_0x02aecb18();
  }
  iVar4 = func_0x029326a4(piVar11,0,0);
  if (iVar4 == 1) {
    if (piVar11 == (int *)0x0) {
      func_0x02aecb3c(0);
    }
    func_0x025303a4(&fStack_78,piVar11,0);
    if (fStack_78 == 0.0) {
      bVar1 = fStack_74 == 0.0;
      fVar8 = extraout_s2;
      fVar17 = fStack_74;
      if (bVar1) {
        fVar17 = 1.0;
        fVar8 = fStack_70;
      }
      if ((bVar1 && (bVar1 && fVar8 == fVar17)) && (fStack_6c == fVar17)) {
        if (piVar11 == (int *)0x0) {
          func_0x02aecb3c(0);
        }
        iVar3 = (**(code **)(*piVar11 + 0x110))(piVar11,*(undefined4 *)(*piVar11 + 0x114));
        if (iVar3 == 0) {
          func_0x02aecb3c(0);
        }
        uVar5 = *(uint *)(iVar3 + 0xc);
        if (uVar5 == 0) {
          uVar2 = func_0x02aecb48();
          func_0x02aecb30(uVar2,0,0);
          uVar5 = *(uint *)(iVar3 + 0xc);
        }
        uVar2 = *(undefined4 *)(iVar3 + 0x10);
        uVar16 = *(undefined4 *)(iVar3 + 0x14);
        uVar9 = *(undefined4 *)(iVar3 + 0x18);
        if (uVar5 < 3) {
          uVar6 = func_0x02aecb48();
          func_0x02aecb30(uVar6,0,0);
        }
        uVar6 = *(undefined4 *)(iVar3 + 0x28);
        uVar14 = *(undefined4 *)(iVar3 + 0x2c);
        uVar15 = *(undefined4 *)(iVar3 + 0x30);
        if (((*(byte *)(**(int **)(_UNK_028b97f8 + 0x28b94fc) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_028b97f8 + 0x28b94fc) + 0x70) == 0)) {
          func_0x02aecb18();
        }
        func_0x02a07198(&fStack_78,uVar2,uVar16,uVar9,uVar6,uVar14,uVar15,0x3f000000,0);
        if (iVar12 == 0) {
          func_0x02aecb3c(0);
        }
        func_0x035f667c(iVar12,fStack_78,fStack_74,fStack_70,0);
        if (*(uint *)(iVar3 + 0xc) < 3) {
          uVar2 = func_0x02aecb48();
          func_0x02aecb30(uVar2,0,0);
          uVar16 = *(undefined4 *)(iVar3 + 0x28);
          uVar9 = *(undefined4 *)(iVar3 + 0x2c);
          uVar2 = *(undefined4 *)(iVar3 + 0x30);
          if (*(int *)(iVar3 + 0xc) == 0) {
            uVar6 = func_0x02aecb48();
            func_0x02aecb30(uVar6,0,0);
          }
        }
        else {
          uVar16 = *(undefined4 *)(iVar3 + 0x28);
          uVar9 = *(undefined4 *)(iVar3 + 0x2c);
          uVar2 = *(undefined4 *)(iVar3 + 0x30);
        }
        func_0x02a03fc0(&uStack_50,uVar16,uVar9,uVar2,*(undefined4 *)(iVar3 + 0x10),
                        *(undefined4 *)(iVar3 + 0x14),*(undefined4 *)(iVar3 + 0x18),0);
        if (iVar12 == 0) {
          func_0x02aecb3c(0);
        }
        uVar2 = uStack_50;
        uVar9 = uStack_4c;
        uVar16 = uStack_48;
        goto LAB_028b97c8;
      }
    }
    if (piVar11 == (int *)0x0) {
      func_0x02aecb3c(0);
    }
    (**(code **)(*piVar11 + 400))(&fStack_78,piVar11,*(undefined4 *)(*piVar11 + 0x194));
    uStack_4c = 0;
    uStack_50 = 0;
    uStack_48 = 0;
    func_0x02a06d90(&uStack_50,(fStack_78 + fStack_70) * 0.5,(fStack_74 + fStack_6c) * 0.5,0);
    if (iVar12 == 0) {
      func_0x02aecb3c(0);
    }
    func_0x035f667c(iVar12,uStack_50,uStack_4c,uStack_48,0);
    uStack_5c = 0;
    uStack_60 = 0;
    uStack_58 = 0;
    func_0x02a06d90(&uStack_60,fStack_70 - fStack_78,fStack_6c - fStack_74,0);
    if (iVar12 == 0) {
      func_0x02aecb3c(0);
    }
    puVar10 = &uStack_60;
  }
  else {
    if (iVar3 == 0) {
      func_0x02aecb3c(0);
    }
    uVar2 = func_0x02812ee8(iVar3,0);
    func_0x024ca7c0(&fStack_78,uVar2,0,0);
    uStack_30 = CONCAT44(fStack_64,fStack_68);
    fStack_40 = fStack_78;
    fStack_3c = fStack_74;
    fStack_38 = fStack_70;
    fStack_34 = fStack_6c;
    func_0x02805628(&uStack_50,&fStack_40,0);
    if (iVar12 == 0) {
      func_0x02aecb3c(0);
    }
    func_0x035f667c(iVar12,uStack_50,uStack_4c,uStack_48,0);
    func_0x0280577c(&uStack_60,&fStack_40,0);
    uVar2 = uStack_60;
    func_0x0280577c(&uStack_84,&fStack_40,0);
    uStack_8c = 0;
    uStack_90 = 0;
    uStack_88 = 0;
    func_0x02a03914(&uStack_90,uVar2,uStack_80,0,0);
    if (iVar12 == 0) {
      func_0x02aecb3c(0);
    }
    puVar10 = &uStack_90;
  }
  uVar2 = *puVar10;
  uVar9 = puVar10[1];
  uVar16 = puVar10[2];
LAB_028b97c8:
  func_0x035f67e4(iVar12,uVar2,uVar9,uVar16,0);
  return;
}


