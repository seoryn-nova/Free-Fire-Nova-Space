/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x82E6D8
 * Type: Player
 * IL2CPP signature: public void set_CurrrentTrainingMiniGameTriggerType(ZykjDpa IyxY|Aa) { }
 * Ghidra function: FF1622_Player_public_void_set_CurrrentTrainingMiniGameTriggerType_0082E6D8
 * Function entry: 0082e6d8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_void_set_CurrrentTrainingMiniGameTriggerType_0082E6D8(void)

{
  int iVar1;
  int unaff_r5;
  int unaff_r8;
  bool in_ZR;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 uStack00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  
  if (in_ZR) {
    func_0x00785150();
  }
  func_0x00bcdfbc(&uStack00000014,0);
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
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
  func_0x00bce178(iVar1,uStack00000008,in_stack_0000000c,in_stack_00000010);
  return;
}


