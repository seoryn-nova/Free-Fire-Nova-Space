/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x84E02C
 * Type: Player
 * IL2CPP signature: public virtual void OnSniperPullBoltFinished() { }
 * Ghidra function: FF1622_Player_public_virtual_void_OnSniperPullBoltFinished_0084E02C
 * Function entry: 0084e02c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_virtual_void_OnSniperPullBoltFinished_0084E02C
               (float param_1,float param_2)

{
  int iVar1;
  undefined4 *unaff_r5;
  int unaff_r6;
  undefined4 uStack00000060;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000068;
  
  if (param_2 < param_1) {
    *unaff_r5 = 0x43b40000;
  }
  iVar1 = *(int *)(unaff_r6 + 0x1d0);
  if (((*(byte *)(**(int **)(_UNK_0084e29c + 0x84e1d0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0084e29c + 0x84e1d0) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce058(&uStack00000060,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce394(iVar1,uStack00000060,in_stack_00000064,in_stack_00000068);
  return;
}


