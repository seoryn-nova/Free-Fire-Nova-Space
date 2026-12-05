/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x88A420
 * Type: Player
 * IL2CPP signature: public void RequestSkateboardDash() { }
 * Ghidra function: FF1622_Player_public_void_RequestSkateboardDash_0088A420
 * Function entry: 0088a420
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_Player_public_void_RequestSkateboardDash_0088A420(void)

{
  undefined4 uVar1;
  int unaff_r4;
  
  *(undefined1 *)(_UNK_0088a460 + 0x88a430) = 1;
  if (*(int *)(unaff_r4 + 0x20) == 0) {
    return 0;
  }
  uVar1 = func_0x01f240c4(*(int *)(unaff_r4 + 0x20),0x39,**(undefined4 **)(_UNK_0088a464 + 0x88a444)
                         );
  return uVar1;
}


