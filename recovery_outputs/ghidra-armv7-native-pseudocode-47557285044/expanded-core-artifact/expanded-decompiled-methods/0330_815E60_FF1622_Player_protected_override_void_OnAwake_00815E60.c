/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x815E60
 * Type: Player
 * IL2CPP signature: protected override void OnAwake() { }
 * Ghidra function: FF1622_Player_protected_override_void_OnAwake_00815E60
 * Function entry: 00815e60
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FF1622_Player_protected_override_void_OnAwake_00815E60(int param_1)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  
  if (param_1 == 0) {
    func_0x00775e50(**(undefined4 **)(_UNK_00815ee0 + 0x815e74));
    *(undefined1 *)(_UNK_00815ee4 + 0x815e88) = 1;
  }
  iVar1 = func_0x007ade20(**(undefined4 **)(_UNK_00815ee8 + 0x815e94));
  func_0x0242fbd4(iVar1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
    uRam00000008 = unaff_r5;
    func_0x0079f71c(0);
  }
  else {
    *(undefined4 *)(iVar1 + 8) = unaff_r5;
  }
  *(undefined4 *)(iVar1 + 0xc) = unaff_r4;
  return iVar1;
}


