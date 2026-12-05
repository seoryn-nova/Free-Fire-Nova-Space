/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC33488
 * Type: PlayerAudioComponent
 * IL2CPP signature: protected void qe~hDDr(string i]Bc) { }
 * Ghidra function: FF1622_PlayerAudioComponent_protected_void_qe_hDDr_00C33488
 * Function entry: 00c33488
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAudioComponent_protected_void_qe_hDDr_00C33488(int *param_1)

{
  int iVar1;
  
  if (*(char *)(_UNK_012b702c + 0x12b6fbc) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_012b7030 + 0x12b6fd0));
    *(undefined1 *)(_UNK_012b7034 + 0x12b6fe4) = 1;
  }
  iVar1 = **(int **)(_UNK_012b7038 + 0x12b6fec);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(&LAB_012b7014 + _UNK_012b703c);
  }
                    /* WARNING: Could not recover jumptable at 0x0173ccf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xf8))
            (param_1,**(undefined4 **)(iVar1 + 0x5c),*(undefined4 *)(*param_1 + 0xfc));
  return;
}


