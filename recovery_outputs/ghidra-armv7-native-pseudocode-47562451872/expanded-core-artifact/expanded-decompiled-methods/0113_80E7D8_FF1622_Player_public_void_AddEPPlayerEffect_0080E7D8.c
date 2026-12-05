/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x80E7D8
 * Type: Player
 * IL2CPP signature: public void AddEPPlayerEffect() { }
 * Ghidra function: FF1622_Player_public_void_AddEPPlayerEffect_0080E7D8
 * Function entry: 0080e7d8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_AddEPPlayerEffect_0080E7D8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int unaff_r4;
  float fVar4;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  func_0x00d50d44(param_1,0);
  iVar1 = func_0x00d50968();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x028063a8(iVar1,0x3f800000,0);
  iVar1 = _UNK_0080e8b4;
  *(float *)(unaff_r4 + 0x84) = *(float *)(unaff_r4 + 0x34);
  fVar4 = *(float *)(unaff_r4 + 0x38) + *(float *)(unaff_r4 + 0x34);
  piVar3 = *(int **)(iVar1 + 0x80e834);
  *(float *)(unaff_r4 + 0x88) = fVar4;
  *(float *)(unaff_r4 + 0x8c) = fVar4 + *(float *)(unaff_r4 + 0x3c);
  if (((*(byte *)(*piVar3 + 0xbf) & 2) != 0) && (*(int *)(*piVar3 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011c1d94(0);
  uVar2 = func_0x007b3b9c(**(undefined4 **)(_UNK_0080e8b8 + 0x80e878),0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uStack_4 = in_stack_00000004;
  uStack_8 = in_stack_00000000;
  if (*(char *)(_UNK_01f6eb58 + 0x1f6eae4) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01f6eb5c + 0x1f6eaf8),0x3d5,uVar2,0);
    *(undefined1 *)(_UNK_01f6eb60 + 0x1f6eb0c) = 1;
  }
  iStack_c = 0;
  if (((*(int *)(iVar1 + 8) != 0) &&
      (iVar1 = FUN_0329a454(*(int *)(iVar1 + 8),0x3d5,&iStack_c,
                            **(undefined4 **)(_UNK_01f6eb64 + 0x1f6eb2c)), iVar1 == 1)) &&
     (iStack_c != 0)) {
    func_0x01f6eb68(iStack_c,uVar2,0);
  }
  return;
}


