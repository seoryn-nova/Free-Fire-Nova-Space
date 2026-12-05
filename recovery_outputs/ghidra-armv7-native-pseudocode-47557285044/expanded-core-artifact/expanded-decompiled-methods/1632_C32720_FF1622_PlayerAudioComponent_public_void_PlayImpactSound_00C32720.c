/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC32720
 * Type: PlayerAudioComponent
 * IL2CPP signature: public void PlayImpactSound(int ^t{omC = -1) { }
 * Ghidra function: FF1622_PlayerAudioComponent_public_void_PlayImpactSound_00C32720
 * Function entry: 00c32720
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_PlayerAudioComponent_public_void_PlayImpactSound_00C32720(void)

{
  int unaff_r4;
  int unaff_r5;
  int iVar1;
  bool in_ZR;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(unaff_r5 + 0x1bc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00d556bc(iVar1,0);
  iVar1 = *(int *)(unaff_r4 + 0xc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00822bec(iVar1,0);
  if (iVar1 == 2) {
    iVar1 = *(int *)(unaff_r4 + 0xc);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0085aa94(iVar1,0);
  }
  iVar1 = *(int *)(unaff_r4 + 0xc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0082e110(iVar1,0);
  return;
}


