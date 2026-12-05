/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC0F1A8
 * Type: Vehicle
 * IL2CPP signature: public void SetupCamera(VehicleDriverCamera [WXmhbE) { }
 * Ghidra function: FF1622_Vehicle_public_void_SetupCamera_00C0F1A8
 * Function entry: 00c0f1a8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_public_void_SetupCamera_00C0F1A8(undefined4 param_1,int param_2)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_2 == 0) {
    func_0x00785150();
  }
  iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_00c0f2a8 + 0xc0f1c0));
  uVar2 = *(undefined4 *)(unaff_r4 + 0x60);
  uVar3 = *(undefined4 *)(unaff_r4 + 100);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f943a8(iVar1,uVar2,uVar3,1);
  iVar1 = _UNK_00c0f2ac;
  *(undefined4 *)(unaff_r4 + 100) = 0;
  iVar1 = **(int **)(iVar1 + 0xc0f24c);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_00c0f2b0 + 0xc0f274);
  }
  *(undefined4 *)(unaff_r4 + 0x60) = **(undefined4 **)(iVar1 + 0x5c);
  return;
}


