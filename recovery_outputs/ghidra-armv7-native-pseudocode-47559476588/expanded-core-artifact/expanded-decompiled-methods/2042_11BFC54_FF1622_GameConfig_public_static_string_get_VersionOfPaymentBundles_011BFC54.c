/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11BFC54
 * Type: GameConfig
 * IL2CPP signature: public static string get_VersionOfPaymentBundles() { }
 * Ghidra function: FF1622_GameConfig_public_static_string_get_VersionOfPaymentBundles_011BFC54
 * Function entry: 011bfc54
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_GameConfig_public_static_string_get_VersionOfPaymentBundles_011BFC54(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *unaff_r4;
  undefined4 uVar4;
  int iVar5;
  int unaff_r11;
  undefined4 uStack0000001c;
  
  uStack0000001c = 0;
  iVar1 = func_0x01600d64();
  if (iVar1 == 0) {
    iVar1 = func_0x00fe6050();
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x008240d0(iVar1,0);
    iVar5 = unaff_r4[0xac];
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    iVar5 = *(int *)(iVar5 + 8);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    if (iVar1 == 1) {
      uVar4 = *(undefined4 *)(iVar5 + 0x78);
      piVar2 = *(int **)(_UNK_011c0040 + 0x11bfce8);
    }
    else {
      uVar4 = *(undefined4 *)(iVar5 + 0x74);
      piVar2 = *(int **)(_UNK_011c003c + 0x11bfcf8);
    }
    if (((*(byte *)(*piVar2 + 0xbf) & 2) != 0) && (*(int *)(*piVar2 + 0x70) == 0)) {
      func_0x00785150();
    }
    uStack0000001c = func_0x01f98ef0(uVar4,0,0,0);
  }
  iVar1 = func_0x00fe6050();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00821590(iVar1,0);
  if (iVar1 == 1) {
    (**(code **)(*unaff_r4 + 600))();
  }
  else {
    iVar1 = func_0x00fe6050();
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x008240d0(iVar1,0);
    iVar5 = **(int **)(_UNK_011c0044 + 0x11bfe24);
    if (iVar1 == 1) {
      if (((*(ushort *)(iVar5 + 0xbe) & 0x200) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_011c0050 + 0x11bfe54));
      uVar4 = (**(code **)(*unaff_r4 + 0x4b0))();
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      piVar2 = (int *)func_0x01f946d8(iVar1,uVar4,1,0);
      if (piVar2 != (int *)0x0) {
        iVar1 = *piVar2;
        uVar3 = (uint)*(byte *)(**(int **)(_UNK_011c0054 + 0x11bfeb8) + 0xb8);
        if ((*(byte *)(iVar1 + 0xb8) < uVar3) ||
           (*(int *)(*(int *)(iVar1 + 100) + uVar3 * 4 + -4) !=
            **(int **)(_UNK_011c0054 + 0x11bfeb8))) {
          func_0x007d5514(unaff_r11 + -0x14,*(undefined4 *)(iVar1 + 0x20));
          uVar4 = func_0x007a0650(*(undefined4 *)(unaff_r11 + -0x14));
          func_0x0079f670(uVar4,0,0);
          func_0x007dba24(unaff_r11 + -0x14);
        }
      }
    }
    else {
      if (((*(ushort *)(iVar5 + 0xbe) & 0x200) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_011c0048 + 0x11bff34));
      uVar4 = (**(code **)(*unaff_r4 + 0x4a8))();
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      piVar2 = (int *)func_0x01f946d8(iVar1,uVar4,1,0);
      if (piVar2 != (int *)0x0) {
        iVar1 = *piVar2;
        uVar3 = (uint)*(byte *)(**(int **)(_UNK_011c004c + 0x11bff98) + 0xb8);
        if ((*(byte *)(iVar1 + 0xb8) < uVar3) ||
           (*(int *)(*(int *)(iVar1 + 100) + uVar3 * 4 + -4) !=
            **(int **)(_UNK_011c004c + 0x11bff98))) {
          func_0x007d5514(unaff_r11 + -0x18,*(undefined4 *)(iVar1 + 0x20));
          uVar4 = func_0x007a0650(*(undefined4 *)(unaff_r11 + -0x18));
          func_0x0079f670(uVar4,0,0);
          func_0x007dba24(unaff_r11 + -0x18);
        }
      }
    }
  }
  func_0x011bf570();
  iVar1 = func_0x00fe6050();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x008685d4(iVar1);
  return 1;
}


