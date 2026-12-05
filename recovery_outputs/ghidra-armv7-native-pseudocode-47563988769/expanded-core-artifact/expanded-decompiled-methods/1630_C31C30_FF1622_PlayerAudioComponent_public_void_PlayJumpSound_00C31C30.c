/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC31C30
 * Type: PlayerAudioComponent
 * IL2CPP signature: public void PlayJumpSound() { }
 * Ghidra function: FF1622_PlayerAudioComponent_public_void_PlayJumpSound_00C31C30
 * Function entry: 00c31c30
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_PlayerAudioComponent_public_void_PlayJumpSound_00C31C30(char *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int unaff_r4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint unaff_r8;
  int unaff_r9;
  undefined4 *unaff_r11;
  
  if (*param_1 == '\0') {
    func_0x00775e50(**(undefined4 **)(iRam00c31edc + 0xc31c48));
    *(undefined1 *)(iRam00c31ee0 + 0xc31c5c) = 1;
  }
  iVar5 = *(int *)(unaff_r4 + 0xc);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = func_0x0081bf5c(iVar5,0);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  piVar3 = (int *)func_0x00c68c60(iVar5,0xc,0);
  if (piVar3 != (int *)0x0) {
    uVar4 = (uint)*(byte *)(*piVar3 + 0xb8);
    uVar8 = (uint)*(byte *)(**(int **)(iRam00c31ee4 + 0xc31cb4) + 0xb8);
    if ((uVar8 <= uVar4) &&
       (iVar5 = *(int *)(*piVar3 + 100),
       *(int *)(iVar5 + uVar8 * 4 + -4) == **(int **)(iRam00c31ee4 + 0xc31cb4))) {
      uVar8 = (uint)*(byte *)(**(int **)(iRam00c31ee8 + 0xc31ce4) + 0xb8);
      if ((uVar8 <= uVar4) &&
         (*(int *)(iVar5 + uVar8 * 4 + -4) == **(int **)(iRam00c31ee8 + 0xc31ce4))) {
        piVar3 = (int *)func_0x00c0d40c(piVar3,0);
      }
    }
  }
  if (unaff_r8 == 3) {
    iVar5 = *(int *)(unaff_r4 + 0xc);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    iVar5 = func_0x008203cc(iVar5,0);
    if (iVar5 == 0) {
      iVar5 = *(int *)(unaff_r4 + 0xc);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      iVar5 = func_0x008203d4(iVar5,0);
      if (iVar5 == 0) {
        iVar5 = *(int *)(unaff_r4 + 0xc);
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        iVar5 = func_0x00820414(iVar5,0);
        if (iVar5 == 0) {
          iVar5 = *(int *)(unaff_r4 + 0xc);
          if (iVar5 == 0) {
            func_0x0079f71c(0);
          }
          iVar5 = func_0x008203f4(iVar5,0);
          if (iVar5 == 0) {
            iVar5 = *(int *)(unaff_r4 + 0xc);
            if (iVar5 == 0) {
              func_0x0079f71c(0);
            }
            piVar3 = (int *)func_0x008203e4(iVar5,0);
            if (piVar3 != (int *)0x1) goto LAB_00c31e78;
          }
        }
      }
    }
    iVar5 = *(int *)(unaff_r4 + 0xc);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    piVar3 = (int *)func_0x008141f4(iVar5,0);
    iVar5 = **(int **)(iRam00c31eec + 0xc31e08);
    if (((*(byte *)(iVar5 + 0xbf) & 2) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
      func_0x00785150();
      iVar5 = **(int **)(iRam00c31ef0 + 0xc31e30);
    }
    uVar6 = *(undefined4 *)(*(int *)(iVar5 + 0x5c) + 0x174);
    if (piVar3 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    piVar3 = (int *)(**(code **)(*piVar3 + 0xe8))(piVar3,uVar6,0,0);
  }
LAB_00c31e78:
  if (unaff_r9 != 1) {
    if (unaff_r9 == 0) {
      piVar3 = (int *)(unaff_r8 | 2);
    }
    if (unaff_r9 != 0 || piVar3 != (int *)0x2) goto LAB_00c31eb0;
  }
  iVar5 = *(int *)(unaff_r4 + 0xc);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0087c664(iVar5,0);
LAB_00c31eb0:
  iVar5 = *(int *)(unaff_r4 + 0xc);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r11[-3];
  unaff_r11[-2] = unaff_r11[-4];
  unaff_r11[-3] = unaff_r11[-5];
  unaff_r11[-4] = unaff_r11[-6];
  if (*(char *)(iRam0087dce0 + 0x87db18) == '\0') {
    func_0x00775e50(**(undefined4 **)(iRam0087dce4 + 0x87db2c),0);
    *(undefined1 *)(iRam0087dce8 + 0x87db40) = 1;
  }
  iVar1 = func_0x00809b00(iVar5);
  if ((iVar1 != 0) || (iVar1 = func_0x0082ad38(iVar5), iVar1 == 1)) {
    uVar6 = *(undefined4 *)(iVar5 + 0x23c);
    if (((*(byte *)(**(int **)(iRam0087dcec + 0x87db6c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0087dcec + 0x87db6c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x00bcdf38(uVar6,0,0);
    if (iVar1 == 1) {
      iVar1 = *(int *)(iVar5 + 0x23c);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x012b03c0(iVar1,0xe,0);
      if (iVar1 != 0) {
        if (((*(byte *)(**(int **)(iRam0087dcf0 + 0x87dbd8) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(iRam0087dcf0 + 0x87dbd8) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar1 = func_0x011c1d94(0);
        piVar3 = (int *)func_0x007b3b9c(**(undefined4 **)(iRam0087dcf4 + 0x87dc10),1);
        iVar7 = *(int *)(iVar5 + 0x23c);
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        iVar2 = iRam0087dcf8;
        unaff_r11[-5] = *(undefined4 *)(iVar7 + 0x9c);
        iVar7 = func_0x007add8c(**(undefined4 **)(iVar2 + 0x87dc44),unaff_r11 + -5);
        if (piVar3 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        if ((iVar7 != 0) &&
           (iVar2 = func_0x007ae0cc(iVar7,*(undefined4 *)(*piVar3 + 0x20)), iVar2 == 0)) {
          uVar6 = func_0x007a0dd8();
          func_0x0079f670(uVar6,0,0);
        }
        if (piVar3[3] == 0) {
          uVar6 = func_0x007a068c();
          func_0x0079f670(uVar6,0,0);
        }
        piVar3[4] = iVar7;
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01f6eac0(iVar1,0x4b1,piVar3,0);
      }
    }
  }
  func_0x0082dbac(iVar5);
  return;
}


