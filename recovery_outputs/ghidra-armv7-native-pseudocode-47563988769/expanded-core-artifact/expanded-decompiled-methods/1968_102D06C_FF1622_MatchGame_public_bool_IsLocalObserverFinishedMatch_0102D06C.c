/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x102D06C
 * Type: MatchGame
 * IL2CPP signature: public bool IsLocalObserverFinishedMatch() { }
 * Ghidra function: FF1622_MatchGame_public_bool_IsLocalObserverFinishedMatch_0102D06C
 * Function entry: 0102d06c
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_MatchGame_public_bool_IsLocalObserverFinishedMatch_0102D06C(void)

{
  int iVar1;
  int unaff_r8;
  
  func_0x0079f670();
  iVar1 = *(int *)(unaff_r8 + 0x38);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0139a130(iVar1,**(undefined4 **)(iRam0102d0fc + 0x102d09c));
  return;
}


