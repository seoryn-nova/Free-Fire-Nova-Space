/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x81A798
 * Type: Player
 * IL2CPP signature: public static bool UseHighQualityAvatar(ulong z^hr]Er, {QAb~u BhUcw{z, ulong aj[QHw) { }
 * Ghidra function: FF1622_Player_public_static_bool_UseHighQualityAvatar_0081A798
 * Function entry: 0081a798
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_static_bool_UseHighQualityAvatar_0081A798(void)

{
  int unaff_r4;
  int iVar1;
  int unaff_r5;
  bool in_ZR;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(unaff_r5 + 0x28) = in_stack_00000004;
  *(undefined4 *)(unaff_r5 + 0x2c) = in_stack_00000008;
  *(undefined4 *)(unaff_r5 + 0x30) = in_stack_0000000c;
  iVar1 = *(int *)(unaff_r4 + 0x28);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar1 + 0x44) = 1;
  return;
}


