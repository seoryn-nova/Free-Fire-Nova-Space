/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x88A844
 * Type: Player
 * IL2CPP signature: private bool EwTzq() { }
 * Ghidra function: FF1622_Player_private_bool_E_wTzq_0088A844
 * Function entry: 0088a844
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FF1622_Player_private_bool_E_wTzq_0088A844(int param_1)

{
  undefined4 uVar1;
  float fVar2;
  bool bVar3;
  uint in_fpscr;
  float fVar4;
  
  if (*(char *)(_UNK_0088a908 + 0x88a85c) == '\0') {
    func_0x00775e50(**(undefined4 **)
                      (FF1622_Player_protected_void_M_XKk_o_0088A86C + _UNK_0088a90c + 4));
    *(undefined1 *)(_UNK_0088a910 + 0x88a884) = 1;
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    bVar3 = false;
  }
  else {
    uVar1 = func_0x01f24160(*(int *)(param_1 + 0x20),0x4d,
                            **(undefined4 **)(_UNK_0088a914 + 0x88a898));
    fVar4 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
    fVar4 = fVar4 / _UNK_0088a918;
    if (((*(byte *)(**(int **)(_UNK_0088a91c + 0x88a8b8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0088a91c + 0x88a8b8) + 0x70) == 0)) {
      func_0x00785150();
    }
    fVar2 = (float)func_0x011df334(0);
    bVar3 = fVar2 < fVar4;
  }
  return bVar3;
}


