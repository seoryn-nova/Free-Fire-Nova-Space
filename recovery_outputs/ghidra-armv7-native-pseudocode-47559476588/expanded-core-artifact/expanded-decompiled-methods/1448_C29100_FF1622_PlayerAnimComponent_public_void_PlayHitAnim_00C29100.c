/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC29100
 * Type: PlayerAnimComponent
 * IL2CPP signature: public void PlayHitAnim() { }
 * Ghidra function: FF1622_PlayerAnimComponent_public_void_PlayHitAnim_00C29100
 * Function entry: 00c29100
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4 FF1622_PlayerAnimComponent_public_void_PlayHitAnim_00C29100(void)

{
  undefined4 uVar1;
  uint unaff_r4;
  int unaff_r5;
  int iVar2;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  
  uStack0000000c = in_stack_00000004;
  uStack00000008 = in_stack_00000000;
  iVar2 = *(int *)(unaff_r5 + 0x10);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  if (*(uint *)(iVar2 + 0xc) <= unaff_r4) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  return *(undefined4 *)(iVar2 + unaff_r4 * 4 + 0x10);
}


