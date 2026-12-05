/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x81EF14
 * Type: Player
 * IL2CPP signature: public void CapsuleHumanTriggerEnter(Collider mvYAplG) { }
 * Ghidra function: FF1622_Player_public_void_CapsuleHumanTriggerEnter_0081EF14
 * Function entry: 0081ef14
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_CapsuleHumanTriggerEnter_0081EF14(int param_1,undefined1 param_2)

{
  int unaff_r5;
  int iVar1;
  undefined4 uVar2;
  int unaff_r8;
  undefined4 uStack00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  
  *(undefined1 *)(param_1 + 0x81ef1c) = param_2;
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(unaff_r5 + 0x10);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = *(undefined4 *)(iVar1 + 0xc);
  if (((*(byte *)(**(int **)(_UNK_0081eff4 + 0x81ef4c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0081eff4 + 0x81ef4c) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x008a5ce8(&uStack00000020,uVar2,0);
  if (*(int *)(unaff_r5 + 0x10) == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x007ade20(**(undefined4 **)(_UNK_0081eff8 + 0x81efa0));
  func_0x00c2d5c0(uVar2,in_stack_0000002c,uStack00000020,in_stack_00000024);
  *(undefined4 *)(unaff_r8 + 0x30) = uVar2;
  return;
}


