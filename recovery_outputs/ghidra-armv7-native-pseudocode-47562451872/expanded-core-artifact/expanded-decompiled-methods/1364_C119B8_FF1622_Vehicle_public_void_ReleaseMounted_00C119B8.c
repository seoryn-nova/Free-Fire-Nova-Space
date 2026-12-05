/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC119B8
 * Type: Vehicle
 * IL2CPP signature: public void ReleaseMounted() { }
 * Ghidra function: FF1622_Vehicle_public_void_ReleaseMounted_00C119B8
 * Function entry: 00c119b8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4 FF1622_Vehicle_public_void_ReleaseMounted_00C119B8(undefined4 param_1)

{
  int iVar1;
  float unaff_r5;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x016158ec(param_1,0);
  uVar3 = 0x3f800000;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x10);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    if (*(char *)(iVar2 + 0x51) != '\0') {
      iVar2 = *(int *)(iVar1 + 0x10);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      if (*(float *)(iVar2 + 0x38) <= unaff_r5) {
        iVar2 = *(int *)(iVar1 + 0x10);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        if (unaff_r5 <= *(float *)(iVar2 + 0x3c)) {
          iVar1 = *(int *)(iVar1 + 0x10);
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          uVar3 = *(undefined4 *)(iVar1 + 0x40);
        }
      }
    }
  }
  return uVar3;
}


