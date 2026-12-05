/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2B2EC
 * Type: PlayerAnimComponent
 * IL2CPP signature: private void CslzQd|() { }
 * Ghidra function: FF1622_PlayerAnimComponent_private_void_CslzQd_00C2B2EC
 * Function entry: 00c2b2ec
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_PlayerAnimComponent_private_void_CslzQd_00C2B2EC(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r10;
  
  iVar3 = *(int *)(unaff_r10 + 0x48);
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = *(undefined4 *)(iVar3 + 0x1c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar1 + 0x10) = uVar2;
  return;
}


