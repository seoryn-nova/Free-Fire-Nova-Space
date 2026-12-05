/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC3B1A0
 * Type: PlayerNetwork
 * IL2CPP signature: public override void DoUpdateActionState(EAcationState VwJDcS, EPreparationTimerType lLRNer, float LR{cUe) { }
 * Ghidra function: FF1622_PlayerNetwork_public_override_void_DoUpdateActionState_00C3B1A0
 * Function entry: 00c3b1a0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_public_override_void_DoUpdateActionState_00C3B1A0
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(char *)(_UNK_00c3b2a8 + 0xc3b1c4) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00c3b2ac + 0xc3b1dc));
    *(undefined1 *)(_UNK_00c3b2b0 + 0xc3b1f0) = 1;
  }
  uVar2 = *(undefined4 *)(param_1 + 0x38);
  if (((*(byte *)(**(int **)(_UNK_00c3b2b4 + 0xc3b1fc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c3b2b4 + 0xc3b1fc) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar2 = func_0x02927d54(uVar2,0x3f800000,0x3f000000,0);
  iVar1 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x38) = uVar2;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00fc0b28(iVar1,uVar2,0x3f800000,0,0,0);
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00fc0b34(iVar1,param_2,param_3,param_4,0);
  return;
}


