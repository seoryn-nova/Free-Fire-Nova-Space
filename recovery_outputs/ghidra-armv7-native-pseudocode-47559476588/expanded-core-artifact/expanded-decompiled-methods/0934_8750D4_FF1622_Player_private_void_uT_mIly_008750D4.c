/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8750D4
 * Type: Player
 * IL2CPP signature: private void uT{mIly(float zcNRK]k) { }
 * Ghidra function: FF1622_Player_private_void_uT_mIly_008750D4
 * Function entry: 008750d4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_uT_mIly_008750D4(void)

{
  float fVar1;
  int iVar2;
  int unaff_r8;
  int unaff_r9;
  float fVar3;
  
  iVar2 = *(int *)(unaff_r8 + 0x20c);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
    fVar1 = (float)func_0x00c3ef74(0,0);
    fVar3 = *(float *)(unaff_r9 + 0x24);
    func_0x0079f71c(0);
  }
  else {
    fVar1 = (float)func_0x00c3ef74(iVar2,0);
    fVar3 = *(float *)(unaff_r9 + 0x24);
  }
  func_0x00c3ef7c(iVar2,fVar1 + fVar3 / _UNK_00875fa4,0);
  return;
}


