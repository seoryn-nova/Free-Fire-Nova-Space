/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x840E68
 * Type: Player
 * IL2CPP signature: public bool get_IsSwimmingDead() { }
 * Ghidra function: FF1622_Player_public_bool_get_IsSwimmingDead_00840E68
 * Function entry: 00840e68
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_bool_get_IsSwimmingDead_00840E68(undefined4 param_1)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int unaff_r4;
  undefined4 uVar9;
  int unaff_r6;
  undefined4 uVar10;
  int unaff_r7;
  int unaff_r9;
  undefined4 *unaff_r10;
  int unaff_r11;
  float fVar11;
  float fVar12;
  
  do {
    if (unaff_r7 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce988(unaff_r7,param_1,**(undefined4 **)(unaff_r11 + -0x70));
    do {
      unaff_r6 = unaff_r6 + -1;
      if (unaff_r6 < 0) {
        if (((*(byte *)(**(int **)(iRam008411e8 + 0x840ea8) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(iRam008411e8 + 0x840ea8) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar3 = func_0x011c1d94(0);
        piVar4 = (int *)func_0x007b3b9c(**(undefined4 **)(iRam008411ec + 0x840ee0),1);
        uVar1 = func_0x0081bf64();
        iVar5 = iRam008411f0;
        *(undefined1 *)(unaff_r11 + -0x4c) = uVar1;
        iVar5 = func_0x007add8c(**(undefined4 **)(iVar5 + 0x840f00),unaff_r11 + -0x4c);
        if (piVar4 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        if ((iVar5 != 0) &&
           (iVar6 = func_0x007ae0cc(iVar5,*(undefined4 *)(*piVar4 + 0x20)), iVar6 == 0)) {
          uVar7 = func_0x007a0dd8();
          func_0x0079f670(uVar7,0,0);
        }
        if (piVar4[3] == 0) {
          uVar7 = func_0x007a068c();
          func_0x0079f670(uVar7,0,0);
        }
        piVar4[4] = iVar5;
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01f6eac0(iVar3,0x227,piVar4,0);
        if ((*(int *)(unaff_r4 + 0x26c) == 3) &&
           (iVar5 = func_0x00bce958(0), *(int *)(unaff_r4 + 0x27c) <= iVar5)) {
          iVar5 = func_0x0082d2f4();
          if (iVar5 == 1) {
            *(undefined4 *)(unaff_r4 + 0x27c) = 0x7fffffff;
          }
          else {
            iVar3 = func_0x00bce958(0);
            iVar5 = iRam00841208;
            *(int *)(unaff_r4 + 0x27c) = iVar3 + 2;
            if (((*(byte *)(**(int **)(iVar5 + 0x84026c) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(iVar5 + 0x84026c) + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar5 = func_0x011dc554(0);
            uVar10 = *(undefined4 *)(unaff_r4 + 0x26c);
            uVar7 = *(undefined4 *)(unaff_r4 + 0x270);
            if (iVar5 == 0) {
              func_0x0079f71c(0);
            }
            piVar2 = (int *)func_0x0119da60(iVar5,uVar10,uVar7,0);
            piVar4 = (int *)0x0;
            if (piVar2 != (int *)0x0) {
              uVar8 = (uint)*(byte *)(**(int **)(iRam0084120c + 0x8402dc) + 0xb8);
              if (uVar8 <= *(byte *)(*piVar2 + 0xb8)) {
                if (*(int *)(*(int *)(*piVar2 + 100) + uVar8 * 4 + -4) !=
                    **(int **)(iRam0084120c + 0x8402dc)) {
                  piVar2 = (int *)0x0;
                }
                piVar4 = piVar2;
              }
            }
            if (((*(byte *)(**(int **)(iRam00841210 + 0x840310) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(iRam00841210 + 0x840310) + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar5 = func_0x00bcdfc8(piVar4,0,0);
            if (iVar5 == 0) {
              if (piVar4 == (int *)0x0) {
                func_0x0079f71c(0);
              }
              iVar5 = piVar4[0x12];
              if (iVar5 == 0) {
                func_0x0079f71c(0);
              }
              iVar5 = func_0x00fe7e8c(iVar5,0);
              if (iVar5 == 0) {
                func_0x01f6d938(unaff_r11 + -0x4c);
                if (((*(byte *)(**(int **)(FF1622_Player_private_void_RVdNawT_00840FD8 +
                                          iRam00841214 + 4) + 0xbf) & 2) != 0) &&
                   (*(int *)(**(int **)(FF1622_Player_private_void_RVdNawT_00840FD8 +
                                       iRam00841214 + 4) + 0x70) == 0)) {
                  func_0x00785150();
                }
                func_0x00bce5a4(unaff_r11 + -0x58,*(undefined4 *)(unaff_r11 + -0x4c),
                                *(undefined4 *)(unaff_r11 + -0x48),
                                *(undefined4 *)(unaff_r11 + -0x44));
                fVar11 = *(float *)(unaff_r11 + -0x58);
                fVar12 = *(float *)(unaff_r11 + -0x50);
                if (((*(byte *)(**(int **)(iRam00841218 + 0x84102c) + 0xbf) & 2) != 0) &&
                   (*(int *)(**(int **)(iRam00841218 + 0x84102c) + 0x70) == 0)) {
                  func_0x00785150();
                }
                if (ABS(fVar11) + ABS(fVar12) <= 0.5) {
                  return;
                }
                func_0x01f6d938(unaff_r11 + -0x4c);
                uVar7 = *(undefined4 *)(unaff_r11 + -0x48);
                uVar10 = *(undefined4 *)(unaff_r11 + -0x44);
                *(undefined4 *)(unaff_r4 + 0x280) = *(undefined4 *)(unaff_r11 + -0x4c);
                *(undefined4 *)(unaff_r4 + 0x284) = uVar7;
                *(undefined4 *)(unaff_r4 + 0x288) = uVar10;
                func_0x01f6d938(unaff_r11 + -0x58);
                iVar5 = *(int *)(unaff_r4 + 0xe8);
                uVar7 = *(undefined4 *)(unaff_r11 + -0x50);
                uVar10 = *(undefined4 *)(unaff_r11 + -0x58);
                fVar11 = *(float *)(unaff_r11 + -0x54);
                if (iVar5 == 0) {
                  func_0x0079f71c(0);
                }
                fVar12 = (float)func_0x00bce1c0(iVar5,0);
                uVar9 = *(undefined4 *)(unaff_r4 + 0x28c);
                if (((*(byte *)(**(int **)(iRam0084121c + 0x8410d8) + 0xbf) & 2) != 0) &&
                   (*(int *)(**(int **)(iRam0084121c + 0x8410d8) + 0x70) == 0)) {
                  func_0x00785150();
                }
                iVar5 = func_0x00cf29f8(uVar10,fVar11 + fVar12 * 0.5,uVar7,uVar9);
                if (iVar5 == 0) {
                  if (*(char *)(unaff_r4 + 0x298) == '\0') {
                    func_0x0083e1f4();
                    *(undefined1 *)(unaff_r4 + 0x298) = 1;
                    return;
                  }
                  return;
                }
              }
            }
            if (*(char *)(unaff_r4 + 0x298) != '\0') {
              *(undefined1 *)(unaff_r4 + 0x298) = 0;
              func_0x0083cf00();
              if (((*(byte *)(**(int **)(iRam00841224 + 0x8403ac) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(iRam00841224 + 0x8403ac) + 0x70) == 0)) {
                func_0x00785150();
              }
              iVar5 = func_0x011c1d94(0);
              uVar7 = func_0x007b3b9c(**(undefined4 **)(iRam00841228 + 0x8403e4),0);
              if (iVar5 == 0) {
                func_0x0079f71c(0);
              }
              func_0x01f6eac0(iVar5,0x34,uVar7,0);
              func_0x0083d96c();
            }
          }
        }
        return;
      }
      if (unaff_r9 == 0) {
        func_0x0079f71c(0);
      }
      iVar5 = func_0x00bce994();
      iVar3 = *(int *)(unaff_r4 + 0x2b0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      iVar3 = func_0x00bce28c(iVar3,*unaff_r10);
    } while (iVar3 <= iVar5);
    unaff_r7 = *(int *)(unaff_r4 + 0x2b0);
    if (unaff_r9 == 0) {
      func_0x0079f71c(0);
    }
    param_1 = func_0x00bce994();
  } while( true );
}


