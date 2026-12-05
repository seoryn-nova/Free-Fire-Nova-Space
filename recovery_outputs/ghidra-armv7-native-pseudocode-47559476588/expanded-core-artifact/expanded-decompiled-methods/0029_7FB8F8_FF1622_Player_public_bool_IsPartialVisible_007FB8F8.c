/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x7FB8F8
 * Type: Player
 * IL2CPP signature: public bool IsPartialVisible(uint UOhq{XI) { }
 * Ghidra function: FF1622_Player_public_bool_IsPartialVisible_007FB8F8
 * Function entry: 007fb8f8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */

void FF1622_Player_public_bool_IsPartialVisible_007FB8F8(void)

{
  int unaff_r9;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined1 in_NG;
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined4 in_cr4;
  
  if ((bool)in_NG) {
    unaff_lr = 0x7fb900;
    func_0x00683614();
  }
  *(undefined4 *)(unaff_r9 + 0x8e1) = unaff_lr;
  if ((bool)in_NG) {
    func_0x0074ad88();
  }
  if (!(bool)in_ZR) {
    software_interrupt(0x443c99);
  }
  if (!(bool)in_CY) {
    coprocessor_load(7,in_cr4,unaff_r11);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


