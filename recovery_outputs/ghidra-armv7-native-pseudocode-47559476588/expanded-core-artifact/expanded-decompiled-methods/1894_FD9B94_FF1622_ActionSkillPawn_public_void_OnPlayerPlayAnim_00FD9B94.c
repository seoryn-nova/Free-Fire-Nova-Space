/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xFD9B94
 * Type: ActionSkillPawn
 * IL2CPP signature: public void OnPlayerPlayAnim(AnimationID qgIdaE) { }
 * Ghidra function: FF1622_ActionSkillPawn_public_void_OnPlayerPlayAnim_00FD9B94
 * Function entry: 00fd9b94
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_ActionSkillPawn_public_void_OnPlayerPlayAnim_00FD9B94(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 uStack00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  
  func_0x01399cbc();
  func_0x02a03914(&uStack00000028,0x3f4ccccd,0x3f000000,0x3f800000);
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01399cbc();
  in_stack_0000001c = 0;
  uStack00000018 = 0;
  in_stack_00000020 = 0;
  func_0x02a03914(&uStack00000018,0x3f59999a,0x3f19999a,0x3f800000);
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01399cbc();
  in_stack_0000000c = 0;
  uStack00000008 = 0;
  in_stack_00000010 = 0;
  func_0x02a03914(&uStack00000008,0x3f800000,0x3f800000,0x3f800000);
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01399cbc();
  iVar1 = _UNK_00fd9d8c;
  *(int *)(unaff_r4 + 0x40) = unaff_r5;
  uVar2 = func_0x007ade20(**(undefined4 **)(iVar1 + 0xfd9cc4));
  func_0x01399cc8(uVar2,**(undefined4 **)(_UNK_00fd9d90 + 0xfd9cd8));
  iVar1 = _UNK_00fd9d94;
  *(undefined4 *)(unaff_r4 + 0x44) = uVar2;
  uVar2 = func_0x007ade20(**(undefined4 **)(iVar1 + 0xfd9cf0));
  func_0x01399b6c(uVar2,**(undefined4 **)(_UNK_00fd9d98 + 0xfd9d04));
  *(undefined4 *)(unaff_r4 + 0x88) = uVar2;
  func_0x01e914e0();
  return;
}


