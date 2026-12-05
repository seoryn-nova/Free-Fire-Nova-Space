/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC46BA4
 * Type: PlayerNetwork
 * IL2CPP signature: protected void SUwsAE^(ushort IltNSGB, ushort ~|qSSm) { }
 * Ghidra function: FF1622_PlayerNetwork_protected_void_SUwsAE_00C46BA4
 * Function entry: 00c46ba4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_protected_void_SUwsAE_00C46BA4(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int unaff_r6;
  undefined4 *puVar9;
  undefined4 uVar10;
  int unaff_r8;
  undefined4 unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  iVar2 = func_0x00809b00();
  if (iVar2 == 1) {
    iVar2 = *(int *)(unaff_r10 + 0x760);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x00fc0ce4(iVar2,**(undefined4 **)(_UNK_00c47298 + 0xc46bd8));
    if (0 < iVar2) {
      iVar2 = **(int **)(_UNK_00c4729c + 0xc46bf4);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(_UNK_00c472a0 + 0xc46c1c);
      }
      piVar5 = (int *)**(undefined4 **)(iVar2 + 0x5c);
      if (piVar5 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      iVar2 = (**(code **)(*piVar5 + 400))(piVar5,*(undefined4 *)(*piVar5 + 0x194));
      if (iVar2 != 1) {
        iVar2 = **(int **)(_UNK_00c472a4 + 0xc46c5c);
        if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
          func_0x00785150();
          iVar2 = **(int **)(_UNK_00c472a8 + 0xc46c84);
        }
        iVar6 = *(int *)(unaff_r10 + 0x760);
        uVar10 = **(undefined4 **)(iVar2 + 0x5c);
        if (iVar6 == 0) {
          func_0x0079f71c(0);
        }
        iVar2 = _UNK_00c472ac;
        *(undefined4 *)(unaff_r11 + -0xa4) = unaff_r9;
        iVar2 = func_0x00fc0cf0(iVar6,**(undefined4 **)(iVar2 + 0xc46cb4));
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        func_0x022a94f4((undefined8 *)(unaff_r11 + -0x60),iVar2,
                        **(undefined4 **)(_UNK_00c472b0 + 0xc46ce4));
        *(undefined8 *)(unaff_r11 + -0x48) = *(undefined8 *)(unaff_r11 + -0x60);
        *(undefined8 *)(unaff_r11 + -0x40) = *(undefined8 *)(unaff_r11 + -0x58);
        *(undefined4 *)(unaff_r11 + -0x38) = *(undefined4 *)(unaff_r11 + -0x50);
        puVar9 = *(undefined4 **)(_UNK_00c472b4 + 0xc46d0c);
        puVar7 = *(undefined4 **)(_UNK_00c472b8 + 0xc46d14);
        *(undefined4 *)(unaff_r11 + -0x7c) = *(undefined4 *)(_UNK_00c472bc + 0xc46d1c);
        *(undefined4 *)(unaff_r11 + -0x80) = *(undefined4 *)(_UNK_00c472c0 + 0xc46d28);
        *(undefined4 *)(unaff_r11 + -0x84) = *(undefined4 *)(_UNK_00c472c4 + 0xc46d34);
        *(undefined4 *)(unaff_r11 + -0x88) = *(undefined4 *)(_UNK_00c472c8 + 0xc46d40);
        piVar5 = *(int **)(_UNK_00c472cc + 0xc46d4c);
        do {
          do {
            iVar2 = func_0x01d991d4(unaff_r11 + -0x48,*puVar9);
            if (iVar2 == 0) {
              unaff_r8 = *(int *)(unaff_r11 + -0xa8);
              unaff_r10 = *(int *)(unaff_r11 + -0xa0);
              iVar2 = *(int *)(unaff_r11 + -0xa4);
              *(undefined4 *)(*(int *)(unaff_r11 + -0xc0) + (unaff_r6 + 1) * 4) = 0x561;
              func_0x01d9919c(unaff_r11 + -0x48,**(undefined4 **)(_UNK_00c472d0 + 0xc47134));
              if (unaff_r6 == -2) {
                if (iVar2 != 0) goto LAB_00c47160;
              }
              else if ((iVar2 != 0) &&
                      (*(int *)(*(int *)(unaff_r11 + -0xc0) + (unaff_r6 + 1) * 4) != 0x561)) {
LAB_00c47160:
                func_0x0079f670(iVar2,0,0);
              }
              if (((*(byte *)(**(int **)(_UNK_00c472d4 + 0xc4717c) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(_UNK_00c472d4 + 0xc4717c) + 0x70) == 0)) {
                func_0x00785150();
              }
              iVar2 = func_0x027af988(uVar10,0);
              if (iVar2 == 0) {
                if (((*(byte *)(**(int **)(_UNK_00c472d8 + 0xc471bc) + 0xbf) & 2) != 0) &&
                   (*(int *)(**(int **)(_UNK_00c472d8 + 0xc471bc) + 0x70) == 0)) {
                  func_0x00785150();
                }
                func_0x014ffb98(uVar10,0);
              }
              goto LAB_00c471e4;
            }
            iVar2 = func_0x01d9920c(unaff_r11 + -0x48,*puVar7);
            *(int *)(unaff_r11 + -0x34) = iVar2;
          } while (iVar2 == 0);
          if (((*(byte *)(**(int **)(unaff_r11 + -0x7c) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(unaff_r11 + -0x7c) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar2 = func_0x027af988(uVar10,0);
          puVar3 = *(undefined4 **)(unaff_r11 + -0x80);
          if (iVar2 == 1) {
            iVar2 = **(int **)(unaff_r11 + -0x84);
            if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
              func_0x00785150();
              iVar2 = **(int **)(unaff_r11 + -0x88);
            }
            puVar3 = *(undefined4 **)(iVar2 + 0x5c);
          }
          uVar8 = *puVar3;
          uVar4 = func_0x00fc0354(unaff_r11 + -0x34,0);
          if (((*(byte *)(*piVar5 + 0xbf) & 2) != 0) && (*(int *)(*piVar5 + 0x70) == 0)) {
            func_0x00785150();
          }
          uVar10 = func_0x027a4c40(uVar10,uVar8,uVar4,0);
        } while( true );
      }
    }
  }
LAB_00c471e4:
  iVar2 = *(int *)(unaff_r10 + 0x758);
  if (unaff_r8 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = *(int *)(unaff_r8 + 0x14);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = *(undefined1 *)(iVar6 + 0x48);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined1 *)(iVar2 + 0x9c) = uVar1;
  return;
}


