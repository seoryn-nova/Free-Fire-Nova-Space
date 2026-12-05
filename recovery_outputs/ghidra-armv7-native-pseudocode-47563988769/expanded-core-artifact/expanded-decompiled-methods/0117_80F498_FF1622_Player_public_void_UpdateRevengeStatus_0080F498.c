/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x80F498
 * Type: Player
 * IL2CPP signature: public void UpdateRevengeStatus(bool vwFoy{v = False) { }
 * Ghidra function: FF1622_Player_public_void_UpdateRevengeStatus_0080F498
 * Function entry: 0080f498
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4
FF1622_Player_public_void_UpdateRevengeStatus_0080F498(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r6;
  int *unaff_r8;
  undefined4 in_stack_0000000c;
  
  *(undefined4 *)(unaff_r6 + 0x1c) = param_1;
  *(undefined4 *)(unaff_r6 + 0x20) = param_2;
  *(undefined4 *)(unaff_r6 + 0x24) = in_stack_0000000c;
  uVar1 = func_0x0080f870();
  *(undefined1 *)(unaff_r8 + 0x40) = uVar1;
  iVar2 = func_0x0080f89c();
  if (iVar2 == 0) {
    (**(code **)(*unaff_r8 + 0x778))();
  }
  if (((*(byte *)(**(int **)(iRam0080f58c + 0x80f4e8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam0080f58c + 0x80f4e8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x011c1d94(0);
  uVar3 = func_0x007b3b9c(**(undefined4 **)(iRam0080f590 + 0x80f520),0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar2,0x150,uVar3,0);
  return 1;
}


