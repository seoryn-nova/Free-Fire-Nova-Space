/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x88D3C8
 * Type: Player
 * IL2CPP signature: private void rm^k~[f() { }
 * Ghidra function: FF1622_Player_private_void_rm_k_f_0088D3C8
 * Function entry: 0088d3c8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_rm_k_f_0088D3C8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int unaff_r8;
  int unaff_r11;
  
  func_0x01f00bc4(param_1,0);
  iVar1 = func_0x00809b00();
  if (iVar1 == 1) {
    if (((*(byte *)(**(int **)(_UNK_0088d5b4 + 0x88d3ec) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0088d5b4 + 0x88d3ec) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011c1d94(0);
    uVar2 = func_0x007b3b9c(**(undefined4 **)(_UNK_0088d5b8 + 0x88d424),0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar1,0x13,uVar2,0);
  }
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


