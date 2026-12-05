/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xFD8C80
 * Type: ActionSkillPawn
 * IL2CPP signature: public bool get_IsUseSelfAnimComponent() { }
 * Ghidra function: FF1622_ActionSkillPawn_public_bool_get_IsUseSelfAnimComponent_00FD8C80
 * Function entry: 00fd8c80
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_ActionSkillPawn_public_bool_get_IsUseSelfAnimComponent_00FD8C80(void)

{
  int unaff_r4;
  int unaff_r5;
  int iVar1;
  undefined4 uStack00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  
  iVar1 = *(int *)(unaff_r5 + 0x28);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x0280a17c(iVar1,0);
  if (((*(byte *)(**(int **)(_UNK_00fd8d4c + 0xfd8cb0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00fd8d4c + 0xfd8cb0) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x029f82d0(&uStack00000004,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a022bc(iVar1,uStack00000004,in_stack_00000008,in_stack_0000000c);
  iVar1 = *(int *)(unaff_r4 + 0x20);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x24);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02519368(iVar1,0);
  return;
}


