/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2BAE0
 * Type: PlayerAnimComponent
 * IL2CPP signature: public void SetInShoal(bool I~i^o{X) { }
 * Ghidra function: FF1622_PlayerAnimComponent_public_void_SetInShoal_00C2BAE0
 * Function entry: 00c2bae0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_PlayerAnimComponent_public_void_SetInShoal_00C2BAE0
               (int param_1,int param_2,uint param_3,int param_4)

{
  undefined4 *puVar1;
  int unaff_r4;
  uint unaff_r6;
  uint unaff_r7;
  
  do {
    if (unaff_r4 == param_2) {
      puVar1 = (undefined4 *)(param_1 + *(int *)(param_4 + unaff_r6 * 8 + 4) * 8 + 0x1c8);
LAB_00c2bf74:
      (*(code *)*puVar1)();
      return;
    }
    unaff_r7 = unaff_r7 + 1;
    if (param_3 <= (unaff_r7 & 0xffff)) {
      puVar1 = (undefined4 *)func_0x0076bdec();
      goto LAB_00c2bf74;
    }
    unaff_r6 = unaff_r7 & 0xffff;
    unaff_r4 = *(int *)(param_4 + unaff_r6 * 8);
  } while( true );
}


