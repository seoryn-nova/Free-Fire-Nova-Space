/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x82387C
 * Type: Player
 * IL2CPP signature: protected void g~o^w^(Collider mvYAplG) { }
 * Ghidra function: FF1622_Player_protected_void_g_o_w_0082387C
 * Function entry: 0082387c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_void_g_o_w_0082387C(undefined4 param_1)

{
  int unaff_r4;
  int unaff_r6;
  int unaff_r8;
  int unaff_r11;
  
  *(undefined4 *)(unaff_r8 + (unaff_r4 + 1) * 4) = param_1;
  func_0x0210d7dc(unaff_r11 + -0x40,**(undefined4 **)(_UNK_0082395c + 0x8238cc));
  if (unaff_r4 == -2) {
    if (unaff_r6 == 0) {
      return;
    }
  }
  else {
    if (unaff_r6 == 0) {
      return;
    }
    if (*(int *)(unaff_r8 + (unaff_r4 + 1) * 4) == 0xa8) {
      return;
    }
  }
  func_0x0079f670();
  return;
}


