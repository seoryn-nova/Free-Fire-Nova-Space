/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1696F10
 * Type: LevelWeaponBox
 * IL2CPP signature: public override void SyncAction(object[] OSvO{nh) { }
 * Ghidra function: FF1622_LevelWeaponBox_public_override_void_SyncAction_01696F10
 * Function entry: 01696f10
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_LevelWeaponBox_public_override_void_SyncAction_01696F10(int param_1,undefined1 param_2)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_r4;
  undefined1 unaff_r8;
  int unaff_r9;
  int unaff_r11;
  undefined1 uStack00000006;
  undefined1 uStack00000007;
  undefined8 uStack00000008;
  undefined4 in_stack_00000010;
  undefined8 uStack00000018;
  undefined4 in_stack_00000020;
  
  *(undefined1 *)(param_1 + 0x1696f18) = param_2;
  if (((*(byte *)(**(int **)(_UNK_016971dc + 0x1696f20) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_016971dc + 0x1696f20) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x011c1d94(0);
  piVar3 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_016971e0 + 0x1696f58),4);
  iVar4 = _UNK_016971e4;
  *(undefined4 *)(unaff_r11 + -0x1c) = *(undefined4 *)(unaff_r4 + 0x2c);
  iVar4 = func_0x007add8c(**(undefined4 **)(iVar4 + 0x1696f78),unaff_r11 + -0x1c);
  if (piVar3 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar4 != 0) && (iVar5 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0))
  {
    uVar6 = func_0x007a0dd8();
    func_0x0079f670(uVar6,0,0);
  }
  if (piVar3[3] == 0) {
    uVar6 = func_0x007a068c();
    func_0x0079f670(uVar6,0,0);
  }
  piVar3[4] = iVar4;
  iVar4 = func_0x0280a17c();
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a0208c(&uStack00000018,iVar4,0);
  in_stack_00000010 = in_stack_00000020;
  uStack00000008 = uStack00000018;
  iVar4 = func_0x007add8c(**(undefined4 **)(_UNK_016971e8 + 0x1697028),&uStack00000008);
  if ((iVar4 != 0) && (iVar5 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0))
  {
    uVar6 = func_0x007a0dd8();
    func_0x0079f670(uVar6,0,0);
  }
  if ((uint)piVar3[3] < 2) {
    uVar6 = func_0x007a068c();
    func_0x0079f670(uVar6,0,0);
  }
  iVar5 = _UNK_016971ec;
  piVar3[5] = iVar4;
  uStack00000007 = (undefined1)unaff_r9;
  iVar4 = func_0x007add8c(**(undefined4 **)(iVar5 + 0x169709c),&uStack00000007);
  if ((iVar4 != 0) && (iVar5 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0))
  {
    uVar6 = func_0x007a0dd8();
    func_0x0079f670(uVar6,0,0);
  }
  if ((uint)piVar3[3] < 3) {
    uVar6 = func_0x007a068c();
    func_0x0079f670(uVar6,0,0);
  }
  iVar5 = _UNK_016971f0;
  piVar3[6] = iVar4;
  iVar4 = func_0x007add8c(**(undefined4 **)(iVar5 + 0x1697108),&uStack00000006);
  if ((iVar4 != 0) && (iVar5 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0))
  {
    uVar6 = func_0x007a0dd8();
    func_0x0079f670(uVar6,0,0);
  }
  if ((uint)piVar3[3] < 4) {
    uVar6 = func_0x007a068c();
    func_0x0079f670(uVar6,0,0);
  }
  piVar3[7] = iVar4;
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar2,0x2b5,piVar3,0);
  if (unaff_r9 == 1) {
    func_0x016971f4();
    *(undefined1 *)(unaff_r4 + 0x5a) = unaff_r8;
    uVar1 = 1;
  }
  else {
    func_0x01697444();
    if (*(char *)(unaff_r4 + 0x58) != '\0') {
      func_0x01697670();
    }
    uVar1 = 0;
  }
  *(undefined1 *)(unaff_r4 + 0x59) = uVar1;
  func_0x01696b3c();
  return;
}


