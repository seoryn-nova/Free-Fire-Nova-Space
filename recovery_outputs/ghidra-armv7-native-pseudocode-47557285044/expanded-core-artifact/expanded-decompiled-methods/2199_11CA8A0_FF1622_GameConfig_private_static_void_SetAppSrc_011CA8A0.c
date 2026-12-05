/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11CA8A0
 * Type: GameConfig
 * IL2CPP signature: private static void SetAppSrc() { }
 * Ghidra function: FF1622_GameConfig_private_static_void_SetAppSrc_011CA8A0
 * Function entry: 011ca8a0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_private_static_void_SetAppSrc_011CA8A0(void)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  Elf32_Rel *pEVar11;
  uint unaff_r6;
  undefined4 uVar12;
  int unaff_r7;
  undefined4 *puVar13;
  int unaff_r9;
  int *piVar14;
  undefined4 *puVar15;
  int unaff_r11;
  undefined1 in_ZR;
  undefined4 *in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined4 *in_stack_00000008;
  undefined4 *in_stack_0000000c;
  undefined4 *in_stack_00000010;
  undefined4 *in_stack_00000014;
  undefined4 *in_stack_00000018;
  undefined4 *in_stack_0000001c;
  undefined4 *in_stack_00000020;
  undefined4 *in_stack_00000024;
  undefined4 *in_stack_00000028;
  undefined4 *in_stack_0000002c;
  undefined4 *in_stack_00000030;
  undefined4 *in_stack_00000034;
  undefined4 *in_stack_00000038;
  undefined4 *in_stack_0000003c;
  undefined4 uStack00000040;
  undefined4 in_stack_00000044;
  undefined1 uStack00000050;
  
  do {
    if ((bool)in_ZR) {
      iVar7 = *(int *)(unaff_r9 + 0x10);
      if (iVar7 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01399bf0(iVar7,unaff_r6,unaff_r7,*in_stack_00000004);
    }
    while( true ) {
      do {
        while( true ) {
          do {
            while( true ) {
              while( true ) {
                iVar7 = func_0x0216deb4();
                if (iVar7 == 0) {
                  func_0x0216dd40(unaff_r11 + -0x30,**(undefined4 **)(_UNK_011cabc8 + 0x11ca96c));
                  iVar7 = *(int *)(unaff_r9 + 8);
                  if (iVar7 == 0) {
                    func_0x0079f71c(0);
                  }
                  func_0x0139a070(&uStack00000050,iVar7,**(undefined4 **)(_UNK_011cac14 + 0x11caa1c)
                                 );
                  puVar9 = *(undefined4 **)(_UNK_011cac18 + 0x11caa34);
                  puVar8 = *(undefined4 **)(_UNK_011cac20 + 0x11caa3c);
                  puVar13 = *(undefined4 **)(_UNK_011cac24 + 0x11caa44);
                  piVar14 = *(int **)(_UNK_011cac28 + 0x11caa4c);
                  puVar2 = *(undefined4 **)(_UNK_011cac2c + 0x11caa54);
                  puVar3 = *(undefined4 **)(_UNK_011cac30 + 0x11caa60);
                  puVar4 = *(undefined4 **)(_UNK_011cac34 + 0x11caa68);
                  piVar5 = *(int **)(_UNK_011cac38 + 0x11caa74);
                  puVar15 = *(undefined4 **)(_UNK_011cac3c + 0x11caa80);
                  while (iVar7 = func_0x02119da0(&uStack00000050,*puVar9), iVar7 != 0) {
                    func_0x02119f5c(&uStack00000040,&uStack00000050,*puVar8);
                    uVar10 = *puVar13;
                    *(undefined4 *)(unaff_r11 + -0x3c) = in_stack_00000044;
                    *(undefined4 *)(unaff_r11 + -0x40) = uStack00000040;
                    iVar7 = func_0x027f3ba4(unaff_r11 + -0x40,uVar10);
                    iVar6 = *piVar14;
                    if (**(int **)(iVar6 + 0x5c) == 0) {
                      uVar10 = func_0x007ade20(*puVar2);
                      func_0x02bcab98(uVar10,0,*puVar4,*puVar3);
                      **(undefined4 **)(*piVar5 + 0x5c) = uVar10;
                      iVar6 = *piVar5;
                    }
                    uVar10 = **(undefined4 **)(iVar6 + 0x5c);
                    if (iVar7 == 0) {
                      func_0x0079f71c(0);
                    }
                    func_0x01399ca4(iVar7,uVar10,*puVar15);
                  }
                  func_0x0211a230(&uStack00000050,**(undefined4 **)(_UNK_011cac1c + 0x11cab4c));
                  return;
                }
                unaff_r7 = func_0x0216df8c();
                if (unaff_r7 == 0) {
                  func_0x0079f71c(0);
                }
                iVar7 = *(int *)(unaff_r7 + 0xc);
                if (iVar7 == 3) break;
                if (iVar7 == 0x32) {
                  iVar7 = *(int *)(unaff_r9 + 0x1c);
                  uVar10 = *(undefined4 *)(unaff_r7 + 0x28);
                  if (iVar7 == 0) {
                    func_0x0079f71c(0);
                  }
                  iVar7 = func_0x0139a07c(iVar7,uVar10,*in_stack_0000003c);
                  if (iVar7 == 0) {
                    iVar7 = *(int *)(unaff_r9 + 0x1c);
                    if (iVar7 == 0) {
                      func_0x0079f71c(0);
                    }
                    func_0x01399bf0(iVar7,uVar10,unaff_r7,*in_stack_00000030);
                  }
                }
                else if (iVar7 == 0x39) {
                  iVar7 = *(int *)(unaff_r9 + 0x18);
                  uVar10 = *(undefined4 *)(unaff_r7 + 0x28);
                  if (iVar7 == 0) {
                    func_0x0079f71c(0);
                  }
                  iVar7 = func_0x0139a07c(iVar7,uVar10,*in_stack_00000038);
                  if (iVar7 == 0) {
                    iVar7 = *(int *)(unaff_r9 + 0x18);
                    if (iVar7 == 0) {
                      func_0x0079f71c(0);
                    }
                    func_0x01399bf0(iVar7,uVar10,unaff_r7,*in_stack_0000002c);
                  }
                }
              }
              pEVar11 = *(Elf32_Rel **)(unaff_r7 + 0x28);
              if ((Elf32_Rel *)0x63 < pEVar11) break;
              *(undefined4 *)(unaff_r11 + -0x34) = 0;
              iVar7 = *(int *)(unaff_r9 + 8);
              if (iVar7 == 0) {
                func_0x0079f71c(0);
              }
              iVar7 = func_0x01399bfc(iVar7,pEVar11,unaff_r11 + -0x34,*in_stack_00000034);
              if (iVar7 == 0) {
                iVar7 = func_0x007ade20(*in_stack_00000028);
                func_0x01399b6c(iVar7,*in_stack_00000020);
                *(int *)(unaff_r11 + -0x34) = iVar7;
                if (iVar7 == 0) {
                  func_0x0079f71c(0);
                }
                func_0x01399b54(iVar7,unaff_r7,*in_stack_0000001c);
                iVar7 = *(int *)(unaff_r9 + 8);
                uVar10 = *(undefined4 *)(unaff_r11 + -0x34);
                uVar12 = *(undefined4 *)(unaff_r7 + 0x28);
                if (iVar7 == 0) {
                  func_0x0079f71c(0);
                }
                func_0x01399bf0(iVar7,uVar12,uVar10,*in_stack_00000018);
              }
              else {
                iVar7 = *(int *)(unaff_r11 + -0x34);
                if (iVar7 == 0) {
                  func_0x0079f71c(0);
                }
                func_0x01399b54(iVar7,unaff_r7,*in_stack_00000024);
              }
            }
          } while (pEVar11 == (Elf32_Rel *)0x64);
          if ((Elf32_Rel *)0x270f < pEVar11) break;
          iVar7 = *(int *)(unaff_r9 + 0xc);
          if (iVar7 == 0) {
            func_0x0079f71c(0);
          }
          uVar1 = (uint)((int)&pEVar11[-1].r_info + 3) / 100;
          iVar7 = func_0x0139a07c(iVar7,uVar1,*in_stack_00000014);
          if (iVar7 == 0) {
            iVar7 = *(int *)(unaff_r9 + 0xc);
            if (iVar7 == 0) {
              func_0x0079f71c(0);
            }
            func_0x01399bf0(iVar7,uVar1,unaff_r7,*in_stack_00000010);
          }
        }
      } while (pEVar11 == (Elf32_Rel *)0x2710);
      if (pEVar11 < (Elf32_Rel *)0x186a0) break;
      if ((pEVar11 != (Elf32_Rel *)0x186a0) && (pEVar11 < __DT_REL + 0x1b2c7)) {
        iVar7 = *(int *)(unaff_r9 + 0x14);
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = (uint)((int)&pEVar11[-1].r_info + 3) / 100000;
        iVar7 = func_0x0139a07c(iVar7,uVar1,*in_stack_00000008);
        if (iVar7 == 0) {
          iVar7 = *(int *)(unaff_r9 + 0x14);
          if (iVar7 == 0) {
            func_0x0079f71c(0);
          }
          func_0x01399bf0(iVar7,uVar1,unaff_r7,*in_stack_00000000);
        }
      }
    }
    iVar7 = *(int *)(unaff_r9 + 0x10);
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    unaff_r6 = (uint)((int)&pEVar11[-1].r_info + 3) / 10000;
    iVar7 = func_0x0139a07c(iVar7,unaff_r6,*in_stack_0000000c);
    in_ZR = iVar7 == 0;
  } while( true );
}


