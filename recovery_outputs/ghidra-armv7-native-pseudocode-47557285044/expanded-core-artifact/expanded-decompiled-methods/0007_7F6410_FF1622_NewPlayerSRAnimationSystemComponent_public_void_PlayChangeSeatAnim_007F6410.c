/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x7F6410
 * Type: NewPlayerSRAnimationSystemComponent
 * IL2CPP signature: public void PlayChangeSeatAnim(bool {ek}Kt) { }
 * Ghidra function: FF1622_NewPlayerSRAnimationSystemComponent_public_void_PlayChangeSeatAnim_007F6410
 * Function entry: 007f6410
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x007f641c) */

void FF1622_NewPlayerSRAnimationSystemComponent_public_void_PlayChangeSeatAnim_007F6410(int param_1)

{
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r11;
  bool in_NG;
  bool in_ZR;
  char in_OV;
  undefined4 in_cr11;
  
  if (in_ZR) {
    param_1 = coprocessor_movefromRt(6,0,0,in_cr11,in_cr11);
  }
  if (in_ZR || in_NG != (bool)in_OV) {
    *(BADSPACEBASE **)(param_1 + -4) = register0x00000054;
    *(undefined4 *)(param_1 + -8) = unaff_r11;
    *(undefined4 *)(param_1 + -0xc) = unaff_r9;
    *(undefined4 *)(param_1 + -0x10) = unaff_r8;
    *(undefined4 *)(param_1 + -0x14) = unaff_r5;
    *(undefined4 *)(param_1 + -0x18) = unaff_r4;
  }
  if (in_NG) {
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


