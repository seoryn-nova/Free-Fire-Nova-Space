/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x86ECE8
 * Type: Player
 * IL2CPP signature: public bool get_IsActSkillFowardFollowMoveDirection() { }
 * Ghidra function: FF1622_Player_public_bool_get_IsActSkillFowardFollowMoveDirection_0086ECE8
 * Function entry: 0086ece8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_bool_get_IsActSkillFowardFollowMoveDirection_0086ECE8(void)

{
  int iVar1;
  int unaff_r7;
  undefined4 uStack00000000;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  uStack00000000 = 0;
  func_0x01f6d974();
  iVar1 = *(int *)(unaff_r7 + 0x7c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00b849fc(iVar1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce43c(&uStack00000018,iVar1,0);
  uStack00000000 = in_stack_00000024;
  func_0x00820f18();
  return;
}


