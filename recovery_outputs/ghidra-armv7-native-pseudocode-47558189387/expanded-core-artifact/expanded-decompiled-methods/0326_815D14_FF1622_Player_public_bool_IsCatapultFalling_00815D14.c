/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x815D14
 * Type: Player
 * IL2CPP signature: public bool IsCatapultFalling() { }
 * Ghidra function: FF1622_Player_public_bool_IsCatapultFalling_00815D14
 * Function entry: 00815d14
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_bool_IsCatapultFalling_00815D14(int param_1)

{
  int iVar1;
  int unaff_r6;
  undefined4 uStack0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 uStack0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  if (unaff_r6 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x0280a17c();
  if (param_1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce0ac(&uStack0000001c,param_1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce01c(iVar1,uStack0000001c,in_stack_00000020,in_stack_00000024);
  if (unaff_r6 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x0280a17c();
  if (param_1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce43c(&uStack0000000c,param_1,0);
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


