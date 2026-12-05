/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC3B594
 * Type: PlayerNetwork
 * IL2CPP signature: public virtual void SyncAttachmentChanged([D~AHNZ ~S`Xinb) { }
 * Ghidra function: FF1622_PlayerNetwork_public_virtual_void_SyncAttachmentChanged_00C3B594
 * Function entry: 00c3b594
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Possible PIC construction at 0x00c3b5e0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00c3b5e4) */
/* WARNING: Removing unreachable block (ram,0x00c3b5f0) */
/* WARNING: Removing unreachable block (ram,0x00c3b5f8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_public_virtual_void_SyncAttachmentChanged_00C3B594(void)

{
  int unaff_r5;
  int iVar1;
  bool in_ZR;
  
  if (in_ZR) {
    func_0x00775e50(**(undefined4 **)(_UNK_00c3b61c + 0xc3b5a4));
    *(undefined1 *)(_UNK_00c3b620 + 0xc3b5b8) = 1;
  }
  iVar1 = *(int *)(unaff_r5 + 0xc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
                    /* WARNING: Could not recover jumptable at 0x00fc0b08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&SUB_00fc0b10 + _UNK_00fc0b0c))(iVar1,**(undefined4 **)(_UNK_00c3b624 + 0xc3b5dc));
  return;
}


