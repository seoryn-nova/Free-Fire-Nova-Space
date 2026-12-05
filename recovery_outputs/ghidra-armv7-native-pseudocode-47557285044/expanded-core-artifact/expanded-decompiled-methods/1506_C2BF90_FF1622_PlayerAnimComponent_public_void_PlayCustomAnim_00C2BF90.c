/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2BF90
 * Type: PlayerAnimComponent
 * IL2CPP signature: public void PlayCustomAnim() { }
 * Ghidra function: FF1622_PlayerAnimComponent_public_void_PlayCustomAnim_00C2BF90
 * Function entry: 00c2bf90
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_PlayerAnimComponent_public_void_PlayCustomAnim_00C2BF90(undefined4 param_1)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  int unaff_r4;
  float unaff_s16;
  
  fVar2 = (float)func_0x01bf6c78(param_1,0);
  uVar3 = func_0x01bff788(fVar2 + unaff_s16 / fRam00c2c248,0);
  iVar1 = iRam00c2c24c;
  *(undefined4 *)(unaff_r4 + 400) = uVar3;
  if (((*(byte *)(**(int **)(iVar1 + 0xc2bfc8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar1 + 0xc2bfc8) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar3 = func_0x027b2a90(**(undefined4 **)(iRam00c2c250 + 0xc2bff8),uVar3,0);
  if (((*(byte *)(**(int **)(&UNK_00c2c00c + iRam00c2c254) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(&UNK_00c2c00c + iRam00c2c254) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x013530f4(uVar3,0);
  return;
}


