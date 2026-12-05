/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x815CC4
 * Type: Player
 * IL2CPP signature: protected virtual void Um}kyZ() { }
 * Ghidra function: FF1622_Player_protected_virtual_void_U_m_kyZ_00815CC4
 * Function entry: 00815cc4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_virtual_void_U_m_kyZ_00815CC4(void)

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
  
  func_0x01e74bc4();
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


