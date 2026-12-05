/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC29830
 * Type: PlayerAnimComponent
 * IL2CPP signature: public void KnockRevive() { }
 * Ghidra function: FF1622_PlayerAnimComponent_public_void_KnockRevive_00C29830
 * Function entry: 00c29830
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_PlayerAnimComponent_public_void_KnockRevive_00C29830(undefined4 param_1)

{
  int iVar1;
  int unaff_r4;
  undefined4 uStack00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  
  *(undefined4 *)(unaff_r4 + 0x22c) = param_1;
  iVar1 = func_0x02812ee8(param_1,0);
  func_0x01f6d938(&uStack00000004);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a02154(iVar1,uStack00000004,in_stack_00000008,in_stack_0000000c);
  return;
}


