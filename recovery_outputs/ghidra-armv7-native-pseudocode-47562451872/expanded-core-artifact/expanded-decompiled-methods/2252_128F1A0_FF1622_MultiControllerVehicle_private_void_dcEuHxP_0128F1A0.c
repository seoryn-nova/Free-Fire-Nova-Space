/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x128F1A0
 * Type: MultiControllerVehicle
 * IL2CPP signature: private void dcEuHxP() { }
 * Ghidra function: FF1622_MultiControllerVehicle_private_void_dcEuHxP_0128F1A0
 * Function entry: 0128f1a0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_MultiControllerVehicle_private_void_dcEuHxP_0128F1A0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  
  if (*(char *)(param_1 + 0x128f1ac) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0128f288 + 0x128f1c0));
    *(undefined1 *)(_UNK_0128f28c + 0x128f1d4) = 1;
  }
  if (param_2 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x020903f4(param_2,**(undefined4 **)(_UNK_0128f290 + 0x128f1ec));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
    uVar2 = func_0x01f271b0(0,**(undefined4 **)(_UNK_0128f2a0 + 0x128f244),
                            **(undefined4 **)(_UNK_0128f29c + 0x128f240));
    *(undefined4 *)(unaff_r4 + 0x14) = uVar2;
    func_0x0079f71c(0);
  }
  else {
    uVar2 = func_0x01f271b0(iVar1,**(undefined4 **)(_UNK_0128f298 + 0x128f214),
                            **(undefined4 **)(_UNK_0128f294 + 0x128f210));
    *(undefined4 *)(unaff_r4 + 0x14) = uVar2;
  }
  uVar2 = func_0x01f271b0(iVar1,**(undefined4 **)(_UNK_0128f2a8 + 0x128f270),
                          **(undefined4 **)(_UNK_0128f2a4 + 0x128f26c));
  *(undefined4 *)(unaff_r4 + 0x18) = uVar2;
  return;
}


