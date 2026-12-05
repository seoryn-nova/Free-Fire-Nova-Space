/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x885F34
 * Type: Player
 * IL2CPP signature: public void PlayHeal() { }
 * Ghidra function: FF1622_Player_public_void_PlayHeal_00885F34
 * Function entry: 00885f34
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_PlayHeal_00885F34(void)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  if (unaff_r6 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = func_0x01744cfc();
  *(undefined4 *)(unaff_r5 + 0x648) = uVar1;
  *(undefined4 *)(unaff_r5 + 0x640) = unaff_r4;
  return;
}


