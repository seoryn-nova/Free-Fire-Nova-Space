/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x86EB90
 * Type: Player
 * IL2CPP signature: public void RequestPlayPartyDance(uint K{cyv, float lk[x] = 0) { }
 * Ghidra function: FF1622_Player_public_void_RequestPlayPartyDance_0086EB90
 * Function entry: 0086eb90
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_RequestPlayPartyDance_0086EB90(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r11;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 uStack00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 uStack00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 uStack00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  
  func_0x00bce0ac(param_1,param_2,0);
  uVar3 = in_stack_00000020;
  uVar2 = in_stack_0000001c;
  uVar1 = uStack00000018;
  iVar4 = _UNK_0086ed8c;
  *(undefined4 *)(unaff_r11 + -0x20) = unaff_r6;
  if (((*(byte *)(**(int **)(iVar4 + 0x86ebac) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar4 + 0x86ebac) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce058(unaff_r11 + -0x2c,0);
  func_0x00bcdfa4(unaff_r11 + -0x38,*(undefined4 *)(unaff_r11 + -0x2c),
                  *(undefined4 *)(unaff_r11 + -0x28),*(undefined4 *)(unaff_r11 + -0x24));
  func_0x00bcdfb0(unaff_r11 + -0x44,uVar1,uVar2,uVar3);
  func_0x00bce364(&uStack00000040,0);
  func_0x00bcdfa4(&uStack00000034,uStack00000040,in_stack_00000044,in_stack_00000048);
  func_0x00bcdfb0(&uStack00000028,uVar1,uVar2,uVar3);
  if (((*(byte *)(**(int **)(_UNK_0086ed90 + 0x86ec70) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086ed90 + 0x86ec70) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x00cf29f8(*(undefined4 *)(unaff_r11 + -0x44),*(undefined4 *)(unaff_r11 + -0x40),
                          *(undefined4 *)(unaff_r11 + -0x3c),uStack00000028);
  if ((iVar4 == 1) && (*(int *)(unaff_r11 + -0x20) == 0)) {
    func_0x0079f71c(0);
  }
  func_0x01f6d974();
  iVar4 = *(int *)(unaff_r7 + 0x7c);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = func_0x00b849fc(iVar4,0);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce43c(&uStack00000018,iVar4,0);
  func_0x00820f18();
  return;
}


