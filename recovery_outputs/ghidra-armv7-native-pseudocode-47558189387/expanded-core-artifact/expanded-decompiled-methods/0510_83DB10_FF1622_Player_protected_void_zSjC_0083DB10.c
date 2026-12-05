/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x83DB10
 * Type: Player
 * IL2CPP signature: protected void [zSjC|() { }
 * Ghidra function: FF1622_Player_protected_void_zSjC_0083DB10
 * Function entry: 0083db10
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_void_zSjC_0083DB10(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  byte extraout_var;
  uint uVar8;
  int unaff_r4;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 *unaff_r11;
  undefined4 uStack00000004;
  
  if (param_1 != 1) {
    return;
  }
  if (((*(byte *)(**(int **)(_UNK_0083df9c + 0x83db24) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0083df9c + 0x83db24) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x011c1d94(0);
  uVar3 = func_0x007b3b9c(**(undefined4 **)(_UNK_0083dfa0 + 0x83db5c),0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar2,0x34,uVar3,0);
  iVar2 = func_0x0082d2f4();
  uVar3 = 5;
  if (iVar2 == 0) {
    iVar2 = func_0x00808a58();
    uVar3 = 2;
    if (iVar2 == 0) {
      iVar2 = func_0x00835c18();
      uVar3 = 9;
      if (iVar2 == 0) {
        iVar2 = func_0x00812078();
        uVar3 = 0xb;
        if (iVar2 == 0) {
          iVar2 = func_0x0083dfc4();
          uVar3 = 0xc;
          if (iVar2 == 0) {
            iVar2 = *(int *)(unaff_r4 + 0x26c);
            if (iVar2 < 0x28) {
              if (iVar2 < 0x13) {
                if (iVar2 == 1) {
                  if (((*(byte *)(**(int **)(_UNK_0083dfa4 + 0x83deac) + 0xbf) & 2) != 0) &&
                     (*(int *)(**(int **)(_UNK_0083dfa4 + 0x83deac) + 0x70) == 0)) {
                    func_0x00785150();
                  }
                  iVar2 = func_0x011dc554(0);
                  uVar9 = *(undefined4 *)(unaff_r4 + 0x26c);
                  uVar3 = *(undefined4 *)(unaff_r4 + 0x270);
                  if (iVar2 == 0) {
                    func_0x0079f71c(0);
                  }
                  piVar7 = (int *)func_0x0119da60(iVar2,uVar9,uVar3,0);
                  piVar4 = (int *)0x0;
                  if (piVar7 != (int *)0x0) {
                    uVar8 = (uint)*(byte *)(**(int **)(_UNK_0083dfa8 + 0x83df1c) + 0xb8);
                    if (uVar8 <= *(byte *)(*piVar7 + 0xb8)) {
                      if (*(int *)(*(int *)(*piVar7 + 100) + uVar8 * 4 + -4) !=
                          **(int **)(_UNK_0083dfa8 + 0x83df1c)) {
                        piVar7 = (int *)0x0;
                      }
                      piVar4 = piVar7;
                    }
                  }
                  unaff_r11[1] = unaff_r11[1];
                  *unaff_r11 = *unaff_r11;
                  unaff_r11[-1] = unaff_r10;
                  unaff_r11[-2] = unaff_r11[-2];
                  unaff_r11[-3] = unaff_r11[-3];
                  unaff_r11[-4] = unaff_r11[-4];
                  if (*(char *)(_UNK_0083e1d8 + 0x83e030) == '\0') {
                    func_0x00775e50(**(undefined4 **)(_UNK_0083e1dc + 0x83e044));
                    *(undefined1 *)(_UNK_0083e1e0 + 0x83e058) = 1;
                  }
                  if (((*(byte *)(**(int **)(_UNK_0083e1e4 + 0x83e060) + 0xbf) & 2) != 0) &&
                     (*(int *)(**(int **)(_UNK_0083e1e4 + 0x83e060) + 0x70) == 0)) {
                    func_0x00785150();
                  }
                  iVar2 = func_0x00bcdf38(piVar4,0,0);
                  if (iVar2 == 1) {
                    if (piVar4 == (int *)0x0) {
                      func_0x0079f71c(0);
                    }
                    iVar2 = func_0x0167fad8(piVar4,0);
                    if (iVar2 == 0) {
                      if (piVar4 == (int *)0x0) {
                        func_0x0079f71c(0);
                      }
                      iVar2 = func_0x0167f08c(piVar4,0);
                      uVar3 = 6;
                      if (iVar2 != 0) {
                        uVar3 = 7;
                      }
                      if (((*(byte *)(**(int **)(_UNK_0083e1e8 + 0x83e0f0) + 0xbf) & 2) != 0) &&
                         (*(int *)(**(int **)(_UNK_0083e1e8 + 0x83e0f0) + 0x70) == 0)) {
                        func_0x00785150();
                      }
                      iVar5 = func_0x011c1d94(0);
                      piVar4 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_0083e1ec + 0x83e128),1)
                      ;
                      iVar2 = _UNK_0083e1f0;
                      unaff_r11[-5] = uVar3;
                      iVar2 = func_0x007add8c(**(undefined4 **)(iVar2 + 0x83e144),unaff_r11 + -5);
                      if (piVar4 == (int *)0x0) {
                        func_0x0079f71c(0);
                      }
                      if ((iVar2 != 0) &&
                         (iVar6 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar4 + 0x20)), iVar6 == 0
                         )) {
                        uVar3 = func_0x007a0dd8();
                        func_0x0079f670(uVar3,0,0);
                      }
                      if (piVar4[3] == 0) {
                        uVar3 = func_0x007a068c();
                        func_0x0079f670(uVar3,0,0);
                      }
                      piVar4[4] = iVar2;
                      if (iVar5 == 0) {
                        func_0x0079f71c(0);
                      }
                      func_0x01f6eac0(iVar5,0x33,piVar4,0);
                    }
                  }
                  return;
                }
                if (iVar2 != 3) {
                  return;
                }
                uVar3 = unaff_r11[-4];
                uVar9 = unaff_r11[-3];
                uVar10 = unaff_r11[-2];
                uVar11 = unaff_r11[-1];
                unaff_r11[1] = unaff_r11[1];
                *unaff_r11 = *unaff_r11;
                unaff_r11[-1] = unaff_r10;
                unaff_r11[-2] = unaff_r8;
                unaff_r11[-3] = uVar11;
                unaff_r11[-4] = uVar10;
                unaff_r11[-5] = uVar9;
                unaff_r11[-6] = uVar3;
                if (*(char *)(_UNK_0083e5c8 + 0x83e210) == '\0') {
                  func_0x00775e50(**(undefined4 **)(_UNK_0083e5cc + 0x83e224));
                  *(undefined1 *)(_UNK_0083e5d0 + 0x83e238) = 1;
                }
                if (((*(byte *)(**(int **)(_UNK_0083e5d4 + 0x83e240) + 0xbf) & 2) != 0) &&
                   (*(int *)(**(int **)(_UNK_0083e5d4 + 0x83e240) + 0x70) == 0)) {
                  func_0x00785150();
                }
                iVar2 = func_0x011dc554(0);
                uVar9 = *(undefined4 *)(unaff_r4 + 0x26c);
                uVar3 = *(undefined4 *)(unaff_r4 + 0x270);
                if (iVar2 == 0) {
                  func_0x0079f71c(0);
                }
                piVar7 = (int *)func_0x0119da60(iVar2,uVar9,uVar3,0);
                piVar4 = (int *)0x0;
                if (piVar7 != (int *)0x0) {
                  uVar8 = (uint)*(byte *)(**(int **)(_UNK_0083e5d8 + 0x83e2b0) + 0xb8);
                  if (uVar8 <= *(byte *)(*piVar7 + 0xb8)) {
                    if (*(int *)(*(int *)(*piVar7 + 100) + uVar8 * 4 + -4) !=
                        **(int **)(_UNK_0083e5d8 + 0x83e2b0)) {
                      piVar7 = (int *)0x0;
                    }
                    piVar4 = piVar7;
                  }
                }
                if (((*(byte *)(**(int **)(_UNK_0083e5dc + 0x83e2e4) + 0xbf) & 2) != 0) &&
                   (*(int *)(**(int **)(_UNK_0083e5dc + 0x83e2e4) + 0x70) == 0)) {
                  func_0x00785150();
                }
                iVar5 = func_0x00bcdfc8(piVar4,0,0);
                iVar2 = _UNK_0083e5f0;
                if (iVar5 == 1) {
                  unaff_r11[-7] = *(undefined4 *)(unaff_r4 + 0x26c);
                  uVar3 = func_0x007add8c(**(undefined4 **)(iVar2 + 0x83e330),unaff_r11 + -7);
                  iVar2 = _UNK_0083e5f4;
                  unaff_r11[-8] = *(undefined4 *)(unaff_r4 + 0x270);
                  uVar9 = func_0x007add8c(**(undefined4 **)(iVar2 + 0x83e350),unaff_r11 + -8);
                  if (((*(byte *)(**(int **)(_UNK_0083e5f8 + 0x83e364) + 0xbf) & 2) != 0) &&
                     (*(int *)(**(int **)(_UNK_0083e5f8 + 0x83e364) + 0x70) == 0)) {
                    func_0x00785150();
                  }
                  uVar3 = func_0x027ab8fc(**(undefined4 **)(_UNK_0083e5fc + 0x83e398),uVar3,uVar9,0)
                  ;
                  if (((*(byte *)(**(int **)(_UNK_0083e600 + 0x83e3ac) + 0xbf) & 2) != 0) &&
                     (*(int *)(**(int **)(_UNK_0083e600 + 0x83e3ac) + 0x70) == 0)) {
                    func_0x00785150();
                  }
                  func_0x013621f8(uVar3,0);
                }
                else {
                  if (piVar4 == (int *)0x0) {
                    func_0x0079f71c(0);
                    uRam0000004c = 1;
                    func_0x0079f71c(0);
                  }
                  else {
                    *(undefined1 *)(piVar4 + 0x13) = 1;
                  }
                  iVar2 = piVar4[0x12];
                  if (iVar2 == 0) {
                    func_0x0079f71c(0);
                    uVar1 = func_0x00c1bde0(0,0,0);
                    func_0x0079f71c(0);
                  }
                  else {
                    uVar1 = func_0x00c1bde0(iVar2,0,0);
                  }
                  func_0x00c1bc88(iVar2,0);
                  if (((*(byte *)(**(int **)(_UNK_0083e5e0 + 0x83e46c) + 0xbf) & 2) != 0) &&
                     (*(int *)(**(int **)(_UNK_0083e5e0 + 0x83e46c) + 0x70) == 0)) {
                    func_0x00785150();
                  }
                  iVar5 = func_0x011c1d94(0);
                  piVar4 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_0083e5e4 + 0x83e4a4),2);
                  iVar2 = _UNK_0083e5e8;
                  *(undefined1 *)((int)unaff_r11 + -0x21) = uVar1;
                  iVar2 = func_0x007add8c(**(undefined4 **)(iVar2 + 0x83e4c0),(int)unaff_r11 + -0x21
                                         );
                  if (piVar4 == (int *)0x0) {
                    func_0x0079f71c(0);
                  }
                  if ((iVar2 != 0) &&
                     (iVar6 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar4 + 0x20)), iVar6 == 0)) {
                    uVar3 = func_0x007a0dd8();
                    func_0x0079f670(uVar3,0,0);
                  }
                  if (piVar4[3] == 0) {
                    uVar3 = func_0x007a068c();
                    func_0x0079f670(uVar3,0,0);
                  }
                  iVar6 = _UNK_0083e5ec;
                  piVar4[4] = iVar2;
                  *(byte *)((int)unaff_r11 + -0x22) = extraout_var >> 7 ^ 1;
                  iVar2 = func_0x007add8c(**(undefined4 **)(iVar6 + 0x83e544),(int)unaff_r11 + -0x22
                                         );
                  if ((iVar2 != 0) &&
                     (iVar6 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar4 + 0x20)), iVar6 == 0)) {
                    uVar3 = func_0x007a0dd8();
                    func_0x0079f670(uVar3,0,0);
                  }
                  if ((uint)piVar4[3] < 2) {
                    uVar3 = func_0x007a068c();
                    func_0x0079f670(uVar3,0,0);
                  }
                  piVar4[5] = iVar2;
                  if (iVar5 == 0) {
                    func_0x0079f71c(0);
                  }
                  func_0x01f6eac0(iVar5,0x37,piVar4,0);
                }
                return;
              }
              uVar3 = 1;
              if (iVar2 != 0x13) {
                if (iVar2 != 0x27) {
                  return;
                }
                if (((*(byte *)(**(int **)(_UNK_0083dfac + 0x83dd8c) + 0xbf) & 2) != 0) &&
                   (*(int *)(**(int **)(_UNK_0083dfac + 0x83dd8c) + 0x70) == 0)) {
                  func_0x00785150();
                }
                iVar2 = func_0x011dc554(0);
                uVar9 = *(undefined4 *)(unaff_r4 + 0x26c);
                uVar3 = *(undefined4 *)(unaff_r4 + 0x270);
                if (iVar2 == 0) {
                  func_0x0079f71c(0);
                }
                piVar7 = (int *)func_0x0119da60(iVar2,uVar9,uVar3,0);
                piVar4 = (int *)0x0;
                if (piVar7 != (int *)0x0) {
                  uVar8 = (uint)*(byte *)(**(int **)(_UNK_0083dfb0 + 0x83ddfc) + 0xb8);
                  if (uVar8 <= *(byte *)(*piVar7 + 0xb8)) {
                    if (*(int *)(*(int *)(*piVar7 + 100) + uVar8 * 4 + -4) !=
                        **(int **)(_UNK_0083dfb0 + 0x83ddfc)) {
                      piVar7 = (int *)0x0;
                    }
                    piVar4 = piVar7;
                  }
                }
                if (((*(byte *)(**(int **)(_UNK_0083dfb4 + 0x83de30) + 0xbf) & 2) != 0) &&
                   (*(int *)(**(int **)(_UNK_0083dfb4 + 0x83de30) + 0x70) == 0)) {
                  func_0x00785150();
                }
                iVar2 = func_0x00bcdf38(piVar4,0,0);
                if (iVar2 != 1) {
                  return;
                }
                if (piVar4 == (int *)0x0) {
                  func_0x0079f71c(0);
                }
                uVar8 = func_0x01672364(piVar4,0);
                uVar3 = 8;
LAB_0083df64:
                if (uVar8 == 0) {
                  return;
                }
              }
            }
            else {
              switch(iVar2) {
              case 0x5d:
                uVar3 = 0x10;
                break;
              case 0x5e:
              case 0x5f:
              case 0x60:
              case 0x61:
              case 99:
              case 100:
              case 0x67:
                goto LAB_0083dcd8;
              case 0x62:
                uVar3 = 0x12;
                break;
              case 0x65:
                uVar8 = (uint)*(byte *)(unaff_r4 + 0x3c4);
                uVar3 = 0x13;
                goto LAB_0083df64;
              case 0x66:
                uVar3 = 0x14;
                break;
              case 0x68:
                uVar3 = 0x16;
                break;
              case 0x69:
                uVar3 = 0x17;
                break;
              default:
                if (iVar2 == 0x28) {
                  uVar3 = 10;
                }
                else {
                  if (iVar2 != 0x4c) {
                    return;
                  }
                  uVar3 = 0xf;
                }
              }
            }
          }
        }
      }
    }
  }
  if (((*(byte *)(**(int **)(_UNK_0083dfb8 + 0x83dbf8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0083dfb8 + 0x83dbf8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x011c1d94(0);
  piVar4 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_0083dfbc + 0x83dc30),1);
  uStack00000004 = uVar3;
  iVar5 = func_0x007add8c(**(undefined4 **)(_UNK_0083dfc0 + 0x83dc4c),&uStack00000004);
  if (piVar4 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar5 != 0) && (iVar6 = func_0x007ae0cc(iVar5,*(undefined4 *)(*piVar4 + 0x20)), iVar6 == 0))
  {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if (piVar4[3] == 0) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  piVar4[4] = iVar5;
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar2,0x33,piVar4,0);
LAB_0083dcd8:
  return;
}


