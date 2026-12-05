/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x7F640C
 * Type: NewPlayerSRAnimationSystemComponent
 * IL2CPP signature: public override void GetOffVehicle() { }
 * Ghidra function: FF1622_NewPlayerSRAnimationSystemComponent_public_override_void_GetOffVehicle_007F640C
 * Function entry: 007f640c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x007f641c) */

void FF1622_NewPlayerSRAnimationSystemComponent_public_override_void_GetOffVehicle_007F640C
               (int param_1)

{
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r11;
  undefined1 in_NG;
  undefined1 in_ZR;
  bool in_CY;
  char in_OV;
  undefined4 in_cr11;
  
  if (!in_CY) {
    param_1 = func_0x01994520();
  }
  if ((bool)in_ZR) {
    param_1 = coprocessor_movefromRt(6,0,0,in_cr11,in_cr11);
  }
  if ((bool)in_ZR || in_NG != in_OV) {
    *(BADSPACEBASE **)(param_1 + -4) = register0x00000054;
    *(undefined4 *)(param_1 + -8) = unaff_r11;
    *(undefined4 *)(param_1 + -0xc) = unaff_r9;
    *(undefined4 *)(param_1 + -0x10) = unaff_r8;
    *(undefined4 *)(param_1 + -0x14) = unaff_r5;
    *(undefined4 *)(param_1 + -0x18) = unaff_r4;
  }
  if ((bool)in_NG) {
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


