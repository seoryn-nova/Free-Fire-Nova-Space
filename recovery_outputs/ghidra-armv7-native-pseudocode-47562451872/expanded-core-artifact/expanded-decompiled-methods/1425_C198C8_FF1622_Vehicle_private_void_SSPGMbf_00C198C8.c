/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC198C8
 * Type: Vehicle
 * IL2CPP signature: private void SSPGMbf() { }
 * Ghidra function: FF1622_Vehicle_private_void_SSPGMbf_00C198C8
 * Function entry: 00c198c8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Vehicle_private_void_SSPGMbf_00C198C8(void)

{
  int iVar1;
  int unaff_r10;
  bool in_ZR;
  float fVar2;
  float unaff_s16;
  uint in_stack_00000028;
  
  if (in_ZR) {
    iVar1 = *(int *)(unaff_r10 + 0x70);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    if ((in_stack_00000028 & 1) == 0) {
      func_0x00864494(iVar1,0);
    }
    else {
      func_0x00864500(iVar1,0);
    }
  }
  if ((*(char *)(unaff_r10 + 0x155) != '\0') &&
     (fVar2 = *(float *)(unaff_r10 + 0x15c) - unaff_s16, *(float *)(unaff_r10 + 0x158) = fVar2,
     fVar2 <= 0.0)) {
    *(undefined1 *)(unaff_r10 + 0x155) = 0;
  }
  return;
}


