/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x88A65C
 * Type: Player
 * IL2CPP signature: public void OnStateboardDash() { }
 * Ghidra function: FF1622_Player_public_void_OnStateboardDash_0088A65C
 * Function entry: 0088a65c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_Player_public_void_OnStateboardDash_0088A65C(void)

{
  undefined4 uVar1;
  int unaff_r4;
  
  if (*(char *)(_UNK_0088a6b8 + 0x88a668) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0088a6bc + 0x88a67c));
    *(undefined1 *)(_UNK_0088a6c0 + 0x88a690) = 1;
  }
  if (*(int *)(unaff_r4 + 0x20) == 0) {
    return 0;
  }
  uVar1 = func_0x01f243b4(*(int *)(unaff_r4 + 0x20),0x1c,**(undefined4 **)(_UNK_0088a6c4 + 0x88a6a4)
                         );
  return uVar1;
}


