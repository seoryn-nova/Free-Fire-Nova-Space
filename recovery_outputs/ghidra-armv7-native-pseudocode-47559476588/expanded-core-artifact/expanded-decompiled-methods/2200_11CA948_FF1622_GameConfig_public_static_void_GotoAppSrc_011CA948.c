/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11CA948
 * Type: GameConfig
 * IL2CPP signature: public static void GotoAppSrc() { }
 * Ghidra function: FF1622_GameConfig_public_static_void_GotoAppSrc_011CA948
 * Function entry: 011ca948
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_void_GotoAppSrc_011CA948(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int unaff_r4;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  char *pcVar10;
  uint unaff_r6;
  undefined4 uVar11;
  int unaff_r7;
  undefined4 *puVar12;
  int unaff_r9;
  int *piVar13;
  undefined4 *puVar14;
  int unaff_r11;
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
    func_0x01399bf0(unaff_r4,unaff_r6,unaff_r7,*param_1);
    do {
      do {
        while( true ) {
          do {
            while( true ) {
              do {
                while( true ) {
                  while( true ) {
                    iVar1 = func_0x0216deb4();
                    if (iVar1 == 0) {
                      func_0x0216dd40(unaff_r11 + -0x30,**(undefined4 **)(_UNK_011cabc8 + 0x11ca96c)
                                     );
                      iVar1 = *(int *)(unaff_r9 + 8);
                      if (iVar1 == 0) {
                        func_0x0079f71c(0);
                      }
                      func_0x0139a070(&uStack00000050,iVar1,
                                      **(undefined4 **)(_UNK_011cac14 + 0x11caa1c));
                      puVar8 = *(undefined4 **)(_UNK_011cac18 + 0x11caa34);
                      puVar7 = *(undefined4 **)(_UNK_011cac20 + 0x11caa3c);
                      puVar12 = *(undefined4 **)(_UNK_011cac24 + 0x11caa44);
                      piVar13 = *(int **)(_UNK_011cac28 + 0x11caa4c);
                      puVar2 = *(undefined4 **)(_UNK_011cac2c + 0x11caa54);
                      puVar3 = *(undefined4 **)(_UNK_011cac30 + 0x11caa60);
                      puVar4 = *(undefined4 **)(_UNK_011cac34 + 0x11caa68);
                      piVar5 = *(int **)(_UNK_011cac38 + 0x11caa74);
                      puVar14 = *(undefined4 **)(_UNK_011cac3c + 0x11caa80);
                      while (iVar1 = func_0x02119da0(&uStack00000050,*puVar8), iVar1 != 0) {
                        func_0x02119f5c(&uStack00000040,&uStack00000050,*puVar7);
                        uVar9 = *puVar12;
                        *(undefined4 *)(unaff_r11 + -0x3c) = in_stack_00000044;
                        *(undefined4 *)(unaff_r11 + -0x40) = uStack00000040;
                        iVar1 = func_0x027f3ba4(unaff_r11 + -0x40,uVar9);
                        iVar6 = *piVar13;
                        if (**(int **)(iVar6 + 0x5c) == 0) {
                          uVar9 = func_0x007ade20(*puVar2);
                          func_0x02bcab98(uVar9,0,*puVar4,*puVar3);
                          **(undefined4 **)(*piVar5 + 0x5c) = uVar9;
                          iVar6 = *piVar5;
                        }
                        uVar9 = **(undefined4 **)(iVar6 + 0x5c);
                        if (iVar1 == 0) {
                          func_0x0079f71c(0);
                        }
                        func_0x01399ca4(iVar1,uVar9,*puVar14);
                      }
                      func_0x0211a230(&uStack00000050,**(undefined4 **)(_UNK_011cac1c + 0x11cab4c));
                      return;
                    }
                    unaff_r7 = func_0x0216df8c();
                    if (unaff_r7 == 0) {
                      func_0x0079f71c(0);
                    }
                    iVar1 = *(int *)(unaff_r7 + 0xc);
                    if (iVar1 == 3) break;
                    if (iVar1 == 0x32) {
                      iVar1 = *(int *)(unaff_r9 + 0x1c);
                      uVar9 = *(undefined4 *)(unaff_r7 + 0x28);
                      if (iVar1 == 0) {
                        func_0x0079f71c(0);
                      }
                      iVar1 = func_0x0139a07c(iVar1,uVar9,*in_stack_0000003c);
                      if (iVar1 == 0) {
                        iVar1 = *(int *)(unaff_r9 + 0x1c);
                        if (iVar1 == 0) {
                          func_0x0079f71c(0);
                        }
                        func_0x01399bf0(iVar1,uVar9,unaff_r7,*in_stack_00000030);
                      }
                    }
                    else if (iVar1 == 0x39) {
                      iVar1 = *(int *)(unaff_r9 + 0x18);
                      uVar9 = *(undefined4 *)(unaff_r7 + 0x28);
                      if (iVar1 == 0) {
                        func_0x0079f71c(0);
                      }
                      iVar1 = func_0x0139a07c(iVar1,uVar9,*in_stack_00000038);
                      if (iVar1 == 0) {
                        iVar1 = *(int *)(unaff_r9 + 0x18);
                        if (iVar1 == 0) {
                          func_0x0079f71c(0);
                        }
                        func_0x01399bf0(iVar1,uVar9,unaff_r7,*in_stack_0000002c);
                      }
                    }
                  }
                  pcVar10 = *(char **)(unaff_r7 + 0x28);
                  if ((char *)0x63 < pcVar10) break;
                  *(undefined4 *)(unaff_r11 + -0x34) = 0;
                  iVar1 = *(int *)(unaff_r9 + 8);
                  if (iVar1 == 0) {
                    func_0x0079f71c(0);
                  }
                  iVar1 = func_0x01399bfc(iVar1,pcVar10,unaff_r11 + -0x34,*in_stack_00000034);
                  if (iVar1 == 0) {
                    iVar1 = func_0x007ade20(*in_stack_00000028);
                    func_0x01399b6c(iVar1,*in_stack_00000020);
                    *(int *)(unaff_r11 + -0x34) = iVar1;
                    if (iVar1 == 0) {
                      func_0x0079f71c(0);
                    }
                    func_0x01399b54(iVar1,unaff_r7,*in_stack_0000001c);
                    iVar1 = *(int *)(unaff_r9 + 8);
                    uVar9 = *(undefined4 *)(unaff_r11 + -0x34);
                    uVar11 = *(undefined4 *)(unaff_r7 + 0x28);
                    if (iVar1 == 0) {
                      func_0x0079f71c(0);
                    }
                    func_0x01399bf0(iVar1,uVar11,uVar9,*in_stack_00000018);
                  }
                  else {
                    iVar1 = *(int *)(unaff_r11 + -0x34);
                    if (iVar1 == 0) {
                      func_0x0079f71c(0);
                    }
                    func_0x01399b54(iVar1,unaff_r7,*in_stack_00000024);
                  }
                }
              } while (pcVar10 == (char *)0x64);
              if ((char *)0x270f < pcVar10) break;
              iVar1 = *(int *)(unaff_r9 + 0xc);
              if (iVar1 == 0) {
                func_0x0079f71c(0);
              }
              iVar1 = func_0x0139a07c(iVar1,(uint)(pcVar10 + -1) / 100,*in_stack_00000014);
              if (iVar1 == 0) {
                iVar1 = *(int *)(unaff_r9 + 0xc);
                if (iVar1 == 0) {
                  func_0x0079f71c(0);
                }
                func_0x01399bf0(iVar1,(uint)(pcVar10 + -1) / 100,unaff_r7,*in_stack_00000010);
              }
            }
          } while (pcVar10 == (char *)0x2710);
          if ("EPSt13_Rb_tree_nodeIS3_E" < pcVar10) break;
          iVar1 = *(int *)(unaff_r9 + 0x10);
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          iVar1 = func_0x0139a07c(iVar1,(uint)(pcVar10 + -1) / 10000,*in_stack_0000000c);
          if (iVar1 == 0) {
            iVar1 = *(int *)(unaff_r9 + 0x10);
            if (iVar1 == 0) {
              func_0x0079f71c(0);
            }
            func_0x01399bf0(iVar1,(uint)(pcVar10 + -1) / 10000,unaff_r7,*in_stack_00000004);
          }
        }
      } while ((pcVar10 == "PSt13_Rb_tree_nodeIS3_E") ||
              ((char *)((int)&__DT_REL[0x1b2c6].r_info + 3) < pcVar10));
      iVar1 = *(int *)(unaff_r9 + 0x14);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      unaff_r6 = (uint)(pcVar10 + -1) / 100000;
      iVar1 = func_0x0139a07c(iVar1,unaff_r6,*in_stack_00000008);
    } while (iVar1 != 0);
    unaff_r4 = *(int *)(unaff_r9 + 0x14);
    if (unaff_r4 == 0) {
      func_0x0079f71c(0);
    }
    param_1 = in_stack_00000000;
  } while( true );
}


