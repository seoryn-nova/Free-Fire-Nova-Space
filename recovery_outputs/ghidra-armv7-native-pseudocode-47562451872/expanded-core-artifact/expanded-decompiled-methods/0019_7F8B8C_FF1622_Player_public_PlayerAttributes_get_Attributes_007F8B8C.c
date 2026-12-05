/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x7F8B8C
 * Type: Player
 * IL2CPP signature: public PlayerAttributes get_Attributes() { }
 * Ghidra function: FF1622_Player_public_PlayerAttributes_get_Attributes_007F8B8C
 * Function entry: 007f8b8c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */

void FF1622_Player_public_PlayerAttributes_get_Attributes_007F8B8C
               (uint param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 unaff_r7;
  undefined4 unaff_r9;
  int unaff_r10;
  uint unaff_lr;
  char in_NG;
  bool in_ZR;
  undefined1 in_CY;
  char in_OV;
  undefined4 in_cr6;
  undefined4 in_cr14;
  
  if (in_ZR || in_NG != in_OV) {
    param_3 = param_1 & (unaff_lr >> 0x14 | unaff_lr << 0xc);
  }
  uVar1 = param_1;
  if (!in_ZR) {
    uVar1 = param_1 - 0x38c;
    coprocessor_store(0,in_cr6,param_1);
  }
  puVar2 = (undefined4 *)func_0x01636b9a(uVar1,param_2,param_3);
  if ((bool)in_CY) {
    *puVar2 = 0x7f8b9c;
    puVar2[-1] = unaff_r10;
    puVar2[-2] = unaff_r9;
    puVar2[-3] = unaff_r7;
  }
  if (!(bool)in_OV) {
    puVar2 = *(undefined4 **)(unaff_r10 + -0x1c);
  }
  if (!in_ZR) {
    coprocessor_store(6,in_cr14,puVar2);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


