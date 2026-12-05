/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x856A14
 * Type: Player
 * IL2CPP signature: public virtual void RequestSyncStopEmotion(bool f}ffd{ = False) { }
 * Ghidra function: FF1622_Player_public_virtual_void_RequestSyncStopEmotion_00856A14
 * Function entry: 00856a14
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_Player_public_virtual_void_RequestSyncStopEmotion_00856A14(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int unaff_r4;
  int *unaff_r5;
  undefined4 unaff_r6;
  undefined4 uVar6;
  int unaff_r11;
  undefined4 in_stack_00000094;
  int in_stack_00000098;
  
  if ((param_1 != 0) &&
     (iVar1 = func_0x007ae0cc(param_1,*(undefined4 *)(*unaff_r5 + 0x20)), iVar1 == 0)) {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if ((uint)unaff_r5[3] < 2) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  iVar1 = _UNK_00857724;
  unaff_r5[5] = param_1;
  *(undefined4 *)(unaff_r11 + -0x94) = unaff_r6;
  iVar1 = func_0x007add8c(**(undefined4 **)(iVar1 + 0x856a7c),unaff_r11 + -0x94);
  if ((iVar1 != 0) && (iVar3 = func_0x007ae0cc(iVar1,*(undefined4 *)(*unaff_r5 + 0x20)), iVar3 == 0)
     ) {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if ((uint)unaff_r5[3] < 3) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  unaff_r5[6] = iVar1;
  if (in_stack_00000098 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x007add8c(**(undefined4 **)
                            (FF1622_Player_public_virtual_void_StopEmote4Plant_00856B00 +
                            _UNK_00857728));
  if ((iVar1 != 0) && (iVar3 = func_0x007ae0cc(iVar1,*(undefined4 *)(*unaff_r5 + 0x20)), iVar3 == 0)
     ) {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if ((uint)unaff_r5[3] < 4) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  iVar3 = *(int *)(unaff_r11 + 0x18);
  unaff_r5[7] = iVar1;
  iVar1 = _UNK_0085772c;
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (uint)*(byte *)(iVar3 + 0x54);
  }
  *(uint *)(unaff_r11 + -0x88) = uVar5;
  iVar1 = func_0x007add8c(**(undefined4 **)(iVar1 + 0x856b8c),unaff_r11 + -0x88);
  if ((iVar1 != 0) && (iVar3 = func_0x007ae0cc(iVar1,*(undefined4 *)(*unaff_r5 + 0x20)), iVar3 == 0)
     ) {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if ((uint)unaff_r5[3] < 5) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  unaff_r5[8] = iVar1;
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  if (((*(byte *)(**(int **)(_UNK_00857730 + 0x856c18) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00857730 + 0x856c18) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011e0e68(0);
  if (iVar1 == 1) {
    func_0x00857828();
  }
  if (((*(byte *)(**(int **)(_UNK_00857734 + 0x856c64) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00857734 + 0x856c64) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x0106b4b8(0);
  uVar4 = *(undefined4 *)(unaff_r11 + -0x38);
  uVar6 = *(undefined4 *)(unaff_r11 + -0x34);
  func_0x00857738();
  uVar2 = extraout_r1;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
    uVar2 = extraout_r1_00;
  }
  func_0x0106d3e0(iVar1,uVar2,uVar4,uVar6);
  return in_stack_00000094;
}


