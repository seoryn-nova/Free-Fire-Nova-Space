/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8726B4
 * Type: Player
 * IL2CPP signature: public virtual bool RequestUnCreep(VCDxuoO wlEMBeh) { }
 * Ghidra function: FF1622_Player_public_virtual_bool_RequestUnCreep_008726B4
 * Function entry: 008726b4
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4 FF1622_Player_public_virtual_bool_RequestUnCreep_008726B4(int param_1,int param_2)

{
  int *unaff_r4;
  int *piVar1;
  
  if (*(int *)(param_2 + -4) != param_1) {
    func_0x0079f71c(0);
    param_1 = **(int **)(iRam00872768 + 0x8726d4);
  }
  piVar1 = (int *)0x0;
  if ((uint)*(byte *)(param_1 + 0xb8) <= (uint)*(byte *)(*unaff_r4 + 0xb8)) {
    if (*(int *)(*(int *)(*unaff_r4 + 100) + (uint)*(byte *)(param_1 + 0xb8) * 4 + -4) != param_1) {
      unaff_r4 = (int *)0x0;
    }
    piVar1 = unaff_r4;
  }
  func_0x00933d08(piVar1);
  return 0;
}


