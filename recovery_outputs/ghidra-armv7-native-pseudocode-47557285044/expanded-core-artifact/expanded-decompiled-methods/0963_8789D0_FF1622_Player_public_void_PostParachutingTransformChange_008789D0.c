/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8789D0
 * Type: Player
 * IL2CPP signature: public void PostParachutingTransformChange(Transform CfvqICp, float OsUltaA) { }
 * Ghidra function: FF1622_Player_public_void_PostParachutingTransformChange_008789D0
 * Function entry: 008789d0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_PostParachutingTransformChange_008789D0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  int unaff_r4;
  undefined4 uVar4;
  code *unaff_r7;
  undefined4 unaff_r10;
  undefined4 *unaff_r11;
  undefined8 uVar5;
  
  (*unaff_r7)();
  func_0x00825324();
  iVar1 = func_0x00809b00();
  if (iVar1 == 1) {
    if (((*(byte *)(**(int **)(_UNK_00878df4 + 0x878a04) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00878df4 + 0x878a04) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x01d154c8(**(undefined4 **)(_UNK_00878df8 + 0x878a2c));
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x01f27538(iVar1,**(undefined4 **)(_UNK_00878dfc + 0x878a50));
    uVar4 = *(undefined4 *)(unaff_r4 + 0x324);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = _UNK_00878e00;
    *(undefined4 *)(iVar1 + 0x88) = uVar4;
    if (((*(byte *)(**(int **)(iVar3 + 0x878a80) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar3 + 0x878a80) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011e2510(0);
    if (iVar1 == 1) {
      if (((*(byte *)(**(int **)(_UNK_00878e04 + 0x878ab8) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00878e04 + 0x878ab8) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar5 = func_0x011c46dc(0);
      uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
      if ((int)uVar5 == 0) {
        func_0x0079f71c(0);
        uVar4 = extraout_r1;
      }
      func_0x01e96e2c((int)uVar5,uVar4,0x200000,0);
      if (((*(byte *)(**(int **)(_UNK_00878e08 + 0x878b14) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00878e08 + 0x878b14) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x01731450(0);
      uVar4 = *(undefined4 *)(*(int *)(**(int **)(_UNK_00878e0c + 0x878b54) + 0x5c) + 0x2724);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x0174501c(iVar1,uVar4,0x3f800000,0);
      iVar1 = func_0x011df704(0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00d510a8(iVar1,6,1);
      iVar1 = func_0x011e11a4(0);
      if (iVar1 == 1) {
        if (((*(byte *)(**(int **)(_UNK_00878e10 + 0x878bdc) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00878e10 + 0x878bdc) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar1 = func_0x011df704(0);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        unaff_r11[1] = unaff_r11[1];
        *unaff_r11 = *unaff_r11;
        unaff_r11[-1] = unaff_r10;
        unaff_r11[-2] = unaff_r11[-2];
        unaff_r11[-3] = unaff_r11[-3];
        unaff_r11[-4] = unaff_r11[-4];
        if (*(char *)(_UNK_00d51a18 + 0xd51754) == '\0') {
          func_0x00775e50(**(undefined4 **)(_UNK_00d51a1c + 0xd51768),0);
          *(undefined1 *)(_UNK_00d51a20 + 0xd5177c) = 1;
        }
        iVar3 = **(int **)(_UNK_00d51a24 + 0xd51784);
        if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
          func_0x00785150();
          iVar3 = **(int **)(_UNK_00d51a28 + 0xd517ac);
        }
        if (*(char *)(*(int *)(iVar3 + 0x5c) + 0x722) != '\0') {
          if (((*(byte *)(**(int **)(_UNK_00d51a2c + 0xd517c8) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_00d51a2c + 0xd517c8) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar3 = func_0x010f1a70(1,0);
          if (iVar3 == 3) {
            if (((*(byte *)(**(int **)(_UNK_00d51a30 + 0xd51804) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(_UNK_00d51a30 + 0xd51804) + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar3 = func_0x010f1fd4(0);
            if (iVar3 != 0) {
              if (((*(byte *)(**(int **)(_UNK_00d51a34 + 0xd5183c) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(_UNK_00d51a34 + 0xd5183c) + 0x70) == 0)) {
                func_0x00785150();
              }
              uVar4 = func_0x022cfe7c(0);
              if (((*(byte *)(**(int **)(_UNK_00d51a38 + 0xd51870) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(_UNK_00d51a38 + 0xd51870) + 0x70) == 0)) {
                func_0x00785150();
              }
              iVar3 = func_0x029326a4(uVar4,0,0);
              if (iVar3 != 1) {
                return;
              }
              if (((*(byte *)(**(int **)(_UNK_00d51a3c + 0xd518b0) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(_UNK_00d51a3c + 0xd518b0) + 0x70) == 0)) {
                func_0x00785150();
              }
              iVar3 = func_0x022cfe7c(0);
              if (iVar3 == 0) {
                func_0x0079f71c(0);
              }
              iVar3 = func_0x0280a20c(iVar3,0);
              if (iVar3 == 0) {
                func_0x0079f71c(0);
              }
              uVar4 = func_0x02090a88(iVar3,**(undefined4 **)(_UNK_00d51a40 + 0xd51914));
              iVar3 = _UNK_00d51a44;
              *(undefined4 *)(iVar1 + 0x10) = uVar4;
              if (((*(byte *)(**(int **)(iVar3 + 0xd51930) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(iVar3 + 0xd51930) + 0x70) == 0)) {
                func_0x00785150();
              }
              iVar3 = func_0x02920b48(uVar4,0,0);
              if (iVar3 == 0) {
                iVar3 = *(int *)(iVar1 + 0x10);
              }
              else {
                if (((*(byte *)(**(int **)(_UNK_00d51a48 + 0xd51970) + 0xbf) & 2) != 0) &&
                   (*(int *)(**(int **)(_UNK_00d51a48 + 0xd51970) + 0x70) == 0)) {
                  func_0x00785150();
                }
                iVar3 = func_0x022cfe7c(0);
                if (iVar3 == 0) {
                  func_0x0079f71c(0);
                }
                iVar3 = func_0x0280a20c(iVar3,0);
                if (iVar3 == 0) {
                  func_0x0079f71c(0);
                }
                iVar3 = func_0x020908fc(iVar3,**(undefined4 **)(_UNK_00d51a4c + 0xd519d4));
                *(int *)(iVar1 + 0x10) = iVar3;
              }
              if (iVar3 == 0) {
                func_0x0079f71c(0);
              }
              func_0x02804f24(iVar3,1,0);
              *(undefined1 *)(iVar1 + 0x20) = 1;
            }
          }
        }
        return;
      }
    }
  }
  else {
    iVar1 = func_0x0082ad38();
    if (iVar1 == 1) {
      if (((*(byte *)(**(int **)(_UNK_00878de0 + 0x878c48) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00878de0 + 0x878c48) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x011e2510(0);
      if (iVar1 == 1) {
        if (((*(byte *)(**(int **)(_UNK_00878de4 + 0x878c80) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00878de4 + 0x878c80) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar1 = func_0x01731450(0);
        uVar4 = *(undefined4 *)(*(int *)(**(int **)(_UNK_00878de8 + 0x878cc0) + 0x5c) + 0x2724);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        func_0x0174501c(iVar1,uVar4,0x3f800000,0);
        if (((*(byte *)(**(int **)(_UNK_00878dec + 0x878cfc) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00878dec + 0x878cfc) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar1 = func_0x011c1d94(0);
        iVar3 = func_0x007b3b9c(**(undefined4 **)(_UNK_00878df0 + 0x878d34),1);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        iVar2 = func_0x007ae0cc();
        if (iVar2 == 0) {
          uVar4 = func_0x007a0dd8();
          func_0x0079f670(uVar4,0,0);
        }
        if (*(int *)(iVar3 + 0xc) == 0) {
          uVar4 = func_0x007a068c();
          func_0x0079f670(uVar4,0,0);
        }
        *(int *)(iVar3 + 0x10) = unaff_r4;
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        unaff_r11[1] = unaff_r11[1];
        *unaff_r11 = *unaff_r11;
        unaff_r11[-1] = unaff_r10;
        unaff_r11[-2] = unaff_r11[-2];
        unaff_r11[-3] = unaff_r11[-3];
        unaff_r11[-4] = unaff_r11[-4];
        if (*(char *)(_UNK_01f6eb58 + 0x1f6eae4) == '\0') {
          func_0x00775e50(**(undefined4 **)(_UNK_01f6eb5c + 0x1f6eaf8),0x4e,iVar3,0);
          *(undefined1 *)(_UNK_01f6eb60 + 0x1f6eb0c) = 1;
        }
        unaff_r11[-5] = 0;
        if (((*(int *)(iVar1 + 8) != 0) &&
            (iVar1 = FUN_0329a454(*(int *)(iVar1 + 8),0x4e,unaff_r11 + -5,
                                  **(undefined4 **)(_UNK_01f6eb64 + 0x1f6eb2c)), iVar1 == 1)) &&
           (unaff_r11[-5] != 0)) {
          func_0x01f6eb68(unaff_r11[-5],iVar3,0);
        }
        return;
      }
    }
  }
  return;
}


