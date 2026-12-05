/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC31D34
 * Type: PlayerAudioComponent
 * IL2CPP signature: public void PlayLandSound() { }
 * Ghidra function: FF1622_PlayerAudioComponent_public_void_PlayLandSound_00C31D34
 * Function entry: 00c31d34
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAudioComponent_public_void_PlayLandSound_00C31D34(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int unaff_r4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint unaff_r8;
  int unaff_r9;
  undefined4 *unaff_r11;
  bool in_ZR;
  
  if (in_ZR) {
    iVar5 = *(int *)(unaff_r4 + 0xc);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    iVar5 = func_0x008203d4(iVar5,0);
    if (iVar5 != 0) goto LAB_00c31dd8;
    iVar5 = *(int *)(unaff_r4 + 0xc);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    iVar5 = func_0x00820414(iVar5,0);
    if (iVar5 != 0) goto LAB_00c31dd8;
    iVar5 = *(int *)(unaff_r4 + 0xc);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    iVar5 = func_0x008203f4(iVar5,0);
    if (iVar5 != 0) goto LAB_00c31dd8;
    iVar5 = *(int *)(unaff_r4 + 0xc);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    uVar3 = func_0x008203e4(iVar5,0);
    if (uVar3 == 1) goto LAB_00c31dd8;
  }
  else {
LAB_00c31dd8:
    iVar5 = *(int *)(unaff_r4 + 0xc);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    piVar4 = (int *)func_0x008141f4(iVar5,0);
    iVar5 = **(int **)(_UNK_00c31eec + 0xc31e08);
    if (((*(byte *)(iVar5 + 0xbf) & 2) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
      func_0x00785150();
      iVar5 = **(int **)(_UNK_00c31ef0 + 0xc31e30);
    }
    uVar6 = *(undefined4 *)(*(int *)(iVar5 + 0x5c) + 0x174);
    if (piVar4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    uVar3 = (**(code **)(*piVar4 + 0xe8))(piVar4,uVar6,0,0);
  }
  if (unaff_r9 != 1) {
    if (unaff_r9 == 0) {
      uVar3 = unaff_r8 | 2;
    }
    if (unaff_r9 != 0 || uVar3 != 2) goto LAB_00c31eb0;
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
  if (*(char *)(_UNK_0087dce0 + 0x87db18) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0087dce4 + 0x87db2c),0);
    *(undefined1 *)(_UNK_0087dce8 + 0x87db40) = 1;
  }
  iVar1 = func_0x00809b00(iVar5);
  if ((iVar1 != 0) || (iVar1 = func_0x0082ad38(iVar5), iVar1 == 1)) {
    uVar6 = *(undefined4 *)(iVar5 + 0x23c);
    if (((*(byte *)(**(int **)(_UNK_0087dcec + 0x87db6c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0087dcec + 0x87db6c) + 0x70) == 0)) {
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
        if (((*(byte *)(**(int **)(_UNK_0087dcf0 + 0x87dbd8) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_0087dcf0 + 0x87dbd8) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar1 = func_0x011c1d94(0);
        piVar4 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_0087dcf4 + 0x87dc10),1);
        iVar7 = *(int *)(iVar5 + 0x23c);
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        iVar2 = _UNK_0087dcf8;
        unaff_r11[-5] = *(undefined4 *)(iVar7 + 0x9c);
        iVar7 = func_0x007add8c(**(undefined4 **)(iVar2 + 0x87dc44),unaff_r11 + -5);
        if (piVar4 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        if ((iVar7 != 0) &&
           (iVar2 = func_0x007ae0cc(iVar7,*(undefined4 *)(*piVar4 + 0x20)), iVar2 == 0)) {
          uVar6 = func_0x007a0dd8();
          func_0x0079f670(uVar6,0,0);
        }
        if (piVar4[3] == 0) {
          uVar6 = func_0x007a068c();
          func_0x0079f670(uVar6,0,0);
        }
        piVar4[4] = iVar7;
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01f6eac0(iVar1,0x4b1,piVar4,0);
      }
    }
  }
  func_0x0082dbac(iVar5);
  return;
}


