/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x128B12C
 * Type: MultiControllerVehicle
 * IL2CPP signature: public override void SendChangeShape() { }
 * Ghidra function: FF1622_MultiControllerVehicle_public_override_void_SendChangeShape_0128B12C
 * Function entry: 0128b12c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_MultiControllerVehicle_public_override_void_SendChangeShape_0128B12C(void)

{
  int iVar1;
  int *unaff_r5;
  int *unaff_r6;
  bool in_ZR;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  else {
    iVar1 = **(int **)(_UNK_0128b1e8 + 0x128b140);
    if (((uint)*(byte *)(*unaff_r5 + 0xb8) < (uint)*(byte *)(iVar1 + 0xb8)) ||
       (*(int *)(*(int *)(*unaff_r5 + 100) + (uint)*(byte *)(iVar1 + 0xb8) * 4 + -4) != iVar1)) {
      func_0x0079f71c(0);
      iVar1 = **(int **)(_UNK_0128b1ec + 0x128b178);
    }
    unaff_r6 = (int *)0x0;
    if ((uint)*(byte *)(iVar1 + 0xb8) <= (uint)*(byte *)(*unaff_r5 + 0xb8)) {
      if (*(int *)(*(int *)(*unaff_r5 + 100) + (uint)*(byte *)(iVar1 + 0xb8) * 4 + -4) != iVar1) {
        unaff_r5 = (int *)0x0;
      }
      unaff_r6 = unaff_r5;
    }
  }
  func_0x00ee7af8(unaff_r6);
  return;
}


