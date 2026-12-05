/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x840F1C
 * Type: Player
 * IL2CPP signature: public bool get_IsWearingJetFly() { }
 * Ghidra function: FF1622_Player_public_bool_get_IsWearingJetFly_00840F1C
 * Function entry: 00840f1c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_bool_get_IsWearingJetFly_00840F1C(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int unaff_r4;
  int unaff_r5;
  undefined4 uVar6;
  int unaff_r6;
  undefined4 uVar7;
  int unaff_r7;
  int *piVar8;
  int unaff_r11;
  float fVar9;
  float fVar10;
  
  func_0x0079f71c();
  if ((unaff_r7 != 0) && (iVar3 = func_0x007ae0cc(), iVar3 == 0)) {
    uVar4 = func_0x007a0dd8();
    func_0x0079f670(uVar4,0,0);
  }
  if (*(int *)(unaff_r6 + 0xc) == 0) {
    uVar4 = func_0x007a068c();
    func_0x0079f670(uVar4,0,0);
  }
  *(int *)(unaff_r6 + 0x10) = unaff_r7;
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  if ((*(int *)(unaff_r4 + 0x26c) == 3) &&
     (iVar3 = func_0x00bce958(0), *(int *)(unaff_r4 + 0x27c) <= iVar3)) {
    iVar3 = func_0x0082d2f4();
    if (iVar3 == 1) {
      *(undefined4 *)(unaff_r4 + 0x27c) = 0x7fffffff;
    }
    else {
      iVar1 = func_0x00bce958(0);
      iVar3 = _UNK_00841208;
      *(int *)(unaff_r4 + 0x27c) = iVar1 + 2;
      if (((*(byte *)(**(int **)(iVar3 + 0x84026c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iVar3 + 0x84026c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar3 = func_0x011dc554(0);
      uVar7 = *(undefined4 *)(unaff_r4 + 0x26c);
      uVar4 = *(undefined4 *)(unaff_r4 + 0x270);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      piVar2 = (int *)func_0x0119da60(iVar3,uVar7,uVar4,0);
      piVar8 = (int *)0x0;
      if (piVar2 != (int *)0x0) {
        uVar5 = (uint)*(byte *)(**(int **)(_UNK_0084120c + 0x8402dc) + 0xb8);
        if (uVar5 <= *(byte *)(*piVar2 + 0xb8)) {
          if (*(int *)(*(int *)(*piVar2 + 100) + uVar5 * 4 + -4) !=
              **(int **)(_UNK_0084120c + 0x8402dc)) {
            piVar2 = (int *)0x0;
          }
          piVar8 = piVar2;
        }
      }
      if (((*(byte *)(**(int **)(_UNK_00841210 + 0x840310) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00841210 + 0x840310) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar3 = func_0x00bcdfc8(piVar8,0,0);
      if (iVar3 == 0) {
        if (piVar8 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar3 = piVar8[0x12];
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        iVar3 = func_0x00fe7e8c(iVar3,0);
        if (iVar3 == 0) {
          func_0x01f6d938(unaff_r11 + -0x4c);
          if (((*(byte *)(**(int **)(FF1622_Player_private_void_RVdNawT_00840FD8 + _UNK_00841214 + 4
                                    ) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(FF1622_Player_private_void_RVdNawT_00840FD8 + _UNK_00841214 + 4) +
                      0x70) == 0)) {
            func_0x00785150();
          }
          func_0x00bce5a4(unaff_r11 + -0x58,*(undefined4 *)(unaff_r11 + -0x4c),
                          *(undefined4 *)(unaff_r11 + -0x48),*(undefined4 *)(unaff_r11 + -0x44));
          fVar9 = *(float *)(unaff_r11 + -0x58);
          fVar10 = *(float *)(unaff_r11 + -0x50);
          if (((*(byte *)(**(int **)(_UNK_00841218 + 0x84102c) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_00841218 + 0x84102c) + 0x70) == 0)) {
            func_0x00785150();
          }
          if (ABS(fVar9) + ABS(fVar10) <= 0.5) {
            return;
          }
          func_0x01f6d938(unaff_r11 + -0x4c);
          uVar4 = *(undefined4 *)(unaff_r11 + -0x48);
          uVar7 = *(undefined4 *)(unaff_r11 + -0x44);
          *(undefined4 *)(unaff_r4 + 0x280) = *(undefined4 *)(unaff_r11 + -0x4c);
          *(undefined4 *)(unaff_r4 + 0x284) = uVar4;
          *(undefined4 *)(unaff_r4 + 0x288) = uVar7;
          func_0x01f6d938(unaff_r11 + -0x58);
          iVar3 = *(int *)(unaff_r4 + 0xe8);
          uVar4 = *(undefined4 *)(unaff_r11 + -0x50);
          uVar7 = *(undefined4 *)(unaff_r11 + -0x58);
          fVar9 = *(float *)(unaff_r11 + -0x54);
          if (iVar3 == 0) {
            func_0x0079f71c(0);
          }
          fVar10 = (float)func_0x00bce1c0(iVar3,0);
          uVar6 = *(undefined4 *)(unaff_r4 + 0x28c);
          if (((*(byte *)(**(int **)(_UNK_0084121c + 0x8410d8) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_0084121c + 0x8410d8) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar3 = func_0x00cf29f8(uVar7,fVar9 + fVar10 * 0.5,uVar4,uVar6);
          if (iVar3 == 0) {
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
        if (((*(byte *)(**(int **)(_UNK_00841224 + 0x8403ac) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00841224 + 0x8403ac) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar3 = func_0x011c1d94(0);
        uVar4 = func_0x007b3b9c(**(undefined4 **)(_UNK_00841228 + 0x8403e4),0);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01f6eac0(iVar3,0x34,uVar4,0);
        func_0x0083d96c();
      }
    }
  }
  return;
}


