/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x815E30
 * Type: Player
 * IL2CPP signature: public ytMNhlw GetActiveWeapon() { }
 * Ghidra function: FF1622_Player_public_ytMNhlw_GetActiveWeapon_00815E30
 * Function entry: 00815e30
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FF1622_Player_public_ytMNhlw_GetActiveWeapon_00815E30(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  if (FF1622_Player_protected_override_void_OnAwake_00815E60[_UNK_00815edc] == (code)0x0) {
    func_0x00775e50(**(undefined4 **)(_UNK_00815ee0 + 0x815e74));
    *(undefined1 *)(_UNK_00815ee4 + 0x815e88) = 1;
  }
  iVar1 = func_0x007ade20(**(undefined4 **)(_UNK_00815ee8 + 0x815e94));
  func_0x0242fbd4(iVar1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
    uRam00000008 = param_2;
    func_0x0079f71c(0);
  }
  else {
    *(undefined4 *)(iVar1 + 8) = param_2;
  }
  *(undefined4 *)(iVar1 + 0xc) = param_1;
  return iVar1;
}


