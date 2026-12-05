/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1030850
 * Type: COW.NetworkImpl
 * IL2CPP signature: System.Boolean get_EnableUnZipOptimize()
 * Ghidra function: FF1622_COW_NetworkImpl_System_Boolean_get_EnableUnZipOptimize_01030850
 * Function entry: 01030850
 * Range source: cpp2il_exact_disassembly
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_COW_NetworkImpl_System_Boolean_get_EnableUnZipOptimize_01030850(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 unaff_r10;
  int *piVar13;
  undefined4 *puVar14;
  undefined4 *unaff_r11;
  undefined4 *puVar15;
  uint in_fpscr;
  float fVar16;
  float fVar17;
  uint uVar18;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar19;
  
  func_0x02600e78();
  iVar1 = func_0x007ade20(**(undefined4 **)(_UNK_01030960 + 0x1030878));
  func_0x00a389a4(iVar1);
  iVar3 = *(int *)(unaff_r4 + 0x58);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  uVar4 = unaff_r11[-6];
  uVar6 = unaff_r11[-5];
  uVar7 = unaff_r11[-4];
  uVar9 = unaff_r11[-3];
  uVar10 = unaff_r11[-2];
  uVar12 = unaff_r11[-1];
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r10;
  unaff_r11[-2] = uVar12;
  unaff_r11[-3] = uVar10;
  unaff_r11[-4] = uVar9;
  unaff_r11[-5] = uVar7;
  unaff_r11[-6] = uVar6;
  unaff_r11[-7] = uVar4;
  *(undefined8 *)(unaff_r11 + -0xc) = unaff_d8;
  *(undefined8 *)(unaff_r11 + -10) = unaff_d9;
  puVar15 = (undefined4 *)((uint)(unaff_r11 + -0x26) & 0xfffffff0);
  if (*(char *)(_UNK_01af7250 + 0x1af688c) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01af7254 + 0x1af68a0),iVar1,0);
    *(undefined1 *)(_UNK_01af7258 + 0x1af68b4) = 1;
  }
  iVar5 = *(int *)(iVar3 + 0x40);
  *(int *)(iVar3 + 0x44) = iVar1;
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = *(int *)(iVar5 + 0x24);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar4 = *(undefined4 *)(iVar1 + 0xc);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar5,uVar4,0);
  iVar5 = *(int *)(iVar3 + 0x40);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = *(int *)(iVar5 + 0x20);
  uVar4 = *(undefined4 *)(iVar1 + 8);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar8 = 0;
  func_0x024f53d4(iVar5,uVar4,0);
  puVar15[0xb] = iVar1;
  if (0 < *(int *)(iVar1 + 0x14)) {
    puVar15[10] = *(undefined4 *)(_UNK_01af725c + 0x1af695c);
    puVar15[8] = *(undefined4 *)(_UNK_01af7268 + 0x1af6968);
    puVar15[7] = *(undefined4 *)(_UNK_01af726c + 0x1af6974);
    puVar15[6] = *(undefined4 *)(_UNK_01af7270 + 0x1af6980);
    puVar15[9] = *(undefined4 *)(_UNK_01af7274 + 0x1af698c);
    piVar13 = *(int **)(_UNK_01af7278 + 0x1af6998);
    puVar11 = *(undefined4 **)(_UNK_01af7280 + 0x1af69a0);
    puVar15[3] = *(undefined4 *)(_UNK_01af727c + 0x1af69a8);
    puVar15[5] = *(undefined4 *)(_UNK_01af7260 + 0x1af69b4);
    puVar15[4] = *(undefined4 *)(&LAB_01af69c0 + _UNK_01af7264);
    do {
      iVar1 = *(int *)(iVar3 + 0x54);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x035105e0(iVar1,*(undefined4 *)puVar15[10]);
      if (iVar1 < 1) {
LAB_01af6a48:
        iVar1 = *(int *)(iVar3 + 0x40);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = *(int *)(iVar1 + 0x2c);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        uVar4 = func_0x0280a20c(iVar1,0);
        iVar1 = *(int *)(iVar3 + 0x40);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = *(int *)(iVar1 + 0x28);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        uVar6 = func_0x0280a17c(iVar1,0);
        if (((*(byte *)(*(int *)puVar15[8] + 0xbf) & 2) != 0) &&
           (*(int *)(*(int *)puVar15[8] + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar1 = func_0x02091434(uVar4,uVar6,*(undefined4 *)puVar15[7]);
        iVar5 = *(int *)(iVar3 + 0x54);
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        func_0x0350dab4(iVar5,iVar1,*(undefined4 *)puVar15[6]);
      }
      else {
        iVar1 = *(int *)(iVar3 + 0x54);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = func_0x035105e0(iVar1,*(undefined4 *)puVar15[5]);
        if (iVar1 <= iVar8) goto LAB_01af6a48;
        iVar1 = *(int *)(iVar3 + 0x54);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = func_0x035105e8(iVar1,iVar8,*(undefined4 *)puVar15[4]);
      }
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar5 = func_0x02090a88(iVar1,*(undefined4 *)puVar15[9]);
      iVar2 = *piVar13;
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = *(int *)puVar15[3];
      }
      uVar4 = **(undefined4 **)(iVar2 + 0x5c);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      func_0x024f53d4(iVar5,uVar4,0);
      iVar2 = *(int *)(iVar3 + 0x4c);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x0350dab4(iVar2,iVar5,*puVar11);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x02813134(iVar1,1,0);
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(puVar15[0xb] + 0x14));
  }
  iVar1 = *(int *)(iVar3 + 0x40);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  piVar13 = *(int **)(iVar1 + 0x28);
  iVar1 = puVar15[0xb];
  if (piVar13 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  (**(code **)(*piVar13 + 0x100))(piVar13,*(undefined4 *)(*piVar13 + 0x104));
  iVar5 = *(int *)(iVar3 + 0x40);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = *(int *)(iVar5 + 0x28);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = func_0x0280a17c(iVar5,0);
  iVar8 = *(int *)(iVar3 + 0x40);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar8 = *(int *)(iVar8 + 0x28);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar3 + 0x40);
  iVar1 = *(int *)(iVar1 + 0x14);
  fVar17 = *(float *)(iVar8 + 0x20);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar8 = *(int *)(iVar2 + 0x28);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar8 = func_0x0280a17c(iVar8,0);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a021f4(puVar15 + 0xc,iVar8,0);
  iVar8 = *(int *)(iVar3 + 0x40);
  uVar4 = puVar15[0xd];
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar8 = *(int *)(iVar8 + 0x28);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar8 = func_0x0280a17c(iVar8,0);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a021f4(puVar15 + 0x17,iVar8,0);
  fVar16 = (float)VectorSignedToFloat(iVar1 + -1,(byte)(in_fpscr >> 0x16) & 3);
  puVar15[0x15] = 0;
  puVar15[0x14] = 0;
  puVar15[0x16] = 0;
  *puVar15 = 0;
  func_0x02a03914(puVar15 + 0x14,fVar17 * fVar16 * -0.5,uVar4,puVar15[0x19]);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar8 = 0;
  *puVar15 = 0;
  func_0x02a022bc(iVar5,puVar15[0x14],puVar15[0x15],puVar15[0x16]);
  iVar1 = _UNK_01af729c;
  puVar15[0xb] = *(undefined4 *)(&FF1622_T10228_M0024_SetZoomBtnOverride + _UNK_01af7284);
  puVar11 = *(undefined4 **)(_UNK_01af7288 + 0x1af6dc8);
  puVar14 = *(undefined4 **)(_UNK_01af728c + 0x1af6dd0);
  puVar15[10] = *(undefined4 *)(_UNK_01af7290 + 0x1af6dd8);
  puVar15[9] = *(undefined4 *)(_UNK_01af7294 + 0x1af6de4);
  puVar15[8] = *(undefined4 *)(_UNK_01af7298 + 0x1af6df0);
  puVar15[7] = *(undefined4 *)(iVar1 + 0x1af6df8);
  while( true ) {
    iVar1 = *(int *)(iVar3 + 0x40);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    if (0xb < iVar8) break;
    iVar1 = *(int *)(iVar1 + 0x38);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar4 = func_0x028135b4(iVar1,0);
    iVar1 = *(int *)(iVar3 + 0x40);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x30);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar6 = func_0x0280a17c(iVar1,0);
    if (((*(byte *)(*(int *)puVar15[0xb] + 0xbf) & 2) != 0) &&
       (*(int *)(*(int *)puVar15[0xb] + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x02091434(uVar4,uVar6,*puVar11);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
      func_0x02813134(0,1,0);
      func_0x0079f71c(0);
    }
    else {
      func_0x02813134(iVar1,1,0);
    }
    iVar1 = func_0x02090a88(iVar1,*puVar14);
    iVar5 = func_0x029326a4(iVar1,0,0);
    if (iVar5 == 1) {
      iVar5 = *(int *)(iVar3 + 0x50);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uVar4 = *(undefined4 *)(iVar1 + 0xc);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      func_0x0350dab4(iVar5,uVar4,*(undefined4 *)puVar15[10]);
      uVar4 = func_0x007ade20(*(undefined4 *)puVar15[9]);
      func_0x02600e78(uVar4,iVar3,*(undefined4 *)puVar15[7],*(undefined4 *)puVar15[8]);
      func_0x01af72b0(iVar1,iVar8,uVar4);
    }
    iVar8 = iVar8 + 1;
  }
  piVar13 = *(int **)(iVar1 + 0x30);
  if (piVar13 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  (**(code **)(*piVar13 + 0x100))(piVar13,*(undefined4 *)(*piVar13 + 0x104));
  iVar1 = *(int *)(iVar3 + 0x40);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x30);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x0280a17c(iVar1,0);
  iVar5 = *(int *)(iVar3 + 0x40);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = *(int *)(iVar5 + 0x30);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar8 = *(int *)(iVar3 + 0x40);
  uVar18 = *(uint *)(iVar5 + 0x20);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = *(int *)(iVar8 + 0x30);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = func_0x0280a17c(iVar5,0);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a021f4(puVar15 + 0x17,iVar5,0);
  iVar5 = *(int *)(iVar3 + 0x40);
  uVar4 = puVar15[0x18];
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = *(int *)(iVar5 + 0x30);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = func_0x0280a17c(iVar5,0);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a021f4(puVar15 + 0x14,iVar5,0);
  puVar15[0x11] = 0;
  puVar15[0x10] = 0;
  puVar15[0x12] = 0;
  *puVar15 = 0;
  func_0x02a03914(puVar15 + 0x10,uVar18 ^ 0x80000000,uVar4,puVar15[0x16]);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  *puVar15 = 0;
  func_0x02a022bc(iVar1,puVar15[0x10],puVar15[0x11],puVar15[0x12]);
  iVar1 = *(int *)(iVar3 + 0x40);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = *(int *)(iVar3 + 0x50);
  iVar1 = *(int *)(iVar1 + 0x34);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  uVar4 = func_0x0351045c(iVar5,**(undefined4 **)(_UNK_01af72a0 + 0x1af7154));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar1 + 0xc) = uVar4;
  iVar1 = *(int *)(iVar3 + 0x40);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x34);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01b5aaec(iVar1,0);
  iVar1 = **(int **)(_UNK_01af72a4 + 0x1af71b4);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(&LAB_01af71dc + _UNK_01af72a8);
  }
  func_0x01af775c(iVar3,**(undefined4 **)(iVar1 + 0x5c),0);
  func_0x01af775c(iVar3,*(undefined4 *)(*(int *)(**(int **)(_UNK_01af72ac + 0x1af7200) + 0x5c) + 8),
                  0);
  func_0x024c9c5c(puVar15 + 0xc,0xecececff,0);
  uVar19 = *(undefined8 *)(puVar15 + 0xe);
  *(undefined8 *)(iVar3 + 0x58) = *(undefined8 *)(puVar15 + 0xc);
  *(undefined8 *)(iVar3 + 0x60) = uVar19;
  func_0x01af78d0(iVar3,0);
  return;
}


