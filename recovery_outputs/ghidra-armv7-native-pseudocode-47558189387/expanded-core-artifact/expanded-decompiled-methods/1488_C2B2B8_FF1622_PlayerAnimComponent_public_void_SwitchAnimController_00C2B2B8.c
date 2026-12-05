/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2B2B8
 * Type: PlayerAnimComponent
 * IL2CPP signature: public void SwitchAnimController(RuntimeAnimatorController OKI{Rw) { }
 * Ghidra function: FF1622_PlayerAnimComponent_public_void_SwitchAnimController_00C2B2B8
 * Function entry: 00c2b2b8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_PlayerAnimComponent_public_void_SwitchAnimController_00C2B2B8(void)

{
  undefined4 uVar1;
  uint unaff_r5;
  int iVar2;
  int iVar3;
  int unaff_r10;
  
  iVar2 = *(int *)(unaff_r10 + 0x168);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  if (*(uint *)(iVar2 + 0xc) <= unaff_r5) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  iVar3 = *(int *)(unaff_r10 + 0x48);
  iVar2 = *(int *)(iVar2 + unaff_r5 * 4 + 0x10);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = *(undefined4 *)(iVar3 + 0x1c);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar2 + 0x10) = uVar1;
  return;
}


