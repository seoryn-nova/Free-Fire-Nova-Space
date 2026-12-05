/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x83B108
 * Type: Player
 * IL2CPP signature: private void `}lMshs(float }x[tOF, float OsUltaA) { }
 * Ghidra function: FF1622_Player_private_void_lMshs_0083B108
 * Function entry: 0083b108
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_lMshs_0083B108(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int unaff_r5;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int unaff_r9;
  int unaff_r11;
  bool bVar13;
  
  iVar6 = func_0x020903f4();
  if (((*(byte *)(**(int **)(_UNK_0083c0cc + 0x83b120) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0083c0cc + 0x83b120) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar7 = func_0x00bcdf38(iVar6,0,0);
  if (iVar7 == 1) {
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01689e10(iVar6,0);
  }
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = func_0x0280a20c();
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = func_0x02090a88(iVar6,**(undefined4 **)(_UNK_0083aa58 + 0x839ab0));
  if (((*(byte *)(**(int **)(_UNK_0083aa5c + 0x839ac8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0083aa5c + 0x839ac8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar7 = func_0x00bcdfc8(iVar6,0,0);
  if (iVar7 != 0) {
    return;
  }
  if (iVar6 == 0) {
    func_0x0079f71c(0);
    iVar7 = func_0x00d3ed8c(0,0);
    func_0x0079f71c(0);
  }
  else {
    iVar7 = func_0x00d3ed8c(iVar6,0);
  }
  iVar1 = func_0x00d3ee2c(iVar6,0);
  iVar6 = *(int *)(unaff_r9 + 0x26c);
  bVar13 = iVar6 == iVar7;
  if (bVar13) {
    iVar6 = *(int *)(unaff_r9 + 0x270);
  }
  if (!bVar13 || iVar6 != iVar1) {
    iVar6 = *(int *)(unaff_r9 + 0x278);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar9 = unaff_r11 + -0x30;
    func_0x00bce0d0(iVar9,iVar6,**(undefined4 **)(_UNK_0083ab88 + 0x839b98));
    puVar12 = *(undefined4 **)(_UNK_0083ab8c + 0x839bac);
    puVar10 = *(undefined4 **)(_UNK_0083ab90 + 0x839bb4);
    do {
      iVar6 = func_0x0216deb4(iVar9,*puVar12);
      if (iVar6 == 0) goto LAB_00839c24;
      iVar6 = func_0x0216df8c(iVar9,*puVar10);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = *(int *)(iVar6 + 8);
      bVar13 = iVar2 != iVar7;
      if (!bVar13) {
        iVar2 = *(int *)(iVar6 + 0xc);
      }
    } while (bVar13 || iVar2 != iVar1);
    iVar7 = *(int *)(unaff_r9 + 0x278);
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce700(iVar7,iVar6,**(undefined4 **)(_UNK_0083ab94 + 0x839c18));
LAB_00839c24:
    func_0x0216dd40(unaff_r11 + -0x30,**(undefined4 **)(_UNK_0083ab98 + 0x839c30));
    return;
  }
  if (iVar7 == 0 || iVar1 == 0) {
    return;
  }
  iVar7 = func_0x00809b00();
  iVar6 = _UNK_0083ab9c;
  if (iVar7 != 1) goto LAB_00839da0;
  if (*(char *)(unaff_r9 + 0x298) != '\0') {
    *(undefined1 *)(unaff_r9 + 0x298) = 0;
    if (((*(byte *)(**(int **)(iVar6 + 0x839c9c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar6 + 0x839c9c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar6 = func_0x011c1d94(0);
    uVar3 = func_0x007b3b9c(**(undefined4 **)(_UNK_0083aba0 + 0x839cd4),0);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar6,0x34,uVar3,0);
  }
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = func_0x0280aa5c();
  if (iVar6 == 1) {
    if (((*(byte *)(**(int **)(_UNK_0083acdc + 0x839d3c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0083acdc + 0x839d3c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar6 = func_0x011c1d94(0);
    uVar3 = func_0x007b3b9c(**(undefined4 **)(_UNK_0083ace0 + 0x839d74),0);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar6,0x157,uVar3,0);
    goto LAB_00839da0;
  }
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = func_0x0280aa5c();
  if (iVar6 == 1) {
    if (((*(byte *)(**(int **)(_UNK_0083ad9c + 0x839e1c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0083ad9c + 0x839e1c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar6 = func_0x011dc554(0);
    uVar3 = *(undefined4 *)(unaff_r9 + 0x26c);
    uVar11 = *(undefined4 *)(unaff_r9 + 0x270);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    piVar4 = (int *)func_0x0119da60(iVar6,uVar3,uVar11,0);
    if (((*(byte *)(**(int **)(_UNK_0083ae28 + 0x839e84) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0083ae28 + 0x839e84) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar6 = func_0x00bcdf38(piVar4,0,0);
    if (iVar6 != 1) goto LAB_00839da0;
    piVar5 = (int *)0x0;
    if (piVar4 != (int *)0x0) {
      uVar8 = (uint)*(byte *)(**(int **)(_UNK_0083ae2c + 0x839ed4) + 0xb8);
      if (uVar8 <= *(byte *)(*piVar4 + 0xb8)) {
        if (*(int *)(*(int *)(*piVar4 + 100) + uVar8 * 4 + -4) !=
            **(int **)(_UNK_0083ae2c + 0x839ed4)) {
          piVar4 = (int *)0x0;
        }
        piVar5 = piVar4;
      }
    }
    if (((*(byte *)(**(int **)(_UNK_0083aef8 + 0x839f08) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0083aef8 + 0x839f08) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar6 = func_0x00bcdf38(piVar5,0,0);
    if (iVar6 != 1) goto LAB_00839da0;
    if (piVar5 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    uVar8 = func_0x01676cd8(piVar5,0);
    if ((0xb < uVar8) || ((1 << (uVar8 & 0xff) & 0x980U) == 0)) goto LAB_00839da0;
  }
  else {
    if (unaff_r5 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = func_0x0280aa5c();
    if (iVar6 != 1) {
      if (unaff_r5 == 0) {
        func_0x0079f71c(0);
      }
      iVar6 = func_0x0280aa5c();
      if (iVar6 != 1) {
        if (unaff_r5 == 0) {
          func_0x0079f71c(0);
        }
        iVar6 = func_0x0280aa5c();
        if (iVar6 == 1) {
          if (((*(byte *)(**(int **)(_UNK_0083b198 + 0x83a3bc) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_0083b198 + 0x83a3bc) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar6 = func_0x011dc554(0);
          uVar3 = *(undefined4 *)(unaff_r9 + 0x26c);
          uVar11 = *(undefined4 *)(unaff_r9 + 0x270);
          if (iVar6 == 0) {
            func_0x0079f71c(0);
          }
          piVar4 = (int *)func_0x0119da60(iVar6,uVar3,uVar11,0);
          if (((*(byte *)(**(int **)(_UNK_0083b3d0 + 0x83a424) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_0083b3d0 + 0x83a424) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar6 = func_0x00bcdf38(piVar4,0,0);
          if (iVar6 == 1) {
            piVar5 = (int *)0x0;
            if (piVar4 != (int *)0x0) {
              uVar8 = (uint)*(byte *)(**(int **)(_UNK_0083b3d4 + 0x83a474) + 0xb8);
              if (uVar8 <= *(byte *)(*piVar4 + 0xb8)) {
                if (*(int *)(*(int *)(*piVar4 + 100) + uVar8 * 4 + -4) !=
                    **(int **)(_UNK_0083b3d4 + 0x83a474)) {
                  piVar4 = (int *)0x0;
                }
                piVar5 = piVar4;
              }
            }
            if (((*(byte *)(**(int **)(_UNK_0083b3d8 + 0x83a4a8) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(_UNK_0083b3d8 + 0x83a4a8) + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar6 = func_0x00bcdf38(piVar5,0,0);
            if (iVar6 == 1) {
              func_0x0083d59c();
            }
          }
        }
        else {
          if (unaff_r5 == 0) {
            func_0x0079f71c(0);
          }
          iVar6 = func_0x0280aa5c();
          if (iVar6 == 1) {
            if (((*(byte *)(**(int **)(_UNK_0083b3e0 + 0x83a530) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(_UNK_0083b3e0 + 0x83a530) + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar6 = func_0x011dc554(0);
            uVar3 = *(undefined4 *)(unaff_r9 + 0x26c);
            uVar11 = *(undefined4 *)(unaff_r9 + 0x270);
            if (iVar6 == 0) {
              func_0x0079f71c(0);
            }
            piVar4 = (int *)func_0x0119da60(iVar6,uVar3,uVar11,0);
            if (((*(byte *)(**(int **)(_UNK_0083b3e4 + 0x83a598) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(_UNK_0083b3e4 + 0x83a598) + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar6 = func_0x00bcdf38(piVar4,0,0);
            if (iVar6 == 1) {
              piVar5 = (int *)0x0;
              if (piVar4 != (int *)0x0) {
                uVar8 = (uint)*(byte *)(**(int **)(_UNK_0083b3e8 + 0x83a5e8) + 0xb8);
                if (uVar8 <= *(byte *)(*piVar4 + 0xb8)) {
                  if (*(int *)(*(int *)(*piVar4 + 100) + uVar8 * 4 + -4) !=
                      **(int **)(_UNK_0083b3e8 + 0x83a5e8)) {
                    piVar4 = (int *)0x0;
                  }
                  piVar5 = piVar4;
                }
              }
              if (((*(byte *)(**(int **)(_UNK_0083b600 + 0x83a61c) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(_UNK_0083b600 + 0x83a61c) + 0x70) == 0)) {
                func_0x00785150();
              }
              iVar6 = func_0x00bcdf38(piVar5,0,0);
              if (iVar6 == 1) {
                func_0x0083d65c();
              }
            }
          }
          else {
            if (unaff_r5 == 0) {
              func_0x0079f71c(0);
            }
            iVar6 = func_0x0280aa5c();
            if (iVar6 == 1) {
              if (((*(byte *)(**(int **)(_UNK_0083b618 + 0x83a794) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(_UNK_0083b618 + 0x83a794) + 0x70) == 0)) {
                func_0x00785150();
              }
              iVar6 = func_0x011dc554(0);
              uVar3 = *(undefined4 *)(unaff_r9 + 0x26c);
              uVar11 = *(undefined4 *)(unaff_r9 + 0x270);
              if (iVar6 == 0) {
                func_0x0079f71c(0);
              }
              piVar4 = (int *)func_0x0119da60(iVar6,uVar3,uVar11,0);
              if (((*(byte *)(**(int **)(_UNK_0083b61c + 0x83a7fc) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(_UNK_0083b61c + 0x83a7fc) + 0x70) == 0)) {
                func_0x00785150();
              }
              iVar6 = func_0x00bcdf38(piVar4,0,0);
              if (iVar6 == 1) {
                piVar5 = (int *)0x0;
                if (piVar4 != (int *)0x0) {
                  uVar8 = (uint)*(byte *)(**(int **)(_UNK_0083b620 + 0x83a84c) + 0xb8);
                  if (uVar8 <= *(byte *)(*piVar4 + 0xb8)) {
                    if (*(int *)(*(int *)(*piVar4 + 100) + uVar8 * 4 + -4) !=
                        **(int **)(_UNK_0083b620 + 0x83a84c)) {
                      piVar4 = (int *)0x0;
                    }
                    piVar5 = piVar4;
                  }
                }
                if (((*(byte *)(**(int **)(_UNK_0083b624 + 0x83a880) + 0xbf) & 2) != 0) &&
                   (*(int *)(**(int **)(_UNK_0083b624 + 0x83a880) + 0x70) == 0)) {
                  func_0x00785150();
                }
                iVar6 = func_0x00bcdf38(piVar5,0,0);
                if (iVar6 == 1) {
                  func_0x0083d71c();
                }
              }
            }
            else {
              if (unaff_r5 == 0) {
                func_0x0079f71c(0);
              }
              iVar6 = func_0x0280aa5c();
              bVar13 = iVar6 == 1;
              if (bVar13) {
                iVar6 = *(int *)(unaff_r9 + 0x94);
              }
              if (bVar13 && iVar6 == 1) {
                if (((*(byte *)(**(int **)(_UNK_0083bb7c + 0x83abb0) + 0xbf) & 2) != 0) &&
                   (*(int *)(**(int **)(_UNK_0083bb7c + 0x83abb0) + 0x70) == 0)) {
                  func_0x00785150();
                }
                iVar6 = func_0x011dc554(0);
                uVar3 = *(undefined4 *)(unaff_r9 + 0x26c);
                uVar11 = *(undefined4 *)(unaff_r9 + 0x270);
                if (iVar6 == 0) {
                  func_0x0079f71c(0);
                }
                piVar4 = (int *)func_0x0119da60(iVar6,uVar3,uVar11,0);
                if (((*(byte *)(**(int **)(_UNK_0083bb80 + 0x83ac18) + 0xbf) & 2) != 0) &&
                   (*(int *)(**(int **)(_UNK_0083bb80 + 0x83ac18) + 0x70) == 0)) {
                  func_0x00785150();
                }
                iVar6 = func_0x00bcdf38(piVar4,0,0);
                if (iVar6 == 1) {
                  piVar5 = (int *)0x0;
                  if (piVar4 != (int *)0x0) {
                    uVar8 = (uint)*(byte *)(**(int **)(_UNK_0083bb84 + 0x83ac68) + 0xb8);
                    if (uVar8 <= *(byte *)(*piVar4 + 0xb8)) {
                      if (*(int *)(*(int *)(*piVar4 + 100) + uVar8 * 4 + -4) !=
                          **(int **)(_UNK_0083bb84 + 0x83ac68)) {
                        piVar4 = (int *)0x0;
                      }
                      piVar5 = piVar4;
                    }
                  }
                  if (((*(byte *)(**(int **)(_UNK_0083bb88 + 0x83ac9c) + 0xbf) & 2) != 0) &&
                     (*(int *)(**(int **)(_UNK_0083bb88 + 0x83ac9c) + 0x70) == 0)) {
                    func_0x00785150();
                  }
                  iVar6 = func_0x00bcdf38(piVar5,0,0);
                  if (iVar6 == 1) {
                    func_0x0083d7ec();
                  }
                }
              }
              else {
                if (unaff_r5 == 0) {
                  func_0x0079f71c(0);
                }
                iVar6 = func_0x0280aa5c();
                if (iVar6 == 1) {
                  func_0x0083d8ac();
                }
              }
            }
          }
        }
        goto LAB_00839da0;
      }
      if (((*(byte *)(**(int **)(_UNK_0083b0a4 + 0x83a0f0) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0083b0a4 + 0x83a0f0) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar6 = func_0x011dc554(0);
      uVar3 = *(undefined4 *)(unaff_r9 + 0x26c);
      uVar11 = *(undefined4 *)(unaff_r9 + 0x270);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      piVar4 = (int *)func_0x0119da60(iVar6,uVar3,uVar11,0);
      if (piVar4 == (int *)0x0) {
LAB_0083a188:
        func_0x0079f71c(0);
        piVar4 = (int *)0x0;
      }
      else {
        uVar8 = (uint)*(byte *)(**(int **)(_UNK_0083b0a8 + 0x83a164) + 0xb8);
        if ((*(byte *)(*piVar4 + 0xb8) < uVar8) ||
           (*(int *)(*(int *)(*piVar4 + 100) + uVar8 * 4 + -4) !=
            **(int **)(_UNK_0083b0a8 + 0x83a164))) goto LAB_0083a188;
      }
      func_0x0169c3c0(piVar4,0,0);
      goto LAB_00839da0;
    }
    if (((*(byte *)(**(int **)(_UNK_0083af00 + 0x839fc4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0083af00 + 0x839fc4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar6 = func_0x011dc554(0);
    uVar3 = *(undefined4 *)(unaff_r9 + 0x26c);
    uVar11 = *(undefined4 *)(unaff_r9 + 0x270);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    piVar5 = (int *)func_0x0119da60(iVar6,uVar3,uVar11,0);
    piVar4 = (int *)0x0;
    if (piVar5 != (int *)0x0) {
      uVar8 = (uint)*(byte *)(**(int **)(_UNK_0083afd0 + 0x83a038) + 0xb8);
      if (uVar8 <= *(byte *)(*piVar5 + 0xb8)) {
        if (*(int *)(*(int *)(*piVar5 + 100) + uVar8 * 4 + -4) !=
            **(int **)(_UNK_0083afd0 + 0x83a038)) {
          piVar5 = (int *)0x0;
        }
        piVar4 = piVar5;
      }
    }
    if (((*(byte *)(**(int **)(_UNK_0083afd4 + 0x83a06c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0083afd4 + 0x83a06c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar6 = func_0x00bcdf38(piVar4,0,0);
    if (iVar6 != 1) goto LAB_00839da0;
  }
  func_0x0083d4dc();
LAB_00839da0:
  *(undefined4 *)(unaff_r9 + 0x26c) = 0;
  *(undefined4 *)(unaff_r9 + 0x270) = 0;
  func_0x0083d96c();
  func_0x0083dac8();
  return;
}


