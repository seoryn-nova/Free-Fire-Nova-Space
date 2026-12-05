/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x813F78
 * Type: Player
 * IL2CPP signature: public virtual void InitWhenAvatarReady() { }
 * Ghidra function: FF1622_Player_public_virtual_void_InitWhenAvatarReady_00813F78
 * Function entry: 00813f78
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_virtual_void_InitWhenAvatarReady_00813F78(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_stack_00000008;
  undefined4 uStack0000000c;
  
  if (param_2 == 0) {
    func_0x00785150();
  }
  iVar2 = func_0x019c8744();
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
    if (((*(byte *)(**(int **)(iRam008140ac + 0x814018) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam008140ac + 0x814018) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x019c8744(uVar1,in_stack_00000008,0x3727c5ac,0);
    if (iVar2 != 0) {
      return;
    }
  }
  if (((*(byte *)(**(int **)(iRam008140b0 + 0x814060) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam008140b0 + 0x814060) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x0280c600(**(undefined4 **)(iRam008140b4 + 0x81408c),0);
  return;
}


