/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x86ECD8
 * Type: Player
 * IL2CPP signature: public void set_IsActSkillLockCameraRotationUpdate(bool IyxY|Aa) { }
 * Ghidra function: FF1622_Player_public_void_set_IsActSkillLockCameraRotationUpdate_0086ECD8
 * Function entry: 0086ecd8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_void_set_IsActSkillLockCameraRotationUpdate_0086ECD8(void)

{
  int iVar1;
  int unaff_r7;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  func_0x0079f71c(0);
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
  func_0x00820f18();
  return;
}


