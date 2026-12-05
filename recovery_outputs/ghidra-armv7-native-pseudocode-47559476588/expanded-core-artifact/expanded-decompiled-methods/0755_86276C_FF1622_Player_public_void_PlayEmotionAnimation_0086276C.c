/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x86276C
 * Type: Player
 * IL2CPP signature: public void PlayEmotionAnimation(uint ItXfeh^, float }ugMGwi = 0) { }
 * Ghidra function: FF1622_Player_public_void_PlayEmotionAnimation_0086276C
 * Function entry: 0086276c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_void_PlayEmotionAnimation_0086276C(int param_1)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  
  if (((*(byte *)(**(int **)(param_1 + 0x862774) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(param_1 + 0x862774) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01731450(0);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x3a0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01731684(iVar1,uVar2,1,0);
  *(undefined4 *)(unaff_r4 + 0x3a0) = 0;
  return;
}


