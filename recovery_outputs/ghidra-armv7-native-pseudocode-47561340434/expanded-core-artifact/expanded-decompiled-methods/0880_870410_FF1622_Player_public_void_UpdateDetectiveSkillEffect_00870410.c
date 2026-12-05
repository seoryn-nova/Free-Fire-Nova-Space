/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x870410
 * Type: Player
 * IL2CPP signature: public void UpdateDetectiveSkillEffect(bool OTRX|}) { }
 * Ghidra function: FF1622_Player_public_void_UpdateDetectiveSkillEffect_00870410
 * Function entry: 00870410
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_Player_public_void_UpdateDetectiveSkillEffect_00870410(void)

{
  int unaff_r4;
  int iVar1;
  int iVar2;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  
  func_0x0079f71c(0);
  func_0x00bcecc4();
  iVar2 = *(int *)(unaff_r4 + 0x1c8);
  iVar1 = *(int *)(unaff_r4 + 0x4f4);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce0ac(&uStack00000008,iVar2,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bcecc4(iVar1,1,uStack00000008,in_stack_0000000c);
  return *(undefined4 *)(unaff_r4 + 0x4f4);
}


