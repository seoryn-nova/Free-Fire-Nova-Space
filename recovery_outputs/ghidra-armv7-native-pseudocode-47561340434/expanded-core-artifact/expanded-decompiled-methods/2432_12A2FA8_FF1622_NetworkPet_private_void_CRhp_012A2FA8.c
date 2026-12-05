/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A2FA8
 * Type: NetworkPet
 * IL2CPP signature: private void ]~CRhp(bool vKBSILj, bool SUqNMGj, float }x[tOF) { }
 * Ghidra function: FF1622_NetworkPet_private_void_CRhp_012A2FA8
 * Function entry: 012a2fa8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_NetworkPet_private_void_CRhp_012A2FA8(void)

{
  int unaff_r4;
  undefined8 *unaff_r5;
  int unaff_r6;
  int iVar1;
  bool in_ZR;
  undefined8 uVar2;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  uVar2 = unaff_r5[1];
  *(undefined8 *)(unaff_r6 + 0x3c) = *unaff_r5;
  *(undefined8 *)(unaff_r6 + 0x44) = uVar2;
  iVar1 = *(int *)(unaff_r4 + 0x10c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar1 + 8) = 0;
  iVar1 = *(int *)(unaff_r4 + 0x10c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar1 + 0xc) = 0;
  return;
}


