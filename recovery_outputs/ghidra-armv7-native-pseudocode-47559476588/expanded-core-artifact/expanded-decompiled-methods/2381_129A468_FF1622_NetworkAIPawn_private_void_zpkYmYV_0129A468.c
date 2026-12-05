/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x129A468
 * Type: NetworkAIPawn
 * IL2CPP signature: private void zpkYmYV() { }
 * Ghidra function: FF1622_NetworkAIPawn_private_void_zpkYmYV_0129A468
 * Function entry: 0129a468
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkAIPawn_private_void_zpkYmYV_0129A468
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
               undefined4 *param_5,int *param_6,int *param_7,int *param_8,int *param_9,
               undefined4 *param_10,int *param_11,int *param_12,undefined4 *param_13,int *param_14,
               int *param_15,int *param_16,int *param_17,undefined4 *param_18)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint unaff_r4;
  int unaff_r6;
  undefined4 unaff_r7;
  int *unaff_r8;
  undefined4 *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  do {
    if (param_2 == 0) {
      func_0x00785150();
    }
    do {
      iVar2 = func_0x02920b48(unaff_r7,0,0);
      if (iVar2 == 0) {
        iVar2 = *(int *)(unaff_r6 + 0xc);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        iVar2 = func_0x02090a88(iVar2,*unaff_r9);
        if (iVar2 == 0) {
          piVar3 = (int *)func_0x007b3b9c(**(undefined4 **)(unaff_r11 + -0x28),4);
          if (piVar3 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          if ((**(int **)(unaff_r11 + -0x2c) != 0) &&
             (iVar2 = func_0x007ae0cc(**(int **)(unaff_r11 + -0x2c),*(undefined4 *)(*piVar3 + 0x20))
             , iVar2 == 0)) {
            uVar4 = func_0x007a0dd8();
            func_0x0079f670(uVar4,0,0);
          }
          iVar2 = **(int **)(unaff_r11 + -0x30);
          if (piVar3[3] == 0) {
            uVar4 = func_0x007a068c();
            func_0x0079f670(uVar4,0,0);
          }
          piVar3[4] = iVar2;
          *(undefined1 *)(unaff_r11 + -0x1d) = *(undefined1 *)(unaff_r6 + 8);
          iVar2 = func_0x007add8c(*param_18,unaff_r11 + -0x1d);
          if ((iVar2 != 0) &&
             (iVar5 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0)) {
            uVar4 = func_0x007a0dd8();
            func_0x0079f670(uVar4,0,0);
          }
          if ((uint)piVar3[3] < 2) {
            uVar4 = func_0x007a068c();
            func_0x0079f670(uVar4,0,0);
          }
          piVar3[5] = iVar2;
          if ((*param_17 != 0) &&
             (iVar2 = func_0x007ae0cc(*param_17,*(undefined4 *)(*piVar3 + 0x20)), iVar2 == 0)) {
            uVar4 = func_0x007a0dd8();
            func_0x0079f670(uVar4,0,0);
          }
          iVar2 = *param_16;
          if ((uint)piVar3[3] < 3) {
            uVar4 = func_0x007a068c();
            func_0x0079f670(uVar4,0,0);
          }
          piVar3[6] = iVar2;
          iVar2 = func_0x0280a20c();
          if (iVar2 == 0) {
            func_0x0079f71c(0);
          }
          iVar2 = func_0x0292ca78(iVar2,0);
          if ((iVar2 != 0) &&
             (iVar5 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0)) {
            uVar4 = func_0x007a0dd8();
            func_0x0079f670(uVar4,0,0);
          }
          if ((uint)piVar3[3] < 4) {
            uVar4 = func_0x007a068c();
            func_0x0079f670(uVar4,0,0);
          }
          piVar3[7] = iVar2;
          if (((*(byte *)(*param_15 + 0xbf) & 2) != 0) && (*(int *)(*param_15 + 0x70) == 0)) {
            func_0x00785150();
          }
          uVar4 = func_0x027b2fe0(piVar3,0);
          piVar3 = param_14;
        }
        else {
          *(int *)(unaff_r6 + 0x14) = iVar2;
          iVar2 = *(int *)(unaff_r10 + 0x240);
          uVar1 = *(undefined1 *)(unaff_r6 + 8);
          if (iVar2 == 0) {
            func_0x0079f71c(0);
          }
          iVar2 = func_0x01399e30(iVar2,uVar1,**(undefined4 **)(unaff_r11 + -0x24));
          if (iVar2 != 1) {
            iVar2 = *(int *)(unaff_r10 + 0x240);
            uVar1 = *(undefined1 *)(unaff_r6 + 8);
            if (iVar2 == 0) {
              func_0x0079f71c(0);
            }
            func_0x0139aae4(iVar2,uVar1,unaff_r6,*param_5);
            goto LAB_0129a950;
          }
          piVar3 = (int *)func_0x007b3b9c(*param_13,4);
          if (piVar3 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          if ((*param_12 != 0) &&
             (iVar2 = func_0x007ae0cc(*param_12,*(undefined4 *)(*piVar3 + 0x20)), iVar2 == 0)) {
            uVar4 = func_0x007a0dd8();
            func_0x0079f670(uVar4,0,0);
          }
          iVar2 = *param_11;
          if (piVar3[3] == 0) {
            uVar4 = func_0x007a068c();
            func_0x0079f670(uVar4,0,0);
          }
          piVar3[4] = iVar2;
          *(undefined1 *)(unaff_r11 + -0x1e) = *(undefined1 *)(unaff_r6 + 8);
          iVar2 = func_0x007add8c(*param_10,unaff_r11 + -0x1e);
          if ((iVar2 != 0) &&
             (iVar5 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0)) {
            uVar4 = func_0x007a0dd8();
            func_0x0079f670(uVar4,0,0);
          }
          if ((uint)piVar3[3] < 2) {
            uVar4 = func_0x007a068c();
            func_0x0079f670(uVar4,0,0);
          }
          piVar3[5] = iVar2;
          if ((*param_9 != 0) &&
             (iVar2 = func_0x007ae0cc(*param_9,*(undefined4 *)(*piVar3 + 0x20)), iVar2 == 0)) {
            uVar4 = func_0x007a0dd8();
            func_0x0079f670(uVar4,0,0);
          }
          iVar2 = *param_8;
          if ((uint)piVar3[3] < 3) {
            uVar4 = func_0x007a068c();
            func_0x0079f670(uVar4,0,0);
          }
          piVar3[6] = iVar2;
          iVar2 = func_0x0280a20c();
          if (iVar2 == 0) {
            func_0x0079f71c(0);
          }
          iVar2 = func_0x0292ca78(iVar2,0);
          if ((iVar2 != 0) &&
             (iVar5 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0)) {
            uVar4 = func_0x007a0dd8();
            func_0x0079f670(uVar4,0,0);
          }
          if ((uint)piVar3[3] < 4) {
            uVar4 = func_0x007a068c();
            func_0x0079f670(uVar4,0,0);
          }
          piVar3[7] = iVar2;
          if (((*(byte *)(*param_7 + 0xbf) & 2) != 0) && (*(int *)(*param_7 + 0x70) == 0)) {
            func_0x00785150();
          }
          uVar4 = func_0x027b2fe0(piVar3,0);
          piVar3 = param_6;
        }
        if (((*(byte *)(*piVar3 + 0xbf) & 2) != 0) && (*(int *)(*piVar3 + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x013621f8(uVar4,0);
      }
LAB_0129a950:
      do {
        unaff_r4 = unaff_r4 + 1;
        iVar2 = *(int *)(unaff_r10 + 0x23c);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        if (*(int *)(iVar2 + 0xc) <= (int)unaff_r4) {
          iVar2 = *(int *)(unaff_r10 + 0x240);
          *(undefined1 *)(unaff_r10 + 0x249) = 0;
          if (iVar2 == 0) {
            func_0x0079f71c(0);
          }
          iVar2 = func_0x01399e3c(iVar2,0,**(undefined4 **)(_UNK_0129aa9c + 0x129a9a0));
          *(int *)(unaff_r10 + 0x244) = iVar2;
          if (iVar2 == 0) {
            func_0x0079f71c(0);
          }
          iVar2 = *(int *)(iVar2 + 0x14);
          *(int *)(unaff_r10 + 0x3c) = iVar2;
          if (iVar2 == 0) {
            iVar2 = func_0x0280a20c();
            if (iVar2 == 0) {
              func_0x0079f71c(0);
            }
            uVar4 = func_0x0292ca78(iVar2,0);
            if (((*(byte *)(**(int **)(_UNK_0129aaa0 + 0x129aa0c) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(_UNK_0129aaa0 + 0x129aa0c) + 0x70) == 0)) {
              func_0x00785150();
            }
            uVar4 = func_0x027a5c5c(**(undefined4 **)(_UNK_0129aaa4 + 0x129aa3c),uVar4,0);
            if (((*(byte *)(**(int **)(_UNK_0129aaa8 + 0x129aa50) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(_UNK_0129aaa8 + 0x129aa50) + 0x70) == 0)) {
              func_0x00785150();
            }
            func_0x01362b34(uVar4,0);
          }
          func_0x0129aafc();
          return;
        }
        iVar2 = *(int *)(unaff_r10 + 0x23c);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        if (*(uint *)(iVar2 + 0xc) <= unaff_r4) {
          uVar4 = func_0x007a068c();
          func_0x0079f670(uVar4,0,0);
        }
        unaff_r6 = *(int *)(iVar2 + unaff_r4 * 4 + 0x10);
      } while (unaff_r6 == 0);
      unaff_r7 = *(undefined4 *)(unaff_r6 + 0xc);
    } while ((*(byte *)(*unaff_r8 + 0xbf) & 2) == 0);
    param_2 = *(int *)(*unaff_r8 + 0x70);
  } while( true );
}


