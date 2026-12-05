/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x868474
 * Type: Player
 * IL2CPP signature: public void SetObservered(bool UOhq{XI) { }
 * Ghidra function: FF1622_Player_public_void_SetObservered_00868474
 * Function entry: 00868474
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_void_SetObservered_00868474(undefined4 param_1)

{
  int iVar1;
  undefined4 unaff_r7;
  bool in_ZR;
  undefined4 unaff_s16;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  
  if (in_ZR) {
    unaff_s16 = param_1;
  }
  iVar1 = func_0x01606c48();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x02812ee8(iVar1,0);
  uStack00000008 = unaff_r7;
  in_stack_0000000c = unaff_r7;
  in_stack_00000010 = unaff_r7;
  func_0x00bce010(&uStack00000008,0,unaff_s16,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bcdff8(iVar1,uStack00000008,in_stack_0000000c,in_stack_00000010);
  iVar1 = func_0x01606c48();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x02812ee8(iVar1,0);
  in_stack_0000000c = 0;
  uStack00000008 = 0;
  in_stack_00000010 = 0;
  func_0x00bce010(&uStack00000008,0x3f800000,0x3f800000,0x3f800000);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce178(iVar1,uStack00000008,in_stack_0000000c,in_stack_00000010);
  return;
}


