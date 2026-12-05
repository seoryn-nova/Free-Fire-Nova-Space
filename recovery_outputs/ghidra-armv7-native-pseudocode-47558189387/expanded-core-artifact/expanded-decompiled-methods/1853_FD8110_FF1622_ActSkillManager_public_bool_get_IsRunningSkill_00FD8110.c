/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xFD8110
 * Type: ActSkillManager
 * IL2CPP signature: public bool get_IsRunningSkill() { }
 * Ghidra function: FF1622_ActSkillManager_public_bool_get_IsRunningSkill_00FD8110
 * Function entry: 00fd8110
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_ActSkillManager_public_bool_get_IsRunningSkill_00FD8110(void)

{
  int unaff_r4;
  int unaff_r5;
  int iVar1;
  int unaff_r11;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  iVar1 = *(int *)(unaff_r5 + 0x34);
  func_0x028098c0(unaff_r11 + -0x20,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0252da64(iVar1,*(undefined4 *)(unaff_r11 + -0x20),*(undefined4 *)(unaff_r11 + -0x1c),
                  *(undefined4 *)(unaff_r11 + -0x18));
  iVar1 = *(int *)(unaff_r4 + 0x20);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x34);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f5874(iVar1,1,0);
  iVar1 = *(int *)(unaff_r4 + 0x20);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x34);
  func_0x024c9c5c(&uStack00000018,0x1a1818ff,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f58ac(iVar1,uStack00000018,in_stack_0000001c,in_stack_00000020);
  iVar1 = *(int *)(unaff_r4 + 0x20);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x34);
  func_0x024c9c5c(&uStack00000008,0x707070ff,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f5944(iVar1,uStack00000008,in_stack_0000000c,in_stack_00000010);
  iVar1 = *(int *)(unaff_r4 + 0x20);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x24);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02804f24(iVar1,0,0);
  iVar1 = *(int *)(unaff_r4 + 0x20);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x18);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar1,0,0);
  return;
}


