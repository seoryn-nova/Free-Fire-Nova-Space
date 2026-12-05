/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x815CC8
 * Type: Player
 * IL2CPP signature: private bool rsyj]x() { }
 * Ghidra function: FF1622_Player_private_bool_rsy_j_x_00815CC8
 * Function entry: 00815cc8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_bool_rsy_j_x_00815CC8(void)

{
  int iVar1;
  int unaff_r6;
  int unaff_r8;
  undefined4 uStack0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 uStack0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  if (((*(byte *)(**(int **)(_UNK_00815e2c + 0x815cd4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00815e2c + 0x815cd4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdfc8();
  if (iVar1 == 1) {
    unaff_r8 = func_0x0280a17c();
  }
  if (unaff_r6 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x0280a17c();
  if (unaff_r8 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce0ac(&uStack0000001c,unaff_r8,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce01c(iVar1,uStack0000001c,in_stack_00000020,in_stack_00000024);
  if (unaff_r6 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x0280a17c();
  if (unaff_r8 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce43c(&uStack0000000c,unaff_r8,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce448(iVar1,uStack0000000c,in_stack_00000010,in_stack_00000014);
  if (unaff_r6 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00eb6684();
  return;
}


