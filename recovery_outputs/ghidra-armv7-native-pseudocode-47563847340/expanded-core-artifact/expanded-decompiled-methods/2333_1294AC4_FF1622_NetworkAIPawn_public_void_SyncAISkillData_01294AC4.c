/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1294AC4
 * Type: NetworkAIPawn
 * IL2CPP signature: public void SyncAISkillData(tcNiXzw K{cyv) { }
 * Ghidra function: FF1622_NetworkAIPawn_public_void_SyncAISkillData_01294AC4
 * Function entry: 01294ac4
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_NetworkAIPawn_public_void_SyncAISkillData_01294AC4(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  
  func_0x0079f71c();
  uVar1 = func_0x01f271b0();
  *(undefined4 *)(unaff_r4 + 0x14) = uVar1;
  func_0x0079f71c(0);
  uVar1 = func_0x01f271b0();
  *(undefined4 *)(unaff_r4 + 0x18) = uVar1;
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = func_0x01f271b0();
  *(undefined4 *)(unaff_r4 + 0x1c) = uVar1;
  return;
}


