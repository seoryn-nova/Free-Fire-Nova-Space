/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x82D59C
 * Type: Player
 * IL2CPP signature: private void uaEdHej() { }
 * Ghidra function: FF1622_Player_private_void_uaEdHej_0082D59C
 * Function entry: 0082d59c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_private_void_uaEdHej_0082D59C(undefined4 param_1,undefined4 param_2)

{
  int *unaff_r4;
  int iVar1;
  int iVar2;
  int unaff_r8;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  
  func_0x00bce0ac(param_1,param_2,0);
  func_0x01f6d974();
  iVar1 = *(int *)(unaff_r8 + 100);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce19c(&uStack00000008,iVar1,0);
  func_0x01f6da04();
  iVar1 = func_0x01f6d890();
  iVar2 = unaff_r4[0xd0];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce544(iVar1,iVar2,0);
  iVar1 = func_0x00809b00();
  if (iVar1 == 1) {
    (**(code **)(*unaff_r4 + 0x778))();
  }
  unaff_r4[0xb8] = 0;
  func_0x008240e8();
  return;
}


