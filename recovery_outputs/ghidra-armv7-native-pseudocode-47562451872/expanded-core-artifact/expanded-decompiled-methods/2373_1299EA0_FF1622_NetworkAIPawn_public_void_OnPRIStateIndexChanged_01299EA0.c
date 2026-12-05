/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1299EA0
 * Type: NetworkAIPawn
 * IL2CPP signature: public void OnPRIStateIndexChanged(byte l]jgxbG, byte TzzPYjI) { }
 * Ghidra function: FF1622_NetworkAIPawn_public_void_OnPRIStateIndexChanged_01299EA0
 * Function entry: 01299ea0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_NetworkAIPawn_public_void_OnPRIStateIndexChanged_01299EA0(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r8;
  
  func_0x01bf9fb4();
  if (unaff_r8 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x01bf9fb4();
  uVar2 = func_0x007ade20(**(undefined4 **)(_UNK_01299f94 + 0x1299ee4));
  func_0x016aec84(uVar2,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01bf9fb4(iVar1,uVar2,0);
  return **(undefined4 **)(**(int **)(_UNK_01299f98 + 0x1299f20) + 0x5c);
}


