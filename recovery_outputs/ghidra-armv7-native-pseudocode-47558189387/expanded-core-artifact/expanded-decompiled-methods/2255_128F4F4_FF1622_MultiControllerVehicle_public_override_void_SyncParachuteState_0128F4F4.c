/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x128F4F4
 * Type: MultiControllerVehicle
 * IL2CPP signature: public override void SyncParachuteState(byte yfq{tix) { }
 * Ghidra function: FF1622_MultiControllerVehicle_public_override_void_SyncParachuteState_0128F4F4
 * Function entry: 0128f4f4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_MultiControllerVehicle_public_override_void_SyncParachuteState_0128F4F4(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x0280a20c();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar1,1,0);
  iVar1 = *(int *)(unaff_r4 + 0x40);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x34);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar1,0,0);
  iVar1 = *(int *)(unaff_r4 + 0x40);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x24);
  uVar2 = func_0x007ade20(**(undefined4 **)(_UNK_0128f5f0 + 0x128f590));
  func_0x024f0408(uVar2);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar1 + 0x6c) = uVar2;
  return;
}


