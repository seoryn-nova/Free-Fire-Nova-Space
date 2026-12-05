/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x815D84
 * Type: Player
 * IL2CPP signature: public ytMNhlw GetWeaponOnHand() { }
 * Ghidra function: FF1622_Player_public_ytMNhlw_GetWeaponOnHand_00815D84
 * Function entry: 00815d84
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_ytMNhlw_GetWeaponOnHand_00815D84(void)

{
  int iVar1;
  int unaff_r6;
  int unaff_r8;
  bool in_ZR;
  undefined4 uStack0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x0280a17c();
  if (unaff_r8 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce43c(&uStack0000000c);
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


