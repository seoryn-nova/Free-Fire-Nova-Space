/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x129A6CC
 * Type: NetworkAIPawn
 * IL2CPP signature: public virtual void OnBossEnterNewPhase(int FXvY~NU) { }
 * Ghidra function: FF1622_NetworkAIPawn_public_virtual_void_OnBossEnterNewPhase_0129A6CC
 * Function entry: 0129a6cc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkAIPawn_public_virtual_void_OnBossEnterNewPhase_0129A6CC
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
               undefined4 *param_5,int *param_6,int *param_7,int *param_8,int *param_9,
               undefined4 *param_10,int *param_11,int *param_12,undefined4 *param_13,int *param_14,
               int *param_15,int *param_16,int *param_17,undefined4 *param_18)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint unaff_r4;
  int iVar5;
  int *unaff_r7;
  int *unaff_r8;
  undefined4 *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
code_r0x0129a6cc:
  if (param_2 == 0) {
    func_0x00785150();
  }
LAB_0129a6d8:
  uVar3 = func_0x027b2fe0(unaff_r7,0);
  piVar4 = param_6;
  do {
    if (((*(byte *)(*piVar4 + 0xbf) & 2) != 0) && (*(int *)(*piVar4 + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x013621f8(uVar3,0);
    while( true ) {
      do {
        do {
          unaff_r4 = unaff_r4 + 1;
          iVar5 = *(int *)(unaff_r10 + 0x23c);
          if (iVar5 == 0) {
            func_0x0079f71c(0);
          }
          if (*(int *)(iVar5 + 0xc) <= (int)unaff_r4) {
            iVar5 = *(int *)(unaff_r10 + 0x240);
            *(undefined1 *)(unaff_r10 + 0x249) = 0;
            if (iVar5 == 0) {
              func_0x0079f71c(0);
            }
            iVar5 = func_0x01399e3c(iVar5,0,**(undefined4 **)(_UNK_0129aa9c + 0x129a9a0));
            *(int *)(unaff_r10 + 0x244) = iVar5;
            if (iVar5 == 0) {
              func_0x0079f71c(0);
            }
            iVar5 = *(int *)(iVar5 + 0x14);
            *(int *)(unaff_r10 + 0x3c) = iVar5;
            if (iVar5 == 0) {
              iVar5 = func_0x0280a20c();
              if (iVar5 == 0) {
                func_0x0079f71c(0);
              }
              uVar3 = func_0x0292ca78(iVar5,0);
              if (((*(byte *)(**(int **)(_UNK_0129aaa0 + 0x129aa0c) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(_UNK_0129aaa0 + 0x129aa0c) + 0x70) == 0)) {
                func_0x00785150();
              }
              uVar3 = func_0x027a5c5c(**(undefined4 **)(_UNK_0129aaa4 + 0x129aa3c),uVar3,0);
              if (((*(byte *)(**(int **)(_UNK_0129aaa8 + 0x129aa50) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(_UNK_0129aaa8 + 0x129aa50) + 0x70) == 0)) {
                func_0x00785150();
              }
              func_0x01362b34(uVar3,0);
            }
            func_0x0129aafc();
            return;
          }
          iVar5 = *(int *)(unaff_r10 + 0x23c);
          if (iVar5 == 0) {
            func_0x0079f71c(0);
          }
          if (*(uint *)(iVar5 + 0xc) <= unaff_r4) {
            uVar3 = func_0x007a068c();
            func_0x0079f670(uVar3,0,0);
          }
          iVar5 = *(int *)(iVar5 + unaff_r4 * 4 + 0x10);
        } while (iVar5 == 0);
        uVar3 = *(undefined4 *)(iVar5 + 0xc);
        if (((*(byte *)(*unaff_r8 + 0xbf) & 2) != 0) && (*(int *)(*unaff_r8 + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar2 = func_0x02920b48(uVar3,0,0);
      } while (iVar2 != 0);
      iVar2 = *(int *)(iVar5 + 0xc);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = func_0x02090a88(iVar2,*unaff_r9);
      if (iVar2 == 0) break;
      *(int *)(iVar5 + 0x14) = iVar2;
      iVar2 = *(int *)(unaff_r10 + 0x240);
      uVar1 = *(undefined1 *)(iVar5 + 8);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = func_0x01399e30(iVar2,uVar1,**(undefined4 **)(unaff_r11 + -0x24));
      if (iVar2 == 1) {
        unaff_r7 = (int *)func_0x007b3b9c(*param_13,4);
        if (unaff_r7 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        if ((*param_12 != 0) &&
           (iVar2 = func_0x007ae0cc(*param_12,*(undefined4 *)(*unaff_r7 + 0x20)), iVar2 == 0)) {
          uVar3 = func_0x007a0dd8();
          func_0x0079f670(uVar3,0,0);
        }
        iVar2 = *param_11;
        if (unaff_r7[3] == 0) {
          uVar3 = func_0x007a068c();
          func_0x0079f670(uVar3,0,0);
        }
        unaff_r7[4] = iVar2;
        *(undefined1 *)(unaff_r11 + -0x1e) = *(undefined1 *)(iVar5 + 8);
        iVar5 = func_0x007add8c(*param_10,unaff_r11 + -0x1e);
        if ((iVar5 != 0) &&
           (iVar2 = func_0x007ae0cc(iVar5,*(undefined4 *)(*unaff_r7 + 0x20)), iVar2 == 0)) {
          uVar3 = func_0x007a0dd8();
          func_0x0079f670(uVar3,0,0);
        }
        if ((uint)unaff_r7[3] < 2) {
          uVar3 = func_0x007a068c();
          func_0x0079f670(uVar3,0,0);
        }
        unaff_r7[5] = iVar5;
        if ((*param_9 != 0) &&
           (iVar5 = func_0x007ae0cc(*param_9,*(undefined4 *)(*unaff_r7 + 0x20)), iVar5 == 0)) {
          uVar3 = func_0x007a0dd8();
          func_0x0079f670(uVar3,0,0);
        }
        iVar5 = *param_8;
        if ((uint)unaff_r7[3] < 3) {
          uVar3 = func_0x007a068c();
          func_0x0079f670(uVar3,0,0);
        }
        unaff_r7[6] = iVar5;
        iVar5 = func_0x0280a20c();
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        iVar5 = func_0x0292ca78(iVar5,0);
        if ((iVar5 != 0) &&
           (iVar2 = func_0x007ae0cc(iVar5,*(undefined4 *)(*unaff_r7 + 0x20)), iVar2 == 0)) {
          uVar3 = func_0x007a0dd8();
          func_0x0079f670(uVar3,0,0);
        }
        if ((uint)unaff_r7[3] < 4) {
          uVar3 = func_0x007a068c();
          func_0x0079f670(uVar3,0,0);
        }
        unaff_r7[7] = iVar5;
        if ((*(byte *)(*param_7 + 0xbf) & 2) == 0) goto LAB_0129a6d8;
        param_2 = *(int *)(*param_7 + 0x70);
        goto code_r0x0129a6cc;
      }
      iVar2 = *(int *)(unaff_r10 + 0x240);
      uVar1 = *(undefined1 *)(iVar5 + 8);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x0139aae4(iVar2,uVar1,iVar5,*param_5);
    }
    piVar4 = (int *)func_0x007b3b9c(**(undefined4 **)(unaff_r11 + -0x28),4);
    if (piVar4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((**(int **)(unaff_r11 + -0x2c) != 0) &&
       (iVar2 = func_0x007ae0cc(**(int **)(unaff_r11 + -0x2c),*(undefined4 *)(*piVar4 + 0x20)),
       iVar2 == 0)) {
      uVar3 = func_0x007a0dd8();
      func_0x0079f670(uVar3,0,0);
    }
    iVar2 = **(int **)(unaff_r11 + -0x30);
    if (piVar4[3] == 0) {
      uVar3 = func_0x007a068c();
      func_0x0079f670(uVar3,0,0);
    }
    piVar4[4] = iVar2;
    *(undefined1 *)(unaff_r11 + -0x1d) = *(undefined1 *)(iVar5 + 8);
    iVar5 = func_0x007add8c(*param_18,unaff_r11 + -0x1d);
    if ((iVar5 != 0) && (iVar2 = func_0x007ae0cc(iVar5,*(undefined4 *)(*piVar4 + 0x20)), iVar2 == 0)
       ) {
      uVar3 = func_0x007a0dd8();
      func_0x0079f670(uVar3,0,0);
    }
    if ((uint)piVar4[3] < 2) {
      uVar3 = func_0x007a068c();
      func_0x0079f670(uVar3,0,0);
    }
    piVar4[5] = iVar5;
    if ((*param_17 != 0) &&
       (iVar5 = func_0x007ae0cc(*param_17,*(undefined4 *)(*piVar4 + 0x20)), iVar5 == 0)) {
      uVar3 = func_0x007a0dd8();
      func_0x0079f670(uVar3,0,0);
    }
    iVar5 = *param_16;
    if ((uint)piVar4[3] < 3) {
      uVar3 = func_0x007a068c();
      func_0x0079f670(uVar3,0,0);
    }
    piVar4[6] = iVar5;
    iVar5 = func_0x0280a20c();
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    iVar5 = func_0x0292ca78(iVar5,0);
    if ((iVar5 != 0) && (iVar2 = func_0x007ae0cc(iVar5,*(undefined4 *)(*piVar4 + 0x20)), iVar2 == 0)
       ) {
      uVar3 = func_0x007a0dd8();
      func_0x0079f670(uVar3,0,0);
    }
    if ((uint)piVar4[3] < 4) {
      uVar3 = func_0x007a068c();
      func_0x0079f670(uVar3,0,0);
    }
    piVar4[7] = iVar5;
    if (((*(byte *)(*param_15 + 0xbf) & 2) != 0) && (*(int *)(*param_15 + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar3 = func_0x027b2fe0(piVar4,0);
    piVar4 = param_14;
  } while( true );
}


