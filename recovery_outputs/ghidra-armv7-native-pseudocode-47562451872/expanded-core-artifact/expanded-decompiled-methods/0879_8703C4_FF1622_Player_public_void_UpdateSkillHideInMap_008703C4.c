/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8703C4
 * Type: Player
 * IL2CPP signature: public void UpdateSkillHideInMap(bool F~AR^nk) { }
 * Ghidra function: FF1622_Player_public_void_UpdateSkillHideInMap_008703C4
 * Function entry: 008703c4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FF1622_Player_public_void_UpdateSkillHideInMap_008703C4(void)

{
  int *unaff_r4;
  int iVar1;
  int iVar2;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 uStack00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  
  func_0x0079f71c(0);
  func_0x00bcecb8();
  iVar1 = unaff_r4[0x13d];
  (**(code **)(*unaff_r4 + 0x548))(&uStack00000014);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bcecc4(iVar1,0,uStack00000014,in_stack_00000018);
  iVar2 = unaff_r4[0x72];
  iVar1 = unaff_r4[0x13d];
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce0ac(&uStack00000008,iVar2,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bcecc4(iVar1,1,uStack00000008,in_stack_0000000c);
  return unaff_r4[0x13d];
}


