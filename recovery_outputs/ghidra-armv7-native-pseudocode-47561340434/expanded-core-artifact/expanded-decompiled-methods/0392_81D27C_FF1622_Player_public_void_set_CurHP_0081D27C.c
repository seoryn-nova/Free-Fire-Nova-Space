/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x81D27C
 * Type: Player
 * IL2CPP signature: public void set_CurHP(int IyxY|Aa) { }
 * Ghidra function: FF1622_Player_public_void_set_CurHP_0081D27C
 * Function entry: 0081d27c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_set_CurHP_0081D27C(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(char *)(_UNK_0081d2e8 + 0x81d28c) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0081d2ec + 0x81d2a0));
    *(undefined1 *)(_UNK_0081d2f0 + 0x81d2b4) = 1;
  }
  iVar1 = func_0x0081d374(param_1,0);
  if (iVar1 == 1) {
    uVar2 = func_0x007ade20(**(undefined4 **)
                              (_FF1622_Player_public_bool_IsInVehicle_0081D2F4 + 0x81d2d0));
    func_0x01072d40(uVar2,0);
    *(undefined4 *)(param_1 + 0xd8) = uVar2;
    return;
  }
  return;
}


