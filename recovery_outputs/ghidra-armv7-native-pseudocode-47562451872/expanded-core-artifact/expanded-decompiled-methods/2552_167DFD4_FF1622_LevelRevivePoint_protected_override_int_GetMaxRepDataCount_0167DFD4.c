/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x167DFD4
 * Type: LevelRevivePoint
 * IL2CPP signature: protected override int GetMaxRepDataCount() { }
 * Ghidra function: FF1622_LevelRevivePoint_protected_override_int_GetMaxRepDataCount_0167DFD4
 * Function entry: 0167dfd4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_LevelRevivePoint_protected_override_int_GetMaxRepDataCount_0167DFD4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r4;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 unaff_r10;
  undefined4 *unaff_r11;
  
  func_0x00775e50(**(undefined4 **)
                    (
                    FF1622_LevelRevivePoint_protected_override_void_OnUserDefineReplicationInfo_0167DFDC
                    + param_1));
  *(undefined1 *)(_UNK_0167e184 + 0x167dff0) = 1;
  func_0x0167e1a0();
  *(undefined4 *)(unaff_r4 + 0x2c) = 0xbf800000;
  func_0x0167e24c();
  uVar4 = *(undefined4 *)(unaff_r4 + 0x20);
  if (((*(byte *)(**(int **)(_UNK_0167e188 + 0x167e018) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0167e188 + 0x167e018) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x01f91f6c(0,0);
  iVar2 = func_0x01f91f84(uVar4,uVar1,0);
  if (iVar2 == 1) {
    uVar4 = *(undefined4 *)(unaff_r4 + 0x20);
    iVar2 = **(int **)(_UNK_0167e18c + 0x167e068);
    if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      iVar2 = **(int **)(_UNK_0167e190 + 0x167e090);
    }
    iVar2 = func_0x01f91f84(uVar4,**(undefined4 **)(iVar2 + 0x5c),0);
    if (iVar2 == 1) {
      if (((*(byte *)(**(int **)(_UNK_0167e198 + 0x167e0b8) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0167e198 + 0x167e0b8) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x027d5e2c(**(undefined4 **)(_UNK_0167e19c + 0x167e0e0));
      uVar1 = *(undefined4 *)(unaff_r4 + 0x20);
      uVar4 = func_0x0280a20c();
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f943a8(iVar2,uVar1,uVar4,1);
      return;
    }
  }
  uVar4 = func_0x0280a20c();
  if (((*(byte *)(**(int **)(_UNK_0167e194 + 0x167e14c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0167e194 + 0x167e14c) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = unaff_r11[-3];
  uVar5 = unaff_r11[-2];
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r10;
  unaff_r11[-2] = unaff_r11[-4];
  if (*(char *)(_UNK_02932180 + 0x2932124) == '\0') {
    func_0x02aeca40(**(undefined4 **)(_UNK_02932184 + 0x2932138),0);
    *(undefined1 *)(_UNK_02932188 + 0x293214c) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_0293218c + 0x2932154) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0293218c + 0x2932154) + 0x70) == 0)) {
    func_0x02aecb18();
  }
  uVar3 = unaff_r11[-2];
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r11[-1];
  unaff_r11[-2] = uVar5;
  unaff_r11[-3] = uVar1;
  unaff_r11[-4] = uVar3;
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_029320c4 + 0x2932078);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)func_0x02aecc50(&UNK_029320c8);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      uVar1 = func_0x02aecc5c(&UNK_029320c8);
      func_0x02aecb30(uVar1,0,0);
    }
    *(code **)(_UNK_02932108 + 0x29320b8) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x029320c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar4,0);
  return;
}


