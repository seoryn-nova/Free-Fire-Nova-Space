/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x812054
 * Type: Player
 * IL2CPP signature: public Transform get_ShoulderBoneTransform() { }
 * Ghidra function: FF1622_Player_public_Transform_get_ShoulderBoneTransform_00812054
 * Function entry: 00812054
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4 FF1622_Player_public_Transform_get_ShoulderBoneTransform_00812054(void)

{
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar1;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 uVar3;
  int iVar4;
  undefined4 in_stack_00000000;
  
  func_0x0079f71c(0);
  iVar4 = *(int *)(unaff_r4 + 0x66c);
  uVar1 = extraout_r2;
  uVar2 = extraout_r3;
  if (iVar4 == 0) {
    func_0x0079f71c(0);
    uVar1 = extraout_r2_00;
    uVar2 = extraout_r3_00;
  }
  uVar3 = 0;
  iVar4 = func_0x00c35a58(iVar4,0,uVar1,uVar2,in_stack_00000000);
  if (iVar4 == 0) {
    iVar4 = *(int *)(unaff_r4 + 0x66c);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    uVar3 = 0;
    iVar4 = func_0x00c377b0(iVar4,0);
    if (iVar4 == 0x10) {
      uVar3 = 1;
    }
  }
  return uVar3;
}


