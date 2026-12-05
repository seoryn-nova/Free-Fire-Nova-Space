/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x856B00
 * Type: Player
 * IL2CPP signature: public virtual void StopEmote4Plant() { }
 * Ghidra function: FF1622_Player_public_virtual_void_StopEmote4Plant_00856B00
 * Function entry: 00856b00
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FF1622_Player_public_virtual_void_StopEmote4Plant_00856B00
          (undefined4 *param_1,undefined4 param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  undefined4 uVar6;
  int unaff_r11;
  undefined8 in_d16;
  undefined8 in_d17;
  undefined8 uVar7;
  undefined4 in_stack_00000094;
  
  uVar7 = *(undefined8 *)(unaff_r7 + 0x80);
  *param_3 = in_d16;
  param_3[1] = in_d17;
  uVar1 = *param_1;
  param_3[2] = uVar7;
  iVar2 = func_0x007add8c(uVar1);
  if ((iVar2 != 0) && (iVar3 = func_0x007ae0cc(iVar2,*(undefined4 *)(*unaff_r5 + 0x20)), iVar3 == 0)
     ) {
    uVar1 = func_0x007a0dd8();
    func_0x0079f670(uVar1,0,0);
  }
  if ((uint)unaff_r5[3] < 4) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  iVar3 = *(int *)(unaff_r11 + 0x18);
  unaff_r5[7] = iVar2;
  iVar2 = _UNK_0085772c;
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (uint)*(byte *)(iVar3 + 0x54);
  }
  *(uint *)(unaff_r11 + -0x88) = uVar5;
  iVar2 = func_0x007add8c(**(undefined4 **)(iVar2 + 0x856b8c),unaff_r11 + -0x88);
  if ((iVar2 != 0) && (iVar3 = func_0x007ae0cc(iVar2,*(undefined4 *)(*unaff_r5 + 0x20)), iVar3 == 0)
     ) {
    uVar1 = func_0x007a0dd8();
    func_0x0079f670(uVar1,0,0);
  }
  if ((uint)unaff_r5[3] < 5) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  unaff_r5[8] = iVar2;
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  if (((*(byte *)(**(int **)(_UNK_00857730 + 0x856c18) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00857730 + 0x856c18) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x011e0e68(0);
  if (iVar2 == 1) {
    func_0x00857828();
  }
  if (((*(byte *)(**(int **)(_UNK_00857734 + 0x856c64) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00857734 + 0x856c64) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x0106b4b8(0);
  uVar4 = *(undefined4 *)(unaff_r11 + -0x38);
  uVar6 = *(undefined4 *)(unaff_r11 + -0x34);
  func_0x00857738();
  uVar1 = extraout_r1;
  if (iVar2 == 0) {
    func_0x0079f71c(0);
    uVar1 = extraout_r1_00;
  }
  func_0x0106d3e0(iVar2,uVar1,uVar4,uVar6);
  return in_stack_00000094;
}


