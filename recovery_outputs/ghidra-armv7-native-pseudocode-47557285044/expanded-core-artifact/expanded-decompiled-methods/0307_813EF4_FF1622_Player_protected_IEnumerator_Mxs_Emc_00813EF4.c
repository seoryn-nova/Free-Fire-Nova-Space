/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x813EF4
 * Type: Player
 * IL2CPP signature: protected IEnumerator Mxs]Emc() { }
 * Ghidra function: FF1622_Player_protected_IEnumerator_Mxs_Emc_00813EF4
 * Function entry: 00813ef4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_IEnumerator_Mxs_Emc_00813EF4(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 uStack0000000c;
  
  iVar2 = func_0x0280a17c();
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce3b8(&uStack0000000c,iVar2,0);
  uVar1 = uStack0000000c;
  iVar2 = func_0x0280a17c();
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce3b8();
  if (((*(byte *)(**(int **)(_UNK_008140a8 + 0x813f68) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008140a8 + 0x813f68) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x019c8744(uVar1,in_stack_00000004,0x3727c5ac,0);
  if (iVar2 == 1) {
    iVar2 = func_0x0280a17c();
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce3b8(&uStack0000000c,iVar2,0);
    uVar1 = uStack0000000c;
    iVar2 = func_0x0280a17c();
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce3b8();
    if (((*(byte *)(**(int **)(_UNK_008140ac + 0x814018) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008140ac + 0x814018) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x019c8744(uVar1,in_stack_00000008,0x3727c5ac,0);
    if (iVar2 != 0) {
      return;
    }
  }
  if (((*(byte *)(**(int **)(_UNK_008140b0 + 0x814060) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008140b0 + 0x814060) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x0280c600(**(undefined4 **)(_UNK_008140b4 + 0x81408c),0);
  return;
}


