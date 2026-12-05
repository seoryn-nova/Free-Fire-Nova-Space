/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC3DF14
 * Type: PlayerNetwork
 * IL2CPP signature: protected override void Um}kyZ() { }
 * Ghidra function: FF1622_PlayerNetwork_protected_override_void_U_m_kyZ_00C3DF14
 * Function entry: 00c3df14
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_PlayerNetwork_protected_override_void_U_m_kyZ_00C3DF14(void)

{
  int unaff_r4;
  int unaff_r5;
  int iVar1;
  int iVar2;
  
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01440e20();
  iVar1 = *(int *)(unaff_r4 + 0xc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x014404f4(iVar1,0);
  iVar1 = *(int *)(unaff_r4 + 0xc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  if (*(char *)(iVar1 + 0x145) != '\0') {
    return;
  }
  if (*(char *)(iVar1 + 0x144) != '\0') {
    return;
  }
  iVar2 = *(int *)(iVar1 + 0x28);
  if (iVar2 == 0) {
    func_0x0079f71c(0,1,0);
  }
  func_0x0161b45c(iVar2,1,1,0);
  *(undefined1 *)(iVar1 + 0x144) = 1;
  return;
}


