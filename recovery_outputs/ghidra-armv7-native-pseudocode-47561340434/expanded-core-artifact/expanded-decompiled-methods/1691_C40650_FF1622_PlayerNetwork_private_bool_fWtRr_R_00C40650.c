/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC40650
 * Type: PlayerNetwork
 * IL2CPP signature: private bool fWtRr{R() { }
 * Ghidra function: FF1622_PlayerNetwork_private_bool_fWtRr_R_00C40650
 * Function entry: 00c40650
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_private_bool_fWtRr_R_00C40650(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  undefined4 uVar3;
  
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00fc0378();
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00fc0378();
  iVar2 = _UNK_00c409dc;
  *(int *)(unaff_r4 + 0x28) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x2c) = 1;
  iVar2 = func_0x007ade20(**(undefined4 **)(iVar2 + 0xc406dc));
  func_0x00fc036c(iVar2,**(undefined4 **)(_UNK_00c409e0 + 0xc406f0));
  uVar3 = *(undefined4 *)(*(int *)(**(int **)(_UNK_00c409e4 + 0xc4070c) + 0x5c) + 0x21b0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00fc0378(iVar2,uVar3,**(undefined4 **)(_UNK_00c409e8 + 0xc40730));
  uVar3 = *(undefined4 *)(*(int *)(**(int **)(_UNK_00c409ec + 0xc4074c) + 0x5c) + 0x21b4);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00fc0378(iVar2,uVar3,**(undefined4 **)(_UNK_00c409f0 + 0xc40770));
  uVar3 = *(undefined4 *)(*(int *)(**(int **)(_UNK_00c409f4 + 0xc4078c) + 0x5c) + 0x21b8);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00fc0378(iVar2,uVar3,**(undefined4 **)(_UNK_00c409f8 + 0xc407b0));
  uVar3 = *(undefined4 *)(*(int *)(**(int **)(_UNK_00c409fc + 0xc407cc) + 0x5c) + 0x21bc);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00fc0378(iVar2,uVar3,**(undefined4 **)(_UNK_00c40a00 + 0xc407f0));
  iVar1 = _UNK_00c40a04;
  *(int *)(unaff_r4 + 0x30) = iVar2;
  iVar2 = func_0x007ade20(**(undefined4 **)(iVar1 + 0xc40808));
  func_0x00fc036c(iVar2,**(undefined4 **)(_UNK_00c40a08 + 0xc4081c));
  uVar3 = *(undefined4 *)(*(int *)(**(int **)(_UNK_00c40a0c + 0xc40838) + 0x5c) + 0x21a0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00fc0378(iVar2,uVar3,**(undefined4 **)(_UNK_00c40a10 + 0xc4085c));
  uVar3 = *(undefined4 *)(*(int *)(**(int **)(_UNK_00c40a14 + 0xc40878) + 0x5c) + 0x21a4);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00fc0378(iVar2,uVar3,**(undefined4 **)(_UNK_00c40a18 + 0xc4089c));
  uVar3 = *(undefined4 *)(*(int *)(**(int **)(_UNK_00c40a1c + 0xc408b8) + 0x5c) + 0x21a8);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00fc0378(iVar2,uVar3,**(undefined4 **)(_UNK_00c40a20 + 0xc408dc));
  uVar3 = *(undefined4 *)(*(int *)(**(int **)(_UNK_00c40a24 + 0xc408f8) + 0x5c) + 0x21ac);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00fc0378(iVar2,uVar3,**(undefined4 **)(_UNK_00c40a28 + 0xc4091c));
  *(int *)(unaff_r4 + 0x34) = iVar2;
  if (*(char *)(_UNK_02804e84 + 0x2804e28) == '\0') {
    func_0x02aeca40(**(undefined4 **)(_UNK_02804e88 + 0x2804e3c),0);
    *(undefined1 *)(_UNK_02804e8c + 0x2804e50) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_02804e90 + 0x2804e58) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_02804e90 + 0x2804e58) + 0x70) == 0)) {
    func_0x02aecb18();
  }
  return;
}


