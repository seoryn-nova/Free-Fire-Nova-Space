/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC468A4
 * Type: PlayerNetwork
 * IL2CPP signature: private float UUNtNVy(ushort |h{a`si) { }
 * Ghidra function: FF1622_PlayerNetwork_private_float_UUNtNVy_00C468A4
 * Function entry: 00c468a4
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_private_float_UUNtNVy_00C468A4(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int unaff_r4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  int unaff_r7;
  undefined4 uVar11;
  undefined8 *puVar12;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  do {
    func_0x0079f71c(0);
    do {
      iVar5 = *(int *)(unaff_r4 + 0x5c);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      uVar2 = func_0x00fc04d4(iVar5,unaff_r7,**(undefined4 **)(unaff_r11 + -0x94));
      if (((*(byte *)(**(int **)(unaff_r11 + -0x98) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(unaff_r11 + -0x98) + 0x70) == 0)) {
        func_0x00785150();
      }
      *(int *)(unaff_r11 + -0x8c) = unaff_r7;
      iVar5 = func_0x01d154c8(**(undefined4 **)(unaff_r11 + -0x9c));
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      iVar5 = func_0x00a3caf8(iVar5,uVar2,0);
      if (iVar5 == 0) {
        iVar3 = *(int *)(unaff_r11 + -0x8c);
        iVar5 = *(int *)(unaff_r11 + -0x88);
      }
      else {
        if (((*(byte *)(**(int **)(unaff_r11 + -0xac) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(unaff_r11 + -0xac) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar3 = func_0x01d154c8(**(undefined4 **)(unaff_r11 + -0xb0));
        uVar2 = *(undefined4 *)(iVar5 + 0xc);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        iVar3 = func_0x00d46278(iVar3,uVar2,0);
        iVar9 = *(int *)(unaff_r10 + 0x760);
        uVar2 = *(undefined4 *)(iVar5 + 8);
        uVar11 = *(undefined4 *)(iVar5 + 0xc);
        if (iVar9 == 0) {
          func_0x0079f71c(0);
        }
        *(int *)(unaff_r11 + -0xa4) = unaff_r9;
        func_0x00fc0cd8(iVar9,uVar11,uVar2,**(undefined4 **)(unaff_r11 + -0xb4));
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00fc0330((undefined8 *)(unaff_r11 + -0x60),iVar3,**(undefined4 **)(unaff_r11 + -0xb8)
                       );
        puVar12 = (undefined8 *)(unaff_r11 + -0x30);
        *puVar12 = *(undefined8 *)(unaff_r11 + -0x60);
        *(undefined8 *)(unaff_r11 + -0x28) = *(undefined8 *)(unaff_r11 + -0x58);
        unaff_r10 = *(int *)(unaff_r11 + -0xa0);
        while (iVar3 = func_0x0216deb4(puVar12,**(undefined4 **)(unaff_r11 + -0x7c)), iVar3 != 0) {
          iVar3 = func_0x0216df8c(puVar12,**(undefined4 **)(unaff_r11 + -0x80));
          iVar9 = *(int *)(unaff_r10 + 0x760);
          if (iVar3 == 0) {
            func_0x0079f71c(0);
          }
          uVar11 = *(undefined4 *)(iVar5 + 8);
          uVar2 = *(undefined4 *)(iVar3 + 0x10);
          if (iVar9 == 0) {
            func_0x0079f71c(0);
          }
          func_0x00fc0cd8(iVar9,uVar2,uVar11,**(undefined4 **)(unaff_r11 + -0x84));
        }
        iVar9 = *(int *)(unaff_r11 + -0x88);
        iVar5 = iVar9 + 1;
        unaff_r8 = *(int *)(unaff_r11 + -0xa8);
        unaff_r9 = *(int *)(unaff_r11 + -0xa4);
        *(undefined4 *)(*(int *)(unaff_r11 + -0xc0) + iVar5 * 4) = 0x49c;
        iVar3 = *(int *)(unaff_r11 + -0x8c);
        func_0x0216dd40(unaff_r11 + -0x30,**(undefined4 **)(unaff_r11 + -0xbc));
        if ((iVar9 == -2) || (*(int *)(*(int *)(unaff_r11 + -0xc0) + iVar5 * 4) != 0x49c)) {
          if (unaff_r9 != 0) {
            func_0x0079f670(unaff_r9,0,0);
          }
          unaff_r9 = 0;
        }
        else {
          iVar5 = iVar5 + ~(iVar5 >> 0x1f);
        }
      }
      unaff_r7 = iVar3 + 1;
      if (unaff_r8 == 0) {
        func_0x0079f71c(0);
      }
      iVar3 = *(int *)(unaff_r8 + 0x14);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      iVar3 = *(int *)(iVar3 + 0x5c);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      iVar3 = func_0x00fc04c8(iVar3,**(undefined4 **)(unaff_r11 + -0x90));
      if (iVar3 <= unaff_r7) {
        iVar3 = func_0x00809b00(unaff_r10,0);
        if (iVar3 != 1) goto LAB_00c471e4;
        iVar3 = *(int *)(unaff_r10 + 0x760);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        iVar3 = func_0x00fc0ce4(iVar3,**(undefined4 **)(_UNK_00c47298 + 0xc46bd8));
        if (iVar3 < 1) goto LAB_00c471e4;
        iVar3 = **(int **)(_UNK_00c4729c + 0xc46bf4);
        if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
          func_0x00785150();
          iVar3 = **(int **)(_UNK_00c472a0 + 0xc46c1c);
        }
        piVar6 = (int *)**(undefined4 **)(iVar3 + 0x5c);
        if (piVar6 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar3 = (**(code **)(*piVar6 + 400))(piVar6,*(undefined4 *)(*piVar6 + 0x194));
        if (iVar3 == 1) goto LAB_00c471e4;
        iVar3 = **(int **)(_UNK_00c472a4 + 0xc46c5c);
        if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
          func_0x00785150();
          iVar3 = **(int **)(_UNK_00c472a8 + 0xc46c84);
        }
        iVar9 = *(int *)(unaff_r10 + 0x760);
        uVar2 = **(undefined4 **)(iVar3 + 0x5c);
        if (iVar9 == 0) {
          func_0x0079f71c(0);
        }
        iVar3 = _UNK_00c472ac;
        *(int *)(unaff_r11 + -0xa4) = unaff_r9;
        iVar3 = func_0x00fc0cf0(iVar9,**(undefined4 **)(iVar3 + 0xc46cb4));
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        func_0x022a94f4((undefined8 *)(unaff_r11 + -0x60),iVar3,
                        **(undefined4 **)(_UNK_00c472b0 + 0xc46ce4));
        *(undefined8 *)(unaff_r11 + -0x48) = *(undefined8 *)(unaff_r11 + -0x60);
        *(undefined8 *)(unaff_r11 + -0x40) = *(undefined8 *)(unaff_r11 + -0x58);
        *(undefined4 *)(unaff_r11 + -0x38) = *(undefined4 *)(unaff_r11 + -0x50);
        puVar10 = *(undefined4 **)(_UNK_00c472b4 + 0xc46d0c);
        puVar7 = *(undefined4 **)(_UNK_00c472b8 + 0xc46d14);
        *(undefined4 *)(unaff_r11 + -0x7c) = *(undefined4 *)(_UNK_00c472bc + 0xc46d1c);
        *(undefined4 *)(unaff_r11 + -0x80) = *(undefined4 *)(_UNK_00c472c0 + 0xc46d28);
        *(undefined4 *)(unaff_r11 + -0x84) = *(undefined4 *)(_UNK_00c472c4 + 0xc46d34);
        *(undefined4 *)(unaff_r11 + -0x88) = *(undefined4 *)(_UNK_00c472c8 + 0xc46d40);
        piVar6 = *(int **)(_UNK_00c472cc + 0xc46d4c);
        goto LAB_00c46d48;
      }
      *(int *)(unaff_r11 + -0x88) = iVar5;
      unaff_r4 = *(int *)(unaff_r8 + 0x14);
    } while (unaff_r4 != 0);
  } while( true );
LAB_00c46d48:
  do {
    iVar3 = func_0x01d991d4(unaff_r11 + -0x48,*puVar10);
    if (iVar3 == 0) {
      unaff_r8 = *(int *)(unaff_r11 + -0xa8);
      unaff_r10 = *(int *)(unaff_r11 + -0xa0);
      iVar3 = *(int *)(unaff_r11 + -0xa4);
      *(undefined4 *)(*(int *)(unaff_r11 + -0xc0) + (iVar5 + 1) * 4) = 0x561;
      func_0x01d9919c(unaff_r11 + -0x48,**(undefined4 **)(_UNK_00c472d0 + 0xc47134));
      if (iVar5 == -2) {
        if (iVar3 == 0) goto LAB_00c47170;
      }
      else if ((iVar3 == 0) || (*(int *)(*(int *)(unaff_r11 + -0xc0) + (iVar5 + 1) * 4) == 0x561))
      goto LAB_00c47170;
      func_0x0079f670(iVar3,0,0);
LAB_00c47170:
      if (((*(byte *)(**(int **)(_UNK_00c472d4 + 0xc4717c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00c472d4 + 0xc4717c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar5 = func_0x027af988(uVar2,0);
      if (iVar5 == 0) {
        if (((*(byte *)(**(int **)(_UNK_00c472d8 + 0xc471bc) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00c472d8 + 0xc471bc) + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x014ffb98(uVar2,0);
      }
LAB_00c471e4:
      iVar5 = *(int *)(unaff_r10 + 0x758);
      if (unaff_r8 == 0) {
        func_0x0079f71c(0);
      }
      iVar3 = *(int *)(unaff_r8 + 0x14);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = *(undefined1 *)(iVar3 + 0x48);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined1 *)(iVar5 + 0x9c) = uVar1;
      return;
    }
    iVar3 = func_0x01d9920c(unaff_r11 + -0x48,*puVar7);
    *(int *)(unaff_r11 + -0x34) = iVar3;
  } while (iVar3 == 0);
  if (((*(byte *)(**(int **)(unaff_r11 + -0x7c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(unaff_r11 + -0x7c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x027af988(uVar2,0);
  puVar4 = *(undefined4 **)(unaff_r11 + -0x80);
  if (iVar3 == 1) {
    iVar3 = **(int **)(unaff_r11 + -0x84);
    if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
      func_0x00785150();
      iVar3 = **(int **)(unaff_r11 + -0x88);
    }
    puVar4 = *(undefined4 **)(iVar3 + 0x5c);
  }
  uVar8 = *puVar4;
  uVar11 = func_0x00fc0354(unaff_r11 + -0x34,0);
  if (((*(byte *)(*piVar6 + 0xbf) & 2) != 0) && (*(int *)(*piVar6 + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar2 = func_0x027a4c40(uVar2,uVar8,uVar11,0);
  goto LAB_00c46d48;
}


