/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11BFD7C
 * Type: GameConfig
 * IL2CPP signature: public static string get_VersionOfRebateCardss() { }
 * Ghidra function: FF1622_GameConfig_public_static_string_get_VersionOfRebateCardss_011BFD7C
 * Function entry: 011bfd7c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_GameConfig_public_static_string_get_VersionOfRebateCardss_011BFD7C(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int *unaff_r4;
  int unaff_r11;
  bool in_ZR;
  
  if (in_ZR) {
    (**(code **)(*unaff_r4 + 600))();
  }
  else {
    iVar1 = func_0x00fe6050();
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x008240d0(iVar1,0);
    iVar2 = **(int **)(_UNK_011c0044 + 0x11bfe24);
    if (iVar1 == 1) {
      if (((*(ushort *)(iVar2 + 0xbe) & 0x200) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_011c0050 + 0x11bfe54));
      uVar3 = (**(code **)(*unaff_r4 + 0x4b0))();
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      piVar4 = (int *)func_0x01f946d8(iVar1,uVar3,1,0);
      if (piVar4 != (int *)0x0) {
        iVar1 = *piVar4;
        uVar5 = (uint)*(byte *)(**(int **)(_UNK_011c0054 + 0x11bfeb8) + 0xb8);
        if ((*(byte *)(iVar1 + 0xb8) < uVar5) ||
           (*(int *)(*(int *)(iVar1 + 100) + uVar5 * 4 + -4) !=
            **(int **)(_UNK_011c0054 + 0x11bfeb8))) {
          func_0x007d5514(unaff_r11 + -0x14,*(undefined4 *)(iVar1 + 0x20));
          uVar3 = func_0x007a0650(*(undefined4 *)(unaff_r11 + -0x14));
          func_0x0079f670(uVar3,0,0);
          func_0x007dba24(unaff_r11 + -0x14);
        }
      }
    }
    else {
      if (((*(ushort *)(iVar2 + 0xbe) & 0x200) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_011c0048 + 0x11bff34));
      uVar3 = (**(code **)(*unaff_r4 + 0x4a8))();
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      piVar4 = (int *)func_0x01f946d8(iVar1,uVar3,1,0);
      if (piVar4 != (int *)0x0) {
        iVar1 = *piVar4;
        uVar5 = (uint)*(byte *)(**(int **)(_UNK_011c004c + 0x11bff98) + 0xb8);
        if ((*(byte *)(iVar1 + 0xb8) < uVar5) ||
           (*(int *)(*(int *)(iVar1 + 100) + uVar5 * 4 + -4) !=
            **(int **)(_UNK_011c004c + 0x11bff98))) {
          func_0x007d5514(unaff_r11 + -0x18,*(undefined4 *)(iVar1 + 0x20));
          uVar3 = func_0x007a0650(*(undefined4 *)(unaff_r11 + -0x18));
          func_0x0079f670(uVar3,0,0);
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


