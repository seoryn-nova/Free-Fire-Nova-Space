/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xB5213C
 * Type: PlayerReaper
 * IL2CPP signature: public void .ctor() { }
 * Ghidra function: FF1622_PlayerReaper_public_void_ctor_00B5213C
 * Function entry: 00b5213c
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_PlayerReaper_public_void_ctor_00B5213C(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  
  uVar1 = func_0x01f271b0();
  *(undefined4 *)(unaff_r4 + 0x14) = uVar1;
  uVar1 = func_0x01f271b0();
  *(undefined4 *)(unaff_r4 + 0x18) = uVar1;
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
    uVar1 = func_0x01f271b0();
    *(undefined4 *)(unaff_r4 + 0x1c) = uVar1;
    func_0x0079f71c(0);
  }
  else {
    uVar1 = func_0x01f271b0();
    *(undefined4 *)(unaff_r4 + 0x1c) = uVar1;
  }
  uVar1 = func_0x01f271b0();
  *(undefined4 *)(unaff_r4 + 0x20) = uVar1;
  return;
}


