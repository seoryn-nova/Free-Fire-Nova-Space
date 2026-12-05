/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x84CC54
 * Type: Player
 * IL2CPP signature: public void SetAllPlayerThermalView(bool wqTuwxJ) { }
 * Ghidra function: FF1622_Player_public_void_SetAllPlayerThermalView_0084CC54
 * Function entry: 0084cc54
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


bool FF1622_Player_public_void_SetAllPlayerThermalView_0084CC54(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  int unaff_r7;
  int iVar5;
  undefined4 uStack0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 uStack00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  
  func_0x00bce094();
  uVar3 = in_stack_0000003c;
  uVar2 = in_stack_00000038;
  uVar1 = in_stack_00000034;
  iVar5 = *(int *)(unaff_r7 + 0x5c);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce0ac(&uStack00000028,iVar5,0);
  func_0x00bce5a4(&uStack0000001c);
  fVar4 = (float)func_0x00bce5f8(uVar1,uVar2,uVar3,uStack0000001c);
  return 0.0 <= fVar4;
}


