/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x88D434
 * Type: Player
 * IL2CPP signature: public void OnBecomeLeader() { }
 * Ghidra function: FF1622_Player_public_void_OnBecomeLeader_0088D434
 * Function entry: 0088d434
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_OnBecomeLeader_0088D434(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int unaff_r8;
  int unaff_r11;
  
  func_0x0079f71c(0);
  func_0x01f6eac0();
  if (((*(byte *)(**(int **)(_UNK_0088d5bc + 0x88d45c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0088d5bc + 0x88d45c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01d154c8(**(undefined4 **)(_UNK_0088d5c0 + 0x88d484));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x01f27538(iVar1,**(undefined4 **)(_UNK_0088d5c4 + 0x88d4a8));
  *(undefined4 *)(unaff_r11 + -0x20) = *(undefined4 *)(unaff_r8 + 0x74);
  uVar2 = *(undefined4 *)(unaff_r8 + 0x84);
  uVar3 = *(undefined4 *)(unaff_r8 + 0x70);
  func_0x0088d5c8();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01ce39cc(iVar1,uVar2,uVar3,*(undefined4 *)(unaff_r11 + -0x20));
  uVar3 = *(undefined4 *)(unaff_r8 + 0x70);
  *(undefined4 *)(unaff_r11 + -0x20) = *(undefined4 *)(unaff_r8 + 0x74);
  func_0x0087de28();
  uVar2 = extraout_r1;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
    uVar2 = extraout_r1_00;
  }
  func_0x01ce4010(iVar1,uVar2,uVar3,*(undefined4 *)(unaff_r11 + -0x20));
  return;
}


