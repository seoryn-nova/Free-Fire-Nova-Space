/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC31E8C
 * Type: PlayerAudioComponent
 * IL2CPP signature: public void PlayChangeWeaponSound() { }
 * Ghidra function: FF1622_PlayerAudioComponent_public_void_PlayChangeWeaponSound_00C31E8C
 * Function entry: 00c31e8c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAudioComponent_public_void_PlayChangeWeaponSound_00C31E8C(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int unaff_r4;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *unaff_r11;
  bool in_ZR;
  
  if (in_ZR) {
    iVar5 = *(int *)(unaff_r4 + 0xc);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0087c664(iVar5,0);
  }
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
    uVar4 = *(undefined4 *)(iVar5 + 0x23c);
    if (((*(byte *)(**(int **)(_UNK_0087dcec + 0x87db6c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0087dcec + 0x87db6c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x00bcdf38(uVar4,0,0);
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
        piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_0087dcf4 + 0x87dc10),1);
        iVar6 = *(int *)(iVar5 + 0x23c);
        if (iVar6 == 0) {
          func_0x0079f71c(0);
        }
        iVar3 = _UNK_0087dcf8;
        unaff_r11[-5] = *(undefined4 *)(iVar6 + 0x9c);
        iVar6 = func_0x007add8c(**(undefined4 **)(iVar3 + 0x87dc44),unaff_r11 + -5);
        if (piVar2 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        if ((iVar6 != 0) &&
           (iVar3 = func_0x007ae0cc(iVar6,*(undefined4 *)(*piVar2 + 0x20)), iVar3 == 0)) {
          uVar4 = func_0x007a0dd8();
          func_0x0079f670(uVar4,0,0);
        }
        if (piVar2[3] == 0) {
          uVar4 = func_0x007a068c();
          func_0x0079f670(uVar4,0,0);
        }
        piVar2[4] = iVar6;
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01f6eac0(iVar1,0x4b1,piVar2,0);
      }
    }
  }
  func_0x0082dbac(iVar5);
  return;
}


