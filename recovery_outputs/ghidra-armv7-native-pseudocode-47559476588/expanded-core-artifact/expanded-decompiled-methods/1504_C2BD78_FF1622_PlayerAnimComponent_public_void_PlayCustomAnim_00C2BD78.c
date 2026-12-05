/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2BD78
 * Type: PlayerAnimComponent
 * IL2CPP signature: public void PlayCustomAnim(ResourceID K{cyv) { }
 * Ghidra function: FF1622_PlayerAnimComponent_public_void_PlayCustomAnim_00C2BD78
 * Function entry: 00c2bd78
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_PlayerAnimComponent_public_void_PlayCustomAnim_00C2BD78(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  
  iVar1 = iRam00c2c278;
  *(undefined4 *)(unaff_r4 + 0x184) = param_1;
  if (((*(byte *)(**(int **)(iVar1 + 0xc2bd8c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar1 + 0xc2bd8c) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar2 = func_0x027b2a90(**(undefined4 **)(iRam00c2c27c + 0xc2bdbc),param_1,0);
  if (((*(byte *)(**(int **)(&UNK_00c2bdd0 + iRam00c2c280) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(&UNK_00c2bdd0 + iRam00c2c280) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x013530f4(uVar2,0);
  return;
}


