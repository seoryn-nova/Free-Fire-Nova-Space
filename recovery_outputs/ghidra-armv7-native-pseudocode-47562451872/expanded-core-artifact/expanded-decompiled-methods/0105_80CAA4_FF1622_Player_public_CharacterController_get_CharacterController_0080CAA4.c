/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x80CAA4
 * Type: Player
 * IL2CPP signature: public CharacterController get_CharacterController() { }
 * Ghidra function: FF1622_Player_public_CharacterController_get_CharacterController_0080CAA4
 * Function entry: 0080caa4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_Player_public_CharacterController_get_CharacterController_0080CAA4(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint unaff_r4;
  int unaff_r5;
  
  iVar1 = **(int **)(param_1 + 0x80cab0);
  if (*(byte *)(unaff_r5 + 0x34) == unaff_r4) {
    if (((*(ushort *)(iVar1 + 0xbe) & 0x200) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_0080cb3c + 0x80cae4);
    }
    puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x5c) + 0x8cc);
  }
  else {
    if (((*(ushort *)(iVar1 + 0xbe) & 0x200) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_FF1622_T04681_M0000_ctor + 0x80cb18);
    }
    puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x5c) + 0x8d0);
  }
  return *puVar2;
}


