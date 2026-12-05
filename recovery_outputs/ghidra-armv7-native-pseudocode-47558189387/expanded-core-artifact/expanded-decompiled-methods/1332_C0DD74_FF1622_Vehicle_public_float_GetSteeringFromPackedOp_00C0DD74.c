/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC0DD74
 * Type: Vehicle
 * IL2CPP signature: public float GetSteeringFromPackedOp(byte VpvCSE) { }
 * Ghidra function: FF1622_Vehicle_public_float_GetSteeringFromPackedOp_00C0DD74
 * Function entry: 00c0dd74
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_public_float_GetSteeringFromPackedOp_00C0DD74(undefined4 param_1)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  
  iVar1 = func_0x00fe6050(param_1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0082252c(iVar1,1,0);
  func_0x008a8abc();
  iVar1 = func_0x00fe6050();
  uVar2 = *(undefined4 *)(unaff_r4 + 0x58);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar1 + 0x420) = uVar2;
  iVar1 = func_0x00fe6050();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00809b00(iVar1,0);
  if (iVar1 != 1) {
    return;
  }
  iVar1 = func_0x00fe6050();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x0082b374(iVar1,0);
  uVar2 = 0xbf800000;
  if (iVar1 != 0) {
    uVar2 = _UNK_00c0de4c;
  }
  *(undefined4 *)(unaff_r4 + 0x34) = uVar2;
  return;
}


