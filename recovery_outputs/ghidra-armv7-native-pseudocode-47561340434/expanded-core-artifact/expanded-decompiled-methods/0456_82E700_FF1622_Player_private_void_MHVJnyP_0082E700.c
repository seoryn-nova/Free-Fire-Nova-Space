/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x82E700
 * Type: Player
 * IL2CPP signature: private void MHVJnyP() { }
 * Ghidra function: FF1622_Player_private_void_MHVJnyP_0082E700
 * Function entry: 0082e700
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_private_void_MHVJnyP_0082E700(void)

{
  int iVar1;
  int unaff_r8;
  undefined4 uStack00000000;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  
  uStack00000000 = in_stack_00000020;
  func_0x00bce004();
  iVar1 = *(int *)(unaff_r8 + 0x4fc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x02812ee8(iVar1,0);
  func_0x00bce16c(&uStack00000008,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uStack00000000 = 0;
  func_0x00bce178(iVar1,uStack00000008,in_stack_0000000c,in_stack_00000010);
  return;
}


