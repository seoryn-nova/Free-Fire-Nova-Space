/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x7F62D0
 * Type: NewPlayerSRAnimationSystemComponent
 * IL2CPP signature: public override void PlayStartGrenade(bool VpPFSrR) { }
 * Ghidra function: FF1622_NewPlayerSRAnimationSystemComponent_public_override_void_PlayStartGrenade_007F62D0
 * Function entry: 007f62d0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */

void FF1622_NewPlayerSRAnimationSystemComponent_public_override_void_PlayStartGrenade_007F62D0
               (int param_1,int param_2)

{
  undefined4 unaff_r5;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 in_r12;
  char in_NG;
  char in_OV;
  undefined4 in_cr4;
  
  if (in_NG == in_OV) {
    *(undefined4 *)(param_2 + -4) = in_r12;
    *(undefined4 *)(param_2 + -8) = unaff_r11;
    *(undefined4 *)(param_2 + -0xc) = unaff_r10;
    *(undefined4 *)(param_2 + -0x10) = unaff_r5;
  }
  else {
    coprocessor_loadlong(6,in_cr4,param_1 + 0x264);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


