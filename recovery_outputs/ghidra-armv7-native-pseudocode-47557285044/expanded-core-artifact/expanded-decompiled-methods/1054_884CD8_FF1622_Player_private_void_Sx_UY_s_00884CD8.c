/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x884CD8
 * Type: Player
 * IL2CPP signature: private void Sx^UYs(ushort l]jgxbG, ushort TzzPYjI) { }
 * Ghidra function: FF1622_Player_private_void_Sx_UY_s_00884CD8
 * Function entry: 00884cd8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_private_void_Sx_UY_s_00884CD8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  int iVar4;
  undefined4 uStack00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  
  func_0x00bce1a8(&uStack00000014,in_stack_00000020,in_stack_00000024,in_stack_00000028);
  uVar3 = in_stack_0000001c;
  uVar2 = in_stack_00000018;
  uVar1 = uStack00000014;
  iVar4 = *(int *)(unaff_r4 + 0x610);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = *(int *)(iVar4 + 0x10);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce394(iVar4,uVar1,uVar2,uVar3);
  return;
}


