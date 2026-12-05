/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC46A68
 * Type: PlayerNetwork
 * IL2CPP signature: protected void JgCDyc(ushort IltNSGB, ushort ~|qSSm) { }
 * Ghidra function: FF1622_PlayerNetwork_protected_void_JgCDy_c_00C46A68
 * Function entry: 00c46a68
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_protected_void_JgCDy_c_00C46A68(undefined4 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 unaff_r4;
  int *piVar5;
  undefined4 *puVar6;
  int unaff_r5;
  undefined4 uVar7;
  int unaff_r6;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined8 *unaff_r7;
  int iVar11;
  undefined4 uVar12;
  int unaff_r8;
  undefined4 unaff_r9;
  int iVar13;
  int unaff_r11;
  
  do {
    func_0x00fc0cd8(unaff_r5,unaff_r4,unaff_r9,*param_1);
    while (iVar2 = func_0x0216deb4(unaff_r7,**(undefined4 **)(unaff_r11 + -0x7c)), iVar2 == 0) {
      iVar8 = *(int *)(unaff_r11 + -0x88);
      iVar9 = iVar8 + 1;
      iVar2 = *(int *)(unaff_r11 + -0xa8);
      iVar13 = *(int *)(unaff_r11 + -0xa4);
      *(undefined4 *)(*(int *)(unaff_r11 + -0xc0) + iVar9 * 4) = 0x49c;
      iVar11 = *(int *)(unaff_r11 + -0x8c);
      func_0x0216dd40(unaff_r11 + -0x30,**(undefined4 **)(unaff_r11 + -0xbc));
      if ((iVar8 == -2) || (*(int *)(*(int *)(unaff_r11 + -0xc0) + iVar9 * 4) != 0x49c)) {
        if (iVar13 != 0) {
          func_0x0079f670(iVar13,0,0);
        }
        iVar13 = 0;
      }
      else {
        iVar9 = iVar9 + ~(iVar9 >> 0x1f);
      }
      while( true ) {
        iVar11 = iVar11 + 1;
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        iVar8 = *(int *)(iVar2 + 0x14);
        if (iVar8 == 0) {
          func_0x0079f71c(0);
        }
        iVar8 = *(int *)(iVar8 + 0x5c);
        if (iVar8 == 0) {
          func_0x0079f71c(0);
        }
        iVar8 = func_0x00fc04c8(iVar8,**(undefined4 **)(unaff_r11 + -0x90));
        if (iVar8 <= iVar11) {
          iVar8 = func_0x00809b00(unaff_r6,0);
          if (iVar8 != 1) goto LAB_00c471e4;
          iVar8 = *(int *)(unaff_r6 + 0x760);
          if (iVar8 == 0) {
            func_0x0079f71c(0);
          }
          iVar8 = func_0x00fc0ce4(iVar8,**(undefined4 **)(_UNK_00c47298 + 0xc46bd8));
          if (iVar8 < 1) goto LAB_00c471e4;
          iVar8 = **(int **)(_UNK_00c4729c + 0xc46bf4);
          if (((*(byte *)(iVar8 + 0xbf) & 2) != 0) && (*(int *)(iVar8 + 0x70) == 0)) {
            func_0x00785150();
            iVar8 = **(int **)(_UNK_00c472a0 + 0xc46c1c);
          }
          piVar5 = (int *)**(undefined4 **)(iVar8 + 0x5c);
          if (piVar5 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          iVar8 = (**(code **)(*piVar5 + 400))(piVar5,*(undefined4 *)(*piVar5 + 0x194));
          if (iVar8 == 1) goto LAB_00c471e4;
          iVar2 = **(int **)(_UNK_00c472a4 + 0xc46c5c);
          if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
            func_0x00785150();
            iVar2 = **(int **)(_UNK_00c472a8 + 0xc46c84);
          }
          iVar8 = *(int *)(unaff_r6 + 0x760);
          uVar12 = **(undefined4 **)(iVar2 + 0x5c);
          if (iVar8 == 0) {
            func_0x0079f71c(0);
          }
          iVar2 = _UNK_00c472ac;
          *(int *)(unaff_r11 + -0xa4) = iVar13;
          iVar2 = func_0x00fc0cf0(iVar8,**(undefined4 **)(iVar2 + 0xc46cb4));
          if (iVar2 == 0) {
            func_0x0079f71c(0);
          }
          func_0x022a94f4((undefined8 *)(unaff_r11 + -0x60),iVar2,
                          **(undefined4 **)(_UNK_00c472b0 + 0xc46ce4));
          *(undefined8 *)(unaff_r11 + -0x48) = *(undefined8 *)(unaff_r11 + -0x60);
          *(undefined8 *)(unaff_r11 + -0x40) = *(undefined8 *)(unaff_r11 + -0x58);
          *(undefined4 *)(unaff_r11 + -0x38) = *(undefined4 *)(unaff_r11 + -0x50);
          puVar10 = *(undefined4 **)(_UNK_00c472b4 + 0xc46d0c);
          puVar6 = *(undefined4 **)(_UNK_00c472b8 + 0xc46d14);
          *(undefined4 *)(unaff_r11 + -0x7c) = *(undefined4 *)(_UNK_00c472bc + 0xc46d1c);
          *(undefined4 *)(unaff_r11 + -0x80) = *(undefined4 *)(_UNK_00c472c0 + 0xc46d28);
          *(undefined4 *)(unaff_r11 + -0x84) = *(undefined4 *)(_UNK_00c472c4 + 0xc46d34);
          *(undefined4 *)(unaff_r11 + -0x88) = *(undefined4 *)(_UNK_00c472c8 + 0xc46d40);
          piVar5 = *(int **)(_UNK_00c472cc + 0xc46d4c);
          goto LAB_00c46d48;
        }
        *(int *)(unaff_r11 + -0x88) = iVar9;
        iVar8 = *(int *)(iVar2 + 0x14);
        if (iVar8 == 0) {
          func_0x0079f71c(0);
        }
        iVar8 = *(int *)(iVar8 + 0x5c);
        if (iVar8 == 0) {
          func_0x0079f71c(0);
        }
        uVar12 = func_0x00fc04d4(iVar8,iVar11,**(undefined4 **)(unaff_r11 + -0x94));
        if (((*(byte *)(**(int **)(unaff_r11 + -0x98) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(unaff_r11 + -0x98) + 0x70) == 0)) {
          func_0x00785150();
        }
        *(int *)(unaff_r11 + -0x8c) = iVar11;
        iVar8 = func_0x01d154c8(**(undefined4 **)(unaff_r11 + -0x9c));
        if (iVar8 == 0) {
          func_0x0079f71c(0);
        }
        unaff_r8 = func_0x00a3caf8(iVar8,uVar12,0);
        if (unaff_r8 != 0) break;
        iVar11 = *(int *)(unaff_r11 + -0x8c);
        iVar9 = *(int *)(unaff_r11 + -0x88);
      }
      if (((*(byte *)(**(int **)(unaff_r11 + -0xac) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(unaff_r11 + -0xac) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x01d154c8(**(undefined4 **)(unaff_r11 + -0xb0));
      uVar12 = *(undefined4 *)(unaff_r8 + 0xc);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = func_0x00d46278(iVar2,uVar12,0);
      iVar8 = *(int *)(unaff_r6 + 0x760);
      uVar12 = *(undefined4 *)(unaff_r8 + 8);
      uVar4 = *(undefined4 *)(unaff_r8 + 0xc);
      if (iVar8 == 0) {
        func_0x0079f71c(0);
      }
      *(int *)(unaff_r11 + -0xa4) = iVar13;
      func_0x00fc0cd8(iVar8,uVar4,uVar12,**(undefined4 **)(unaff_r11 + -0xb4));
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00fc0330((undefined8 *)(unaff_r11 + -0x60),iVar2,**(undefined4 **)(unaff_r11 + -0xb8));
      unaff_r7 = (undefined8 *)(unaff_r11 + -0x30);
      *unaff_r7 = *(undefined8 *)(unaff_r11 + -0x60);
      *(undefined8 *)(unaff_r11 + -0x28) = *(undefined8 *)(unaff_r11 + -0x58);
      unaff_r6 = *(int *)(unaff_r11 + -0xa0);
    }
    iVar2 = func_0x0216df8c(unaff_r7,**(undefined4 **)(unaff_r11 + -0x80));
    unaff_r5 = *(int *)(unaff_r6 + 0x760);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    unaff_r9 = *(undefined4 *)(unaff_r8 + 8);
    unaff_r4 = *(undefined4 *)(iVar2 + 0x10);
    if (unaff_r5 == 0) {
      func_0x0079f71c(0);
    }
    param_1 = *(undefined4 **)(unaff_r11 + -0x84);
  } while( true );
LAB_00c46d48:
  do {
    iVar2 = func_0x01d991d4(unaff_r11 + -0x48,*puVar10);
    if (iVar2 == 0) {
      iVar2 = *(int *)(unaff_r11 + -0xa8);
      unaff_r6 = *(int *)(unaff_r11 + -0xa0);
      iVar8 = *(int *)(unaff_r11 + -0xa4);
      *(undefined4 *)(*(int *)(unaff_r11 + -0xc0) + (iVar9 + 1) * 4) = 0x561;
      func_0x01d9919c(unaff_r11 + -0x48,**(undefined4 **)(_UNK_00c472d0 + 0xc47134));
      if (iVar9 == -2) {
        if (iVar8 == 0) goto LAB_00c47170;
      }
      else if ((iVar8 == 0) || (*(int *)(*(int *)(unaff_r11 + -0xc0) + (iVar9 + 1) * 4) == 0x561))
      goto LAB_00c47170;
      func_0x0079f670(iVar8,0,0);
LAB_00c47170:
      if (((*(byte *)(**(int **)(_UNK_00c472d4 + 0xc4717c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00c472d4 + 0xc4717c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar8 = func_0x027af988(uVar12,0);
      if (iVar8 == 0) {
        if (((*(byte *)(**(int **)(_UNK_00c472d8 + 0xc471bc) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00c472d8 + 0xc471bc) + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x014ffb98(uVar12,0);
      }
LAB_00c471e4:
      iVar8 = *(int *)(unaff_r6 + 0x758);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = *(int *)(iVar2 + 0x14);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = *(undefined1 *)(iVar2 + 0x48);
      if (iVar8 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined1 *)(iVar8 + 0x9c) = uVar1;
      return;
    }
    iVar2 = func_0x01d9920c(unaff_r11 + -0x48,*puVar6);
    *(int *)(unaff_r11 + -0x34) = iVar2;
  } while (iVar2 == 0);
  if (((*(byte *)(**(int **)(unaff_r11 + -0x7c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(unaff_r11 + -0x7c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x027af988(uVar12,0);
  puVar3 = *(undefined4 **)(unaff_r11 + -0x80);
  if (iVar2 == 1) {
    iVar2 = **(int **)(unaff_r11 + -0x84);
    if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      iVar2 = **(int **)(unaff_r11 + -0x88);
    }
    puVar3 = *(undefined4 **)(iVar2 + 0x5c);
  }
  uVar7 = *puVar3;
  uVar4 = func_0x00fc0354(unaff_r11 + -0x34,0);
  if (((*(byte *)(*piVar5 + 0xbf) & 2) != 0) && (*(int *)(*piVar5 + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar12 = func_0x027a4c40(uVar12,uVar7,uVar4,0);
  goto LAB_00c46d48;
}


