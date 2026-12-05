/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x7F6150
 * Type: NewPlayerSRAnimationSystemComponent
 * IL2CPP signature: public override void PlayChangeWeaponAnim(ytMNhlw ~~gGPa) { }
 * Ghidra function: FF1622_NewPlayerSRAnimationSystemComponent_public_override_void_PlayChangeWeaponAnim_007F6150
 * Function entry: 007f6150
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */

void FF1622_NewPlayerSRAnimationSystemComponent_public_override_void_PlayChangeWeaponAnim_007F6150
               (int param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined1 *unaff_r10;
  bool in_NG;
  bool in_ZR;
  undefined4 in_cr1;
  
  if (in_NG) {
    *unaff_r10 = param_3;
  }
  iVar1 = param_1;
  if (!in_ZR) {
    iVar1 = param_1 + -0xc;
    coprocessor_store(0xc,in_cr1,param_1);
  }
  func_0xff7b4158(iVar1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


