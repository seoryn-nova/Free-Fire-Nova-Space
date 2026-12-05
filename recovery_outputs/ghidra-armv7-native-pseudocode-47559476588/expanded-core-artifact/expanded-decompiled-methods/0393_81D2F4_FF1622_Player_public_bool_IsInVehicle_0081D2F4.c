/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x81D2F4
 * Type: Player
 * IL2CPP signature: public bool IsInVehicle() { }
 * Ghidra function: FF1622_Player_public_bool_IsInVehicle_0081D2F4
 * Function entry: 0081d2f4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_Player_public_bool_IsInVehicle_0081D2F4(void)

{
  undefined4 uVar1;
  uint in_r3;
  bool in_ZR;
  
                    /* WARNING: Could not recover jumptable at 0x0081d2f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (in_ZR) {
    uVar1 = (*(code *)(in_r3 & 0xfffffffe | 0x2d00000))();
    return uVar1;
  }
  if (*(char *)(_UNK_0081d360 + 0x81d30c) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0081d364 + 0x81d320));
    *(undefined1 *)(_UNK_0081d368 + 0x81d334) = 1;
  }
  uVar1 = func_0x007ade20(**(undefined4 **)(_UNK_0081d36c + 0x81d33c));
  func_0x00bce124(uVar1,**(undefined4 **)(_UNK_0081d370 + 0x81d350));
  return uVar1;
}


