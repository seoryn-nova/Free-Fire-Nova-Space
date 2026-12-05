/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x87D384
 * Type: Player
 * IL2CPP signature: protected override void OnPRIInitialized() { }
 * Ghidra function: FF1622_Player_protected_override_void_OnPRIInitialized_0087D384
 * Function entry: 0087d384
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_override_void_OnPRIInitialized_0087D384(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r4;
  int iVar6;
  int unaff_r11;
  undefined4 uStack0000001c;
  undefined4 uStack0000002c;
  
  if (((*(byte *)(param_1 + 0xbf) & 2) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdf38();
  if (iVar1 == 1) {
    iVar1 = *(int *)(unaff_r4 + 0x23c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x012b03c0(iVar1,0xe,0);
    if (((iVar1 != 0) && (iVar2 = func_0x00d157b8(iVar1,0), 0 < iVar2)) &&
       (iVar2 = func_0x00d157cc(iVar1,0), 0 < iVar2)) {
      if (((*(byte *)(**(int **)(_UNK_0087dae8 + 0x87d41c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0087dae8 + 0x87d41c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x011c1d94(0);
      piVar3 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_0087daec + 0x87d454),3);
      iVar6 = *(int *)(unaff_r4 + 0x23c);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      uStack0000001c = *(undefined4 *)(iVar6 + 0x9c);
      iVar6 = func_0x007add8c(**(undefined4 **)(_UNK_0087daf0 + 0x87d488),&uStack0000001c);
      if (piVar3 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      if ((iVar6 != 0) &&
         (iVar4 = func_0x007ae0cc(iVar6,*(undefined4 *)(*piVar3 + 0x20)), iVar4 == 0)) {
        uVar5 = func_0x007a0dd8();
        func_0x0079f670(uVar5,0,0);
      }
      if (piVar3[3] == 0) {
        uVar5 = func_0x007a068c();
        func_0x0079f670(uVar5,0,0);
      }
      piVar3[4] = iVar6;
      uStack0000002c = func_0x00d157b8(iVar1,0);
      iVar6 = func_0x007add8c(**(undefined4 **)(_UNK_0087daf4 + 0x87d50c),&uStack0000002c);
      if ((iVar6 != 0) &&
         (iVar4 = func_0x007ae0cc(iVar6,*(undefined4 *)(*piVar3 + 0x20)), iVar4 == 0)) {
        uVar5 = func_0x007a0dd8();
        func_0x0079f670(uVar5,0,0);
      }
      if ((uint)piVar3[3] < 2) {
        uVar5 = func_0x007a068c();
        func_0x0079f670(uVar5,0,0);
      }
      piVar3[5] = iVar6;
      uVar5 = func_0x00d157cc(iVar1,0);
      iVar1 = _UNK_0087daf8;
      *(undefined4 *)(unaff_r11 + -0x20) = uVar5;
      iVar1 = func_0x007add8c(**(undefined4 **)(iVar1 + 0x87d588),unaff_r11 + -0x20);
      if ((iVar1 != 0) &&
         (iVar6 = func_0x007ae0cc(iVar1,*(undefined4 *)(*piVar3 + 0x20)), iVar6 == 0)) {
        uVar5 = func_0x007a0dd8();
        func_0x0079f670(uVar5,0,0);
      }
      if ((uint)piVar3[3] < 3) {
        uVar5 = func_0x007a068c();
        func_0x0079f670(uVar5,0,0);
      }
      piVar3[6] = iVar1;
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f6eac0(iVar2,0x4b0,piVar3,0);
    }
  }
  return;
}


