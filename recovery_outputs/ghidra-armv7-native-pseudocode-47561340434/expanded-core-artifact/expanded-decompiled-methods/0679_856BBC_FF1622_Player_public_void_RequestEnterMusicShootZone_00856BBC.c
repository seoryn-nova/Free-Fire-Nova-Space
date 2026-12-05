/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x856BBC
 * Type: Player
 * IL2CPP signature: public void RequestEnterMusicShootZone(uint {NRRyd) { }
 * Ghidra function: FF1622_Player_public_void_RequestEnterMusicShootZone_00856BBC
 * Function entry: 00856bbc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FF1622_Player_public_void_RequestEnterMusicShootZone_00856BBC(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r7;
  undefined4 uVar4;
  int unaff_r11;
  undefined4 in_stack_00000094;
  
  func_0x0079f670(param_1,param_2,0);
  if (*(uint *)(unaff_r5 + 0xc) < 5) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  *(undefined4 *)(unaff_r5 + 0x20) = unaff_r7;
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
  uVar3 = *(undefined4 *)(unaff_r11 + -0x38);
  uVar4 = *(undefined4 *)(unaff_r11 + -0x34);
  func_0x00857738();
  uVar1 = extraout_r1;
  if (iVar2 == 0) {
    func_0x0079f71c(0);
    uVar1 = extraout_r1_00;
  }
  func_0x0106d3e0(iVar2,uVar1,uVar3,uVar4);
  return in_stack_00000094;
}


