/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8192A0
 * Type: Player
 * IL2CPP signature: private void eYOcBEk() { }
 * Ghidra function: FF1622_Player_private_void_eYOcBEk_008192A0
 * Function entry: 008192a0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_Player_private_void_eYOcBEk_008192A0(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  undefined4 uStack00000004;
  
  if (((*(byte *)(**(int **)(_UNK_0081933c + 0x8192ac) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0081933c + 0x8192ac) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar2 = 0;
  iVar1 = func_0x00bcdfc8();
  if (iVar1 == 0) {
    if (unaff_r4 == 0) {
      func_0x0079f71c(0);
    }
    uStack00000004 = func_0x00bce550();
    iVar1 = func_0x00bce55c(&uStack00000004,0);
    uVar2 = 1;
    if (iVar1 != 1) {
      uVar2 = 0;
    }
  }
  return uVar2;
}


