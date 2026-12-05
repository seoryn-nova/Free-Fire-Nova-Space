/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC394A0
 * Type: PlayerNetwork
 * IL2CPP signature: public virtual void SyncPlayEmotionAnimation(Nd}{ZeJ ~S`Xinb) { }
 * Ghidra function: FF1622_PlayerNetwork_public_virtual_void_SyncPlayEmotionAnimation_00C394A0
 * Function entry: 00c394a0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


int FF1622_PlayerNetwork_public_virtual_void_SyncPlayEmotionAnimation_00C394A0(void)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 unaff_s16;
  
  iVar1 = func_0x007ade20();
  func_0x0242fbd4(iVar1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
    uRam00000008 = unaff_s16;
    func_0x0079f71c(0);
  }
  else {
    *(undefined4 *)(iVar1 + 8) = unaff_s16;
  }
  *(undefined4 *)(iVar1 + 0xc) = unaff_r4;
  return iVar1;
}


