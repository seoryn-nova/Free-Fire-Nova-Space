/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xFD7FE4
 * Type: ActSkillManager
 * IL2CPP signature: public void .ctor() { }
 * Ghidra function: FF1622_ActSkillManager_public_void_ctor_00FD7FE4
 * Function entry: 00fd7fe4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_ActSkillManager_public_void_ctor_00FD7FE4(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  undefined4 uVar3;
  int unaff_r11;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  uVar1 = func_0x01f27538();
  *(undefined4 *)(unaff_r4 + 0x28) = uVar1;
  iVar2 = func_0x01f24c68();
  *(int *)(unaff_r4 + 0x20) = iVar2;
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x2c);
  uVar1 = func_0x007ade20(**(undefined4 **)(_UNK_00fd82c8 + 0xfd8030));
  func_0x023e461c(uVar1);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar2 + 0x14) = uVar1;
  iVar2 = *(int *)(unaff_r4 + 0x20);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x30);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uVar3 = *(undefined4 *)(iVar2 + 0x94);
  uVar1 = func_0x007ade20(**(undefined4 **)(_UNK_00fd82d0 + 0xfd80a0));
  func_0x024b6f2c(uVar1);
  if (((*(byte *)(**(int **)(_UNK_00fd82d8 + 0xfd80d0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00fd82d8 + 0xfd80d0) + 0x70) == 0)) {
    func_0x00785150();
  }
  FUN_024b6624(uVar3,uVar1,0);
  iVar2 = *(int *)(unaff_r4 + 0x20);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x34);
  func_0x028098c0(unaff_r11 + -0x20,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0252da64(iVar2,*(undefined4 *)(unaff_r11 + -0x20),*(undefined4 *)(unaff_r11 + -0x1c),
                  *(undefined4 *)(unaff_r11 + -0x18));
  iVar2 = *(int *)(unaff_r4 + 0x20);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x34);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f5874(iVar2,1,0);
  iVar2 = *(int *)(unaff_r4 + 0x20);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x34);
  func_0x024c9c5c(&uStack00000018,0x1a1818ff,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f58ac(iVar2,uStack00000018,in_stack_0000001c,in_stack_00000020);
  iVar2 = *(int *)(unaff_r4 + 0x20);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x34);
  func_0x024c9c5c(&uStack00000008,0x707070ff,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f5944(iVar2,uStack00000008,in_stack_0000000c,in_stack_00000010);
  iVar2 = *(int *)(unaff_r4 + 0x20);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x24);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02804f24(iVar2,0,0);
  iVar2 = *(int *)(unaff_r4 + 0x20);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x18);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar2,0,0);
  return;
}


