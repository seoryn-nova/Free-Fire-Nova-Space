/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1299DB0
 * Type: NetworkAIPawn
 * IL2CPP signature: public void DisableColliders() { }
 * Ghidra function: FF1622_NetworkAIPawn_public_void_DisableColliders_01299DB0
 * Function entry: 01299db0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_NetworkAIPawn_public_void_DisableColliders_01299DB0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  uVar1 = func_0x007ade20(**(undefined4 **)(param_1 + 0x1299db8));
  func_0x00e7cc08(uVar1,0);
  if (unaff_r7 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x01bf9fb4();
  uVar1 = func_0x007ade20(**(undefined4 **)(_UNK_01299f8c + 0x1299df8));
  func_0x00daa434(uVar1,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x01bf9fb4(iVar2,uVar1,0);
  uVar1 = func_0x007ade20(**(undefined4 **)(_UNK_01299f90 + 0x1299e38));
  func_0x014282f8(uVar1,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01bf9fb4(iVar2,uVar1,0);
  if (unaff_r6 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01bf9fb4();
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01bf9fb4();
  if (unaff_r8 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x01bf9fb4();
  uVar1 = func_0x007ade20(**(undefined4 **)(_UNK_01299f94 + 0x1299ee4));
  func_0x016aec84(uVar1,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01bf9fb4(iVar2,uVar1,0);
  return **(undefined4 **)(**(int **)(_UNK_01299f98 + 0x1299f20) + 0x5c);
}


