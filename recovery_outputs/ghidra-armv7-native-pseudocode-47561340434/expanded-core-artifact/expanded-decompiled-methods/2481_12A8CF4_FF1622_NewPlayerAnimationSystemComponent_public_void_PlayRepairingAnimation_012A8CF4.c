/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A8CF4
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public void PlayRepairingAnimation(bool VpPFSrR) { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_void_PlayRepairingAnimation_012A8CF4
 * Function entry: 012a8cf4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_NewPlayerAnimationSystemComponent_public_void_PlayRepairingAnimation_012A8CF4(void)

{
  byte bVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int iVar2;
  int unaff_r7;
  int unaff_r8;
  bool in_ZR;
  int in_stack_0000001c;
  undefined8 uStack00000020;
  undefined8 in_stack_00000028;
  undefined4 uStack0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  *(int *)(unaff_r7 + 8) = (in_stack_0000001c - unaff_r8) + unaff_r6;
  iVar2 = *(int *)(unaff_r4 + 0x10c);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar2 + 0xc) = 0;
  iVar2 = *(int *)(unaff_r4 + 0x10c);
  func_0x01f6d938(&uStack0000004c);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar2 + 0x14) = uStack0000004c;
  *(undefined4 *)(iVar2 + 0x18) = in_stack_00000050;
  *(undefined4 *)(iVar2 + 0x1c) = in_stack_00000054;
  iVar2 = *(int *)(unaff_r4 + 0x10c);
  func_0x01f6db78(&uStack00000020);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined8 *)(iVar2 + 0x2c) = uStack00000020;
  *(undefined8 *)(iVar2 + 0x34) = in_stack_00000028;
  iVar2 = *(int *)(unaff_r4 + 0x10c);
  bVar1 = *(byte *)(unaff_r5 + 0x18);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  *(uint *)(iVar2 + 0x10) = (uint)bVar1;
  return;
}


