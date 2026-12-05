/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC420B0
 * Type: PlayerNetwork
 * IL2CPP signature: public override void StopCharge(ytMNhlw ~yWoSG) { }
 * Ghidra function: FF1622_PlayerNetwork_public_override_void_StopCharge_00C420B0
 * Function entry: 00c420b0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_public_override_void_StopCharge_00C420B0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (*(char *)(_UNK_00c421c8 + 0xc420cc) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00c421cc + 0xc420e0));
    *(undefined1 *)(_UNK_00c421d0 + 0xc420f4) = 1;
  }
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x008240d0(iVar2,0);
  iVar2 = 1;
  if (iVar1 != 1) {
    iVar2 = 0x2474;
  }
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar1 == 1) {
    iVar2 = 0x2470;
  }
  uVar4 = *(undefined4 *)(*(int *)(**(int **)(_UNK_00c421d4 + 0xc4212c) + 0x5c) + iVar2);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0085e0f0(iVar3,uVar4,1,0x3f800000,0,0,0,0);
  iVar2 = *(int *)(param_1 + 0xc);
  uVar4 = *(undefined4 *)(*(int *)(**(int **)(_UNK_00c421d8 + 0xc42180) + 0x5c) + 0x2478);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0085e0f0(iVar2,uVar4,1,0x3f800000,0,0,0,0);
  return;
}


