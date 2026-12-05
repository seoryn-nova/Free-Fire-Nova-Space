/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xFD8080
 * Type: ActSkillManager
 * IL2CPP signature: public void set_IsActive(bool IyxY|Aa) { }
 * Ghidra function: FF1622_ActSkillManager_public_void_set_IsActive_00FD8080
 * Function entry: 00fd8080
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_ActSkillManager_public_void_set_IsActive_00FD8080(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  undefined4 uVar2;
  int iVar3;
  int unaff_r11;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = *(undefined4 *)(unaff_r5 + 0x94);
  uVar1 = func_0x007ade20(**(undefined4 **)(_UNK_00fd82d0 + 0xfd80a0));
  func_0x024b6f2c(uVar1);
  if (((*(byte *)(**(int **)(_UNK_00fd82d8 + 0xfd80d0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00fd82d8 + 0xfd80d0) + 0x70) == 0)) {
    func_0x00785150();
  }
  FUN_024b6624(uVar2,uVar1,0);
  iVar3 = *(int *)(unaff_r4 + 0x20);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = *(int *)(iVar3 + 0x34);
  func_0x028098c0(unaff_r11 + -0x20,0);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0252da64(iVar3,*(undefined4 *)(unaff_r11 + -0x20),*(undefined4 *)(unaff_r11 + -0x1c),
                  *(undefined4 *)(unaff_r11 + -0x18));
  iVar3 = *(int *)(unaff_r4 + 0x20);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = *(int *)(iVar3 + 0x34);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f5874(iVar3,1,0);
  iVar3 = *(int *)(unaff_r4 + 0x20);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = *(int *)(iVar3 + 0x34);
  func_0x024c9c5c(&uStack00000018,0x1a1818ff,0);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f58ac(iVar3,uStack00000018,in_stack_0000001c,in_stack_00000020);
  iVar3 = *(int *)(unaff_r4 + 0x20);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = *(int *)(iVar3 + 0x34);
  func_0x024c9c5c(&uStack00000008,0x707070ff,0);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f5944(iVar3,uStack00000008,in_stack_0000000c,in_stack_00000010);
  iVar3 = *(int *)(unaff_r4 + 0x20);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = *(int *)(iVar3 + 0x24);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02804f24(iVar3,0,0);
  iVar3 = *(int *)(unaff_r4 + 0x20);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = *(int *)(iVar3 + 0x18);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar3,0,0);
  return;
}


