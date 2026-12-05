/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2A07C
 * Type: PlayerAnimComponent
 * IL2CPP signature: public void SetSwimDash(bool uQOjozV) { }
 * Ghidra function: FF1622_PlayerAnimComponent_public_void_SetSwimDash_00C2A07C
 * Function entry: 00c2a07c
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_PlayerAnimComponent_public_void_SetSwimDash_00C2A07C(int *param_1)

{
  int unaff_r4;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  if (((*(byte *)(*param_1 + 0xbf) & 2) != 0) && (*(int *)(*param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x0293a258(&uStack00000018,0);
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a02678();
  if (((*(byte *)(**(int **)(iRam00c2a24c + 0xc2a0e0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00c2a24c + 0xc2a0e0) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x029f82d0(&uStack00000008,0);
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a022bc();
  return;
}


