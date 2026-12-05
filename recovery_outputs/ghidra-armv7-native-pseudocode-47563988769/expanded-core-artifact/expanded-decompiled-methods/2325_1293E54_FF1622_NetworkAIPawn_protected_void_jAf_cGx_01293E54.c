/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1293E54
 * Type: NetworkAIPawn
 * IL2CPP signature: protected void jAf}cGx(bool ^ldBv]) { }
 * Ghidra function: FF1622_NetworkAIPawn_protected_void_jAf_cGx_01293E54
 * Function entry: 01293e54
 * Range source: ARM_EHABI_EXIDX_plus_next_managed_RVA
 * NOTE: native decompiler pseudocode; not original C# source.
 */


int FF1622_NetworkAIPawn_protected_void_jAf_cGx_01293E54(void)

{
  int unaff_r4;
  int unaff_r5;
  int iVar1;
  
  func_0x0079f71c();
  func_0x019b9834();
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4();
  iVar1 = *(int *)(unaff_r4 + 0x44);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00b255dc(iVar1,0);
  if (iVar1 != 1) {
    return iVar1;
  }
  iVar1 = *(int *)(unaff_r4 + 0x44);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00b25630(iVar1,0);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (((*(byte *)(**(int **)(iRam01294040 + 0x1293ef4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam01294040 + 0x1293ef4) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x013530f4(**(undefined4 **)(iRam01294044 + 0x1293f20),0);
  iVar1 = *(int *)(unaff_r4 + 0x44);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  return iVar1;
}


