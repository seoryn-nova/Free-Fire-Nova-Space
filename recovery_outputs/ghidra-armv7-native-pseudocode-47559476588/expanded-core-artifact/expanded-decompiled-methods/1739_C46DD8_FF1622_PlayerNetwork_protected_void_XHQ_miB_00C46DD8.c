/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC46DD8
 * Type: PlayerNetwork
 * IL2CPP signature: protected void XHQ`miB(ushort IltNSGB, ushort ~|qSSm) { }
 * Ghidra function: FF1622_PlayerNetwork_protected_void_XHQ_miB_00C46DD8
 * Function entry: 00c46dd8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_protected_void_XHQ_miB_00C46DD8(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *unaff_r4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *unaff_r6;
  int unaff_r8;
  undefined4 unaff_r9;
  int *unaff_r10;
  int iVar7;
  int unaff_r11;
  
  do {
    func_0x00785150();
    iVar2 = **(int **)(unaff_r11 + -0x88);
    do {
      puVar3 = *(undefined4 **)(iVar2 + 0x5c);
      do {
        uVar5 = *puVar3;
        uVar4 = func_0x00fc0354(unaff_r11 + -0x34,0);
        if (((*(byte *)(*unaff_r10 + 0xbf) & 2) != 0) && (*(int *)(*unaff_r10 + 0x70) == 0)) {
          func_0x00785150();
        }
        unaff_r9 = func_0x027a4c40(unaff_r9,uVar5,uVar4,0);
        do {
          iVar2 = func_0x01d991d4(unaff_r11 + -0x48,*unaff_r6);
          if (iVar2 == 0) {
            iVar6 = *(int *)(unaff_r11 + -0xa8);
            iVar7 = *(int *)(unaff_r11 + -0xa0);
            iVar2 = *(int *)(unaff_r11 + -0xa4);
            *(undefined4 *)(*(int *)(unaff_r11 + -0xc0) + (unaff_r8 + 1) * 4) = 0x561;
            func_0x01d9919c(unaff_r11 + -0x48,**(undefined4 **)(_UNK_00c472d0 + 0xc47134));
            if (unaff_r8 == -2) {
              if (iVar2 == 0) goto LAB_00c47170;
            }
            else if ((iVar2 == 0) ||
                    (*(int *)(*(int *)(unaff_r11 + -0xc0) + (unaff_r8 + 1) * 4) == 0x561))
            goto LAB_00c47170;
            func_0x0079f670(iVar2,0,0);
LAB_00c47170:
            if (((*(byte *)(**(int **)(_UNK_00c472d4 + 0xc4717c) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(_UNK_00c472d4 + 0xc4717c) + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar2 = func_0x027af988(unaff_r9,0);
            if (iVar2 == 0) {
              if (((*(byte *)(**(int **)(_UNK_00c472d8 + 0xc471bc) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(_UNK_00c472d8 + 0xc471bc) + 0x70) == 0)) {
                func_0x00785150();
              }
              func_0x014ffb98(unaff_r9,0);
            }
            iVar2 = *(int *)(iVar7 + 0x758);
            if (iVar6 == 0) {
              func_0x0079f71c(0);
            }
            iVar6 = *(int *)(iVar6 + 0x14);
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
          iVar2 = func_0x01d9920c(unaff_r11 + -0x48,*unaff_r4);
          *(int *)(unaff_r11 + -0x34) = iVar2;
        } while (iVar2 == 0);
        if (((*(byte *)(**(int **)(unaff_r11 + -0x7c) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(unaff_r11 + -0x7c) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar2 = func_0x027af988(unaff_r9,0);
        puVar3 = *(undefined4 **)(unaff_r11 + -0x80);
      } while (iVar2 != 1);
      iVar2 = **(int **)(unaff_r11 + -0x84);
    } while (((*(byte *)(iVar2 + 0xbf) & 2) == 0) || (*(int *)(iVar2 + 0x70) != 0));
  } while( true );
}


