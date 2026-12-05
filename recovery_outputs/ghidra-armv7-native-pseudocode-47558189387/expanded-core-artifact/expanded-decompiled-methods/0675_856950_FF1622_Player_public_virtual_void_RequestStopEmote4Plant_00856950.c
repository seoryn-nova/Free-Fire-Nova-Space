/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x856950
 * Type: Player
 * IL2CPP signature: public virtual void RequestStopEmote4Plant() { }
 * Ghidra function: FF1622_Player_public_virtual_void_RequestStopEmote4Plant_00856950
 * Function entry: 00856950
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_Player_public_virtual_void_RequestStopEmote4Plant_00856950(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined4 uVar7;
  int unaff_r11;
  undefined4 in_stack_00000094;
  int in_stack_00000098;
  
  piVar1 = (int *)func_0x007b3b9c(**(undefined4 **)
                                    (FF1622_Player_public_virtual_void_StopPlayEmotion_00856960 +
                                    _UNK_00857718 + 4),5);
  uVar2 = **(undefined4 **)(_UNK_0085771c + 0x856980);
  *(undefined8 *)(unaff_r11 + -0x88) = *(undefined8 *)(unaff_r11 + -0x38);
  *(undefined8 *)(unaff_r11 + -0x80) = *(undefined8 *)(unaff_r11 + -0x30);
  *(undefined8 *)(unaff_r11 + -0x78) = *(undefined8 *)(unaff_r11 + -0x28);
  iVar3 = func_0x007add8c(uVar2);
  if (piVar1 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar3 != 0) && (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar1 + 0x20)), iVar4 == 0))
  {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if (piVar1[3] == 0) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  iVar4 = _UNK_00857720;
  piVar1[4] = iVar3;
  *(undefined4 *)(unaff_r11 + -0x90) = unaff_r8;
  iVar3 = func_0x007add8c(**(undefined4 **)(iVar4 + 0x856a10),unaff_r11 + -0x90);
  if ((iVar3 != 0) && (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar1 + 0x20)), iVar4 == 0))
  {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if ((uint)piVar1[3] < 2) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  iVar4 = _UNK_00857724;
  piVar1[5] = iVar3;
  *(undefined4 *)(unaff_r11 + -0x94) = unaff_r6;
  iVar3 = func_0x007add8c(**(undefined4 **)(iVar4 + 0x856a7c),unaff_r11 + -0x94);
  if ((iVar3 != 0) && (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar1 + 0x20)), iVar4 == 0))
  {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if ((uint)piVar1[3] < 3) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  piVar1[6] = iVar3;
  if (in_stack_00000098 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = func_0x007add8c(**(undefined4 **)
                            (FF1622_Player_public_virtual_void_StopEmote4Plant_00856B00 +
                            _UNK_00857728));
  if ((iVar3 != 0) && (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar1 + 0x20)), iVar4 == 0))
  {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if ((uint)piVar1[3] < 4) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  iVar4 = *(int *)(unaff_r11 + 0x18);
  piVar1[7] = iVar3;
  iVar3 = _UNK_0085772c;
  if (iVar4 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (uint)*(byte *)(iVar4 + 0x54);
  }
  *(uint *)(unaff_r11 + -0x88) = uVar6;
  iVar3 = func_0x007add8c(**(undefined4 **)(iVar3 + 0x856b8c),unaff_r11 + -0x88);
  if ((iVar3 != 0) && (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar1 + 0x20)), iVar4 == 0))
  {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if ((uint)piVar1[3] < 5) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  piVar1[8] = iVar3;
  if (param_1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(param_1,0x10e,piVar1,0);
  if (((*(byte *)(**(int **)(_UNK_00857730 + 0x856c18) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00857730 + 0x856c18) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x011e0e68(0);
  if (iVar3 == 1) {
    func_0x00857828();
  }
  if (((*(byte *)(**(int **)(_UNK_00857734 + 0x856c64) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00857734 + 0x856c64) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x0106b4b8(0);
  uVar5 = *(undefined4 *)(unaff_r11 + -0x38);
  uVar7 = *(undefined4 *)(unaff_r11 + -0x34);
  func_0x00857738();
  uVar2 = extraout_r1;
  if (iVar3 == 0) {
    func_0x0079f71c(0);
    uVar2 = extraout_r1_00;
  }
  func_0x0106d3e0(iVar3,uVar2,uVar5,uVar7);
  return in_stack_00000094;
}


