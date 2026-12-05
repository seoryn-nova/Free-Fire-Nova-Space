/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC3B118
 * Type: PlayerNetwork
 * IL2CPP signature: public override void RequestPray4EscortBoss(uint IbUpEoU) { }
 * Ghidra function: FF1622_PlayerNetwork_public_override_void_RequestPray4EscortBoss_00C3B118
 * Function entry: 00c3b118
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_PlayerNetwork_public_override_void_RequestPray4EscortBoss_00C3B118(int param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  int iVar2;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    func_0x00785150();
  }
  uVar1 = func_0x02927d54();
  iVar2 = *(int *)(unaff_r4 + 0xc);
  *(undefined4 *)(unaff_r4 + 0x38) = uVar1;
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00fc0b28(iVar2,uVar1,0x3f800000,0);
  return;
}


