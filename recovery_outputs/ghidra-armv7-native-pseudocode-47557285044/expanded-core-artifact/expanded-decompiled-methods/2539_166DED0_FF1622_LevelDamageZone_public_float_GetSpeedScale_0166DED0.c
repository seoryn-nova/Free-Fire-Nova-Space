/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x166DED0
 * Type: LevelDamageZone
 * IL2CPP signature: public float GetSpeedScale() { }
 * Ghidra function: FF1622_LevelDamageZone_public_float_GetSpeedScale_0166DED0
 * Function entry: 0166ded0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_LevelDamageZone_public_float_GetSpeedScale_0166DED0(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r10;
  
  uVar2 = *(undefined4 *)(unaff_r10 + 0x48);
  if (((*(byte *)(**(int **)(iRam0166e210 + 0x166dee0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam0166e210 + 0x166dee0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x029326a4(uVar2,0,0);
  if (iVar1 == 1) {
    iVar1 = *(int *)(unaff_r10 + 0x48);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar1,0,0);
  }
  iVar1 = **(int **)(iRam0166e214 + 0x166df44);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(iRam0166e218 + 0x166df6c);
  }
  iVar1 = **(int **)(iVar1 + 0x5c);
  uVar2 = func_0x007ade20(**(undefined4 **)(iRam0166e21c + 0x166df7c));
  func_0x035ccff0(uVar2);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f5942c(iVar1,0x40200000,uVar2,0);
  return;
}


