/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xB53070
 * Type: PlayerReaper
 * IL2CPP signature: public override void TakeDamage(woZmHkA JkgWmeJ, ohSG[ek {zLQM, List<float> `KEFVvE, uint iYO}d|F = 0) { }
 * Ghidra function: FF1622_PlayerReaper_public_override_void_TakeDamage_00B53070
 * Function entry: 00b53070
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerReaper_public_override_void_TakeDamage_00B53070(void)

{
  undefined4 uVar1;
  int unaff_r4;
  
  *(undefined1 *)(_UNK_00b530c0 + 0xb53080) = 1;
  uVar1 = func_0x007ade20(**(undefined4 **)(_UNK_00b530c4 + 0xb53088));
  func_0x00bce1d8(uVar1,**(undefined4 **)(_UNK_00b530c8 + 0xb5309c));
  *(undefined4 *)(unaff_r4 + 0x48) = uVar1;
  *(undefined1 *)(unaff_r4 + 0x3c) = 1;
  if (*(char *)(_UNK_02804e84 + 0x2804e28) == '\0') {
    func_0x02aeca40(**(undefined4 **)(_UNK_02804e88 + 0x2804e3c),0);
    *(undefined1 *)(_UNK_02804e8c + 0x2804e50) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_02804e90 + 0x2804e58) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_02804e90 + 0x2804e58) + 0x70) == 0)) {
    func_0x02aecb18();
  }
  return;
}


