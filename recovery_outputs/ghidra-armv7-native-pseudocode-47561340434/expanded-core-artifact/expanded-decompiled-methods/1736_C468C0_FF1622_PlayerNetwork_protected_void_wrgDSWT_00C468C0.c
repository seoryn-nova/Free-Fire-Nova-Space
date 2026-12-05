/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC468C0
 * Type: PlayerNetwork
 * IL2CPP signature: protected void wrgDSWT(ushort IltNSGB, ushort ~|qSSm) { }
 * Ghidra function: FF1622_PlayerNetwork_protected_void_wrgDSWT_00C468C0
 * Function entry: 00c468c0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_protected_void_wrgDSWT_00C468C0(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int unaff_r4;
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
  
  while( true ) {
    uVar2 = func_0x00fc04d4(unaff_r4,unaff_r7,**(undefined4 **)(unaff_r11 + -0x94));
    if (((*(byte *)(**(int **)(unaff_r11 + -0x98) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(unaff_r11 + -0x98) + 0x70) == 0)) {
      func_0x00785150();
    }
    *(int *)(unaff_r11 + -0x8c) = unaff_r7;
    iVar3 = func_0x01d154c8(**(undefined4 **)(unaff_r11 + -0x9c));
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = func_0x00a3caf8(iVar3,uVar2,0);
    if (iVar3 == 0) {
      iVar4 = *(int *)(unaff_r11 + -0x8c);
      iVar3 = *(int *)(unaff_r11 + -0x88);
    }
    else {
      if (((*(byte *)(**(int **)(unaff_r11 + -0xac) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(unaff_r11 + -0xac) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar4 = func_0x01d154c8(**(undefined4 **)(unaff_r11 + -0xb0));
      uVar2 = *(undefined4 *)(iVar3 + 0xc);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      iVar4 = func_0x00d46278(iVar4,uVar2,0);
      iVar9 = *(int *)(unaff_r10 + 0x760);
      uVar2 = *(undefined4 *)(iVar3 + 8);
      uVar11 = *(undefined4 *)(iVar3 + 0xc);
      if (iVar9 == 0) {
        func_0x0079f71c(0);
      }
      *(int *)(unaff_r11 + -0xa4) = unaff_r9;
      func_0x00fc0cd8(iVar9,uVar11,uVar2,**(undefined4 **)(unaff_r11 + -0xb4));
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00fc0330((undefined8 *)(unaff_r11 + -0x60),iVar4,**(undefined4 **)(unaff_r11 + -0xb8));
      puVar12 = (undefined8 *)(unaff_r11 + -0x30);
      *puVar12 = *(undefined8 *)(unaff_r11 + -0x60);
      *(undefined8 *)(unaff_r11 + -0x28) = *(undefined8 *)(unaff_r11 + -0x58);
      unaff_r10 = *(int *)(unaff_r11 + -0xa0);
      while (iVar4 = func_0x0216deb4(puVar12,**(undefined4 **)(unaff_r11 + -0x7c)), iVar4 != 0) {
        iVar4 = func_0x0216df8c(puVar12,**(undefined4 **)(unaff_r11 + -0x80));
        iVar9 = *(int *)(unaff_r10 + 0x760);
        if (iVar4 == 0) {
          func_0x0079f71c(0);
        }
        uVar11 = *(undefined4 *)(iVar3 + 8);
        uVar2 = *(undefined4 *)(iVar4 + 0x10);
        if (iVar9 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00fc0cd8(iVar9,uVar2,uVar11,**(undefined4 **)(unaff_r11 + -0x84));
      }
      iVar9 = *(int *)(unaff_r11 + -0x88);
      iVar3 = iVar9 + 1;
      unaff_r8 = *(int *)(unaff_r11 + -0xa8);
      unaff_r9 = *(int *)(unaff_r11 + -0xa4);
      *(undefined4 *)(*(int *)(unaff_r11 + -0xc0) + iVar3 * 4) = 0x49c;
      iVar4 = *(int *)(unaff_r11 + -0x8c);
      func_0x0216dd40(unaff_r11 + -0x30,**(undefined4 **)(unaff_r11 + -0xbc));
      if ((iVar9 == -2) || (*(int *)(*(int *)(unaff_r11 + -0xc0) + iVar3 * 4) != 0x49c)) {
        if (unaff_r9 != 0) {
          func_0x0079f670(unaff_r9,0,0);
        }
        unaff_r9 = 0;
      }
      else {
        iVar3 = iVar3 + ~(iVar3 >> 0x1f);
      }
    }
    unaff_r7 = iVar4 + 1;
    if (unaff_r8 == 0) {
      func_0x0079f71c(0);
    }
    iVar4 = *(int *)(unaff_r8 + 0x14);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    iVar4 = *(int *)(iVar4 + 0x5c);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    iVar4 = func_0x00fc04c8(iVar4,**(undefined4 **)(unaff_r11 + -0x90));
    if (iVar4 <= unaff_r7) break;
    *(int *)(unaff_r11 + -0x88) = iVar3;
    iVar3 = *(int *)(unaff_r8 + 0x14);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    unaff_r4 = *(int *)(iVar3 + 0x5c);
    if (unaff_r4 == 0) {
      func_0x0079f71c(0);
    }
  }
  iVar4 = func_0x00809b00(unaff_r10,0);
  if (iVar4 == 1) {
    iVar4 = *(int *)(unaff_r10 + 0x760);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    iVar4 = func_0x00fc0ce4(iVar4,**(undefined4 **)(_UNK_00c47298 + 0xc46bd8));
    if (0 < iVar4) {
      iVar4 = **(int **)(_UNK_00c4729c + 0xc46bf4);
      if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
        func_0x00785150();
        iVar4 = **(int **)(_UNK_00c472a0 + 0xc46c1c);
      }
      piVar6 = (int *)**(undefined4 **)(iVar4 + 0x5c);
      if (piVar6 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      iVar4 = (**(code **)(*piVar6 + 400))(piVar6,*(undefined4 *)(*piVar6 + 0x194));
      if (iVar4 != 1) {
        iVar4 = **(int **)(_UNK_00c472a4 + 0xc46c5c);
        if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
          func_0x00785150();
          iVar4 = **(int **)(_UNK_00c472a8 + 0xc46c84);
        }
        iVar9 = *(int *)(unaff_r10 + 0x760);
        uVar2 = **(undefined4 **)(iVar4 + 0x5c);
        if (iVar9 == 0) {
          func_0x0079f71c(0);
        }
        iVar4 = _UNK_00c472ac;
        *(int *)(unaff_r11 + -0xa4) = unaff_r9;
        iVar4 = func_0x00fc0cf0(iVar9,**(undefined4 **)(iVar4 + 0xc46cb4));
        if (iVar4 == 0) {
          func_0x0079f71c(0);
        }
        func_0x022a94f4((undefined8 *)(unaff_r11 + -0x60),iVar4,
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
        do {
          do {
            iVar4 = func_0x01d991d4(unaff_r11 + -0x48,*puVar10);
            if (iVar4 == 0) {
              unaff_r8 = *(int *)(unaff_r11 + -0xa8);
              unaff_r10 = *(int *)(unaff_r11 + -0xa0);
              iVar4 = *(int *)(unaff_r11 + -0xa4);
              *(undefined4 *)(*(int *)(unaff_r11 + -0xc0) + (iVar3 + 1) * 4) = 0x561;
              func_0x01d9919c(unaff_r11 + -0x48,**(undefined4 **)(_UNK_00c472d0 + 0xc47134));
              if (iVar3 == -2) {
                if (iVar4 != 0) goto LAB_00c47160;
              }
              else if ((iVar4 != 0) &&
                      (*(int *)(*(int *)(unaff_r11 + -0xc0) + (iVar3 + 1) * 4) != 0x561)) {
LAB_00c47160:
                func_0x0079f670(iVar4,0,0);
              }
              if (((*(byte *)(**(int **)(_UNK_00c472d4 + 0xc4717c) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(_UNK_00c472d4 + 0xc4717c) + 0x70) == 0)) {
                func_0x00785150();
              }
              iVar3 = func_0x027af988(uVar2,0);
              if (iVar3 == 0) {
                if (((*(byte *)(**(int **)(_UNK_00c472d8 + 0xc471bc) + 0xbf) & 2) != 0) &&
                   (*(int *)(**(int **)(_UNK_00c472d8 + 0xc471bc) + 0x70) == 0)) {
                  func_0x00785150();
                }
                func_0x014ffb98(uVar2,0);
              }
              goto LAB_00c471e4;
            }
            iVar4 = func_0x01d9920c(unaff_r11 + -0x48,*puVar7);
            *(int *)(unaff_r11 + -0x34) = iVar4;
          } while (iVar4 == 0);
          if (((*(byte *)(**(int **)(unaff_r11 + -0x7c) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(unaff_r11 + -0x7c) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar4 = func_0x027af988(uVar2,0);
          puVar5 = *(undefined4 **)(unaff_r11 + -0x80);
          if (iVar4 == 1) {
            iVar4 = **(int **)(unaff_r11 + -0x84);
            if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
              func_0x00785150();
              iVar4 = **(int **)(unaff_r11 + -0x88);
            }
            puVar5 = *(undefined4 **)(iVar4 + 0x5c);
          }
          uVar8 = *puVar5;
          uVar11 = func_0x00fc0354(unaff_r11 + -0x34,0);
          if (((*(byte *)(*piVar6 + 0xbf) & 2) != 0) && (*(int *)(*piVar6 + 0x70) == 0)) {
            func_0x00785150();
          }
          uVar2 = func_0x027a4c40(uVar2,uVar8,uVar11,0);
        } while( true );
      }
    }
  }
LAB_00c471e4:
  iVar3 = *(int *)(unaff_r10 + 0x758);
  if (unaff_r8 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = *(int *)(unaff_r8 + 0x14);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = *(undefined1 *)(iVar4 + 0x48);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined1 *)(iVar3 + 0x9c) = uVar1;
  return;
}


