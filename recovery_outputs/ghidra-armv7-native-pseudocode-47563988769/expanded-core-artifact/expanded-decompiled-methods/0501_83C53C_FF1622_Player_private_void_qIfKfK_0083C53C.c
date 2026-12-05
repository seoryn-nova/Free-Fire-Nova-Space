/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x83C53C
 * Type: Player
 * IL2CPP signature: private void qIfKfK(float }x[tOF, float OsUltaA) { }
 * Ghidra function: FF1622_Player_private_void_qIfKfK_0083C53C
 * Function entry: 0083c53c
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


void FF1622_Player_private_void_qIfKfK_0083C53C(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int unaff_r4;
  undefined4 uVar9;
  int unaff_r5;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int unaff_r9;
  int unaff_r11;
  bool bVar13;
  undefined4 uStack00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  
  func_0x00785150();
  iVar4 = func_0x00bcdf38();
  bVar13 = iVar4 == 1;
  if (bVar13) {
    iVar4 = *(int *)(unaff_r9 + 0x26c);
  }
  if (bVar13 && iVar4 == 0x68) {
    if (unaff_r4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00f0bbbc(unaff_r11 + -0x48);
    uVar9 = *(undefined4 *)(unaff_r9 + 0x270);
    if (((*(byte *)(**(int **)(iRam0083c854 + 0x83c590) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0083c854 + 0x83c590) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x008a5ce8(&uStack00000040,uVar9,0);
    iVar5 = func_0x008a5d40(*(undefined4 *)(unaff_r11 + -0x48),*(undefined4 *)(unaff_r11 + -0x44),
                            *(undefined4 *)(unaff_r11 + -0x40),*(undefined4 *)(unaff_r11 + -0x3c));
    iVar4 = iRam0083c858;
    if (iVar5 == 1) {
      *(undefined4 *)(unaff_r9 + 0x26c) = 0;
      piVar6 = *(int **)(iVar4 + 0x83c63c);
      *(undefined4 *)(unaff_r9 + 0x270) = 0;
      if (((*(byte *)(*piVar6 + 0xbf) & 2) != 0) && (*(int *)(*piVar6 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar4 = func_0x011c1d94(0);
      uVar9 = func_0x007b3b9c(**(undefined4 **)(iRam0083c85c + 0x83c674),0);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f6eac0(iVar4,0x34,uVar9,0);
    }
  }
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = func_0x0280a20c();
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = func_0x02090a88(iVar4,**(undefined4 **)(iRam0083aa58 + 0x839ab0));
  if (((*(byte *)(**(int **)(iRam0083aa5c + 0x839ac8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam0083aa5c + 0x839ac8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x00bcdfc8(iVar4,0,0);
  if (iVar5 != 0) {
    return;
  }
  if (iVar4 == 0) {
    func_0x0079f71c(0);
    iVar5 = func_0x00d3ed8c(0,0);
    func_0x0079f71c(0);
  }
  else {
    iVar5 = func_0x00d3ed8c(iVar4,0);
  }
  iVar1 = func_0x00d3ee2c(iVar4,0);
  iVar4 = *(int *)(unaff_r9 + 0x26c);
  bVar13 = iVar4 == iVar5;
  if (bVar13) {
    iVar4 = *(int *)(unaff_r9 + 0x270);
  }
  if (!bVar13 || iVar4 != iVar1) {
    iVar4 = *(int *)(unaff_r9 + 0x278);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    iVar8 = unaff_r11 + -0x30;
    func_0x00bce0d0(iVar8,iVar4,**(undefined4 **)(iRam0083ab88 + 0x839b98));
    puVar12 = *(undefined4 **)(iRam0083ab8c + 0x839bac);
    puVar10 = *(undefined4 **)(iRam0083ab90 + 0x839bb4);
    do {
      iVar4 = func_0x0216deb4(iVar8,*puVar12);
      if (iVar4 == 0) goto LAB_00839c24;
      iVar4 = func_0x0216df8c(iVar8,*puVar10);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = *(int *)(iVar4 + 8);
      bVar13 = iVar2 != iVar5;
      if (!bVar13) {
        iVar2 = *(int *)(iVar4 + 0xc);
      }
    } while (bVar13 || iVar2 != iVar1);
    iVar5 = *(int *)(unaff_r9 + 0x278);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce700(iVar5,iVar4,**(undefined4 **)(iRam0083ab94 + 0x839c18));
LAB_00839c24:
    func_0x0216dd40(unaff_r11 + -0x30,**(undefined4 **)(iRam0083ab98 + 0x839c30));
    return;
  }
  if (iVar5 == 0 || iVar1 == 0) {
    return;
  }
  iVar5 = func_0x00809b00();
  iVar4 = iRam0083ab9c;
  if (iVar5 != 1) goto LAB_00839da0;
  if (*(char *)(unaff_r9 + 0x298) != '\0') {
    *(undefined1 *)(unaff_r9 + 0x298) = 0;
    if (((*(byte *)(**(int **)(iVar4 + 0x839c9c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar4 + 0x839c9c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x011c1d94(0);
    uVar9 = func_0x007b3b9c(**(undefined4 **)(iRam0083aba0 + 0x839cd4),0);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar4,0x34,uVar9,0);
  }
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = func_0x0280aa5c();
  if (iVar4 == 1) {
    if (((*(byte *)(**(int **)(iRam0083acdc + 0x839d3c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0083acdc + 0x839d3c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x011c1d94(0);
    uVar9 = func_0x007b3b9c(**(undefined4 **)(iRam0083ace0 + 0x839d74),0);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar4,0x157,uVar9,0);
    goto LAB_00839da0;
  }
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = func_0x0280aa5c();
  if (iVar4 == 1) {
    if (((*(byte *)(**(int **)(iRam0083ad9c + 0x839e1c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0083ad9c + 0x839e1c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x011dc554(0);
    uVar9 = *(undefined4 *)(unaff_r9 + 0x26c);
    uVar11 = *(undefined4 *)(unaff_r9 + 0x270);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    piVar6 = (int *)func_0x0119da60(iVar4,uVar9,uVar11,0);
    if (((*(byte *)(**(int **)(iRam0083ae28 + 0x839e84) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0083ae28 + 0x839e84) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x00bcdf38(piVar6,0,0);
    if (iVar4 != 1) goto LAB_00839da0;
    piVar3 = (int *)0x0;
    if (piVar6 != (int *)0x0) {
      uVar7 = (uint)*(byte *)(**(int **)(iRam0083ae2c + 0x839ed4) + 0xb8);
      if (uVar7 <= *(byte *)(*piVar6 + 0xb8)) {
        if (*(int *)(*(int *)(*piVar6 + 100) + uVar7 * 4 + -4) !=
            **(int **)(iRam0083ae2c + 0x839ed4)) {
          piVar6 = (int *)0x0;
        }
        piVar3 = piVar6;
      }
    }
    if (((*(byte *)(**(int **)(iRam0083aef8 + 0x839f08) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0083aef8 + 0x839f08) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x00bcdf38(piVar3,0,0);
    if (iVar4 != 1) goto LAB_00839da0;
    if (piVar3 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    uVar7 = func_0x01676cd8(piVar3,0);
    if ((0xb < uVar7) || ((1 << (uVar7 & 0xff) & 0x980U) == 0)) goto LAB_00839da0;
  }
  else {
    if (unaff_r5 == 0) {
      func_0x0079f71c(0);
    }
    iVar4 = func_0x0280aa5c();
    if (iVar4 != 1) {
      if (unaff_r5 == 0) {
        func_0x0079f71c(0);
      }
      iVar4 = func_0x0280aa5c();
      if (iVar4 != 1) {
        if (unaff_r5 == 0) {
          func_0x0079f71c(0);
        }
        iVar4 = func_0x0280aa5c();
        if (iVar4 == 1) {
          if (((*(byte *)(**(int **)(iRam0083b198 + 0x83a3bc) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(iRam0083b198 + 0x83a3bc) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar4 = func_0x011dc554(0);
          uVar9 = *(undefined4 *)(unaff_r9 + 0x26c);
          uVar11 = *(undefined4 *)(unaff_r9 + 0x270);
          if (iVar4 == 0) {
            func_0x0079f71c(0);
          }
          piVar6 = (int *)func_0x0119da60(iVar4,uVar9,uVar11,0);
          if (((*(byte *)(**(int **)(iRam0083b3d0 + 0x83a424) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(iRam0083b3d0 + 0x83a424) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar4 = func_0x00bcdf38(piVar6,0,0);
          if (iVar4 == 1) {
            piVar3 = (int *)0x0;
            if (piVar6 != (int *)0x0) {
              uVar7 = (uint)*(byte *)(**(int **)(iRam0083b3d4 + 0x83a474) + 0xb8);
              if (uVar7 <= *(byte *)(*piVar6 + 0xb8)) {
                if (*(int *)(*(int *)(*piVar6 + 100) + uVar7 * 4 + -4) !=
                    **(int **)(iRam0083b3d4 + 0x83a474)) {
                  piVar6 = (int *)0x0;
                }
                piVar3 = piVar6;
              }
            }
            if (((*(byte *)(**(int **)(iRam0083b3d8 + 0x83a4a8) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(iRam0083b3d8 + 0x83a4a8) + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar4 = func_0x00bcdf38(piVar3,0,0);
            if (iVar4 == 1) {
              func_0x0083d59c();
            }
          }
        }
        else {
          if (unaff_r5 == 0) {
            func_0x0079f71c(0);
          }
          iVar4 = func_0x0280aa5c();
          if (iVar4 == 1) {
            if (((*(byte *)(**(int **)(iRam0083b3e0 + 0x83a530) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(iRam0083b3e0 + 0x83a530) + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar4 = func_0x011dc554(0);
            uVar9 = *(undefined4 *)(unaff_r9 + 0x26c);
            uVar11 = *(undefined4 *)(unaff_r9 + 0x270);
            if (iVar4 == 0) {
              func_0x0079f71c(0);
            }
            piVar6 = (int *)func_0x0119da60(iVar4,uVar9,uVar11,0);
            if (((*(byte *)(**(int **)(iRam0083b3e4 + 0x83a598) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(iRam0083b3e4 + 0x83a598) + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar4 = func_0x00bcdf38(piVar6,0,0);
            if (iVar4 == 1) {
              piVar3 = (int *)0x0;
              if (piVar6 != (int *)0x0) {
                uVar7 = (uint)*(byte *)(**(int **)(iRam0083b3e8 + 0x83a5e8) + 0xb8);
                if (uVar7 <= *(byte *)(*piVar6 + 0xb8)) {
                  if (*(int *)(*(int *)(*piVar6 + 100) + uVar7 * 4 + -4) !=
                      **(int **)(iRam0083b3e8 + 0x83a5e8)) {
                    piVar6 = (int *)0x0;
                  }
                  piVar3 = piVar6;
                }
              }
              if (((*(byte *)(**(int **)(iRam0083b600 + 0x83a61c) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(iRam0083b600 + 0x83a61c) + 0x70) == 0)) {
                func_0x00785150();
              }
              iVar4 = func_0x00bcdf38(piVar3,0,0);
              if (iVar4 == 1) {
                func_0x0083d65c();
              }
            }
          }
          else {
            if (unaff_r5 == 0) {
              func_0x0079f71c(0);
            }
            iVar4 = func_0x0280aa5c();
            if (iVar4 == 1) {
              if (((*(byte *)(**(int **)(iRam0083b618 + 0x83a794) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(iRam0083b618 + 0x83a794) + 0x70) == 0)) {
                func_0x00785150();
              }
              iVar4 = func_0x011dc554(0);
              uVar9 = *(undefined4 *)(unaff_r9 + 0x26c);
              uVar11 = *(undefined4 *)(unaff_r9 + 0x270);
              if (iVar4 == 0) {
                func_0x0079f71c(0);
              }
              piVar6 = (int *)func_0x0119da60(iVar4,uVar9,uVar11,0);
              if (((*(byte *)(**(int **)(iRam0083b61c + 0x83a7fc) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(iRam0083b61c + 0x83a7fc) + 0x70) == 0)) {
                func_0x00785150();
              }
              iVar4 = func_0x00bcdf38(piVar6,0,0);
              if (iVar4 == 1) {
                piVar3 = (int *)0x0;
                if (piVar6 != (int *)0x0) {
                  uVar7 = (uint)*(byte *)(**(int **)(iRam0083b620 + 0x83a84c) + 0xb8);
                  if (uVar7 <= *(byte *)(*piVar6 + 0xb8)) {
                    if (*(int *)(*(int *)(*piVar6 + 100) + uVar7 * 4 + -4) !=
                        **(int **)(iRam0083b620 + 0x83a84c)) {
                      piVar6 = (int *)0x0;
                    }
                    piVar3 = piVar6;
                  }
                }
                if (((*(byte *)(**(int **)(iRam0083b624 + 0x83a880) + 0xbf) & 2) != 0) &&
                   (*(int *)(**(int **)(iRam0083b624 + 0x83a880) + 0x70) == 0)) {
                  func_0x00785150();
                }
                iVar4 = func_0x00bcdf38(piVar3,0,0);
                if (iVar4 == 1) {
                  func_0x0083d71c();
                }
              }
            }
            else {
              if (unaff_r5 == 0) {
                func_0x0079f71c(0);
              }
              iVar4 = func_0x0280aa5c();
              bVar13 = iVar4 == 1;
              if (bVar13) {
                iVar4 = *(int *)(unaff_r9 + 0x94);
              }
              if (bVar13 && iVar4 == 1) {
                if (((*(byte *)(**(int **)(iRam0083bb7c + 0x83abb0) + 0xbf) & 2) != 0) &&
                   (*(int *)(**(int **)(iRam0083bb7c + 0x83abb0) + 0x70) == 0)) {
                  func_0x00785150();
                }
                iVar4 = func_0x011dc554(0);
                uVar9 = *(undefined4 *)(unaff_r9 + 0x26c);
                uVar11 = *(undefined4 *)(unaff_r9 + 0x270);
                if (iVar4 == 0) {
                  func_0x0079f71c(0);
                }
                piVar6 = (int *)func_0x0119da60(iVar4,uVar9,uVar11,0);
                if (((*(byte *)(**(int **)(iRam0083bb80 + 0x83ac18) + 0xbf) & 2) != 0) &&
                   (*(int *)(**(int **)(iRam0083bb80 + 0x83ac18) + 0x70) == 0)) {
                  func_0x00785150();
                }
                iVar4 = func_0x00bcdf38(piVar6,0,0);
                if (iVar4 == 1) {
                  piVar3 = (int *)0x0;
                  if (piVar6 != (int *)0x0) {
                    uVar7 = (uint)*(byte *)(**(int **)(iRam0083bb84 + 0x83ac68) + 0xb8);
                    if (uVar7 <= *(byte *)(*piVar6 + 0xb8)) {
                      if (*(int *)(*(int *)(*piVar6 + 100) + uVar7 * 4 + -4) !=
                          **(int **)(iRam0083bb84 + 0x83ac68)) {
                        piVar6 = (int *)0x0;
                      }
                      piVar3 = piVar6;
                    }
                  }
                  if (((*(byte *)(**(int **)(iRam0083bb88 + 0x83ac9c) + 0xbf) & 2) != 0) &&
                     (*(int *)(**(int **)(iRam0083bb88 + 0x83ac9c) + 0x70) == 0)) {
                    func_0x00785150();
                  }
                  iVar4 = func_0x00bcdf38(piVar3,0,0);
                  if (iVar4 == 1) {
                    func_0x0083d7ec();
                  }
                }
              }
              else {
                if (unaff_r5 == 0) {
                  func_0x0079f71c(0);
                }
                iVar4 = func_0x0280aa5c();
                if (iVar4 == 1) {
                  func_0x0083d8ac();
                }
              }
            }
          }
        }
        goto LAB_00839da0;
      }
      if (((*(byte *)(**(int **)(iRam0083b0a4 + 0x83a0f0) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam0083b0a4 + 0x83a0f0) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar4 = func_0x011dc554(0);
      uVar9 = *(undefined4 *)(unaff_r9 + 0x26c);
      uVar11 = *(undefined4 *)(unaff_r9 + 0x270);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      piVar6 = (int *)func_0x0119da60(iVar4,uVar9,uVar11,0);
      if (piVar6 == (int *)0x0) {
LAB_0083a188:
        func_0x0079f71c(0);
        piVar6 = (int *)0x0;
      }
      else {
        uVar7 = (uint)*(byte *)(**(int **)(iRam0083b0a8 + 0x83a164) + 0xb8);
        if ((*(byte *)(*piVar6 + 0xb8) < uVar7) ||
           (*(int *)(*(int *)(*piVar6 + 100) + uVar7 * 4 + -4) !=
            **(int **)(iRam0083b0a8 + 0x83a164))) goto LAB_0083a188;
      }
      func_0x0169c3c0(piVar6,0,0);
      goto LAB_00839da0;
    }
    if (((*(byte *)(**(int **)(iRam0083af00 + 0x839fc4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0083af00 + 0x839fc4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x011dc554(0);
    uVar9 = *(undefined4 *)(unaff_r9 + 0x26c);
    uVar11 = *(undefined4 *)(unaff_r9 + 0x270);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    piVar3 = (int *)func_0x0119da60(iVar4,uVar9,uVar11,0);
    piVar6 = (int *)0x0;
    if (piVar3 != (int *)0x0) {
      uVar7 = (uint)*(byte *)(**(int **)(iRam0083afd0 + 0x83a038) + 0xb8);
      if (uVar7 <= *(byte *)(*piVar3 + 0xb8)) {
        if (*(int *)(*(int *)(*piVar3 + 100) + uVar7 * 4 + -4) !=
            **(int **)(iRam0083afd0 + 0x83a038)) {
          piVar3 = (int *)0x0;
        }
        piVar6 = piVar3;
      }
    }
    if (((*(byte *)(**(int **)(iRam0083afd4 + 0x83a06c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0083afd4 + 0x83a06c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x00bcdf38(piVar6,0,0);
    if (iVar4 != 1) goto LAB_00839da0;
  }
  func_0x0083d4dc();
LAB_00839da0:
  *(undefined4 *)(unaff_r9 + 0x26c) = 0;
  *(undefined4 *)(unaff_r9 + 0x270) = 0;
  func_0x0083d96c();
  func_0x0083dac8();
  return;
}


