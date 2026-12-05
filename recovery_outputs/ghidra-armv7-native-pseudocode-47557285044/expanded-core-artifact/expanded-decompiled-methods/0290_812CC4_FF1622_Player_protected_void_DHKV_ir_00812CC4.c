/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x812CC4
 * Type: Player
 * IL2CPP signature: protected void DHKV}ir(uint IyxY|Aa) { }
 * Ghidra function: FF1622_Player_protected_void_DHKV_ir_00812CC4
 * Function entry: 00812cc4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_protected_void_DHKV_ir_00812CC4(int param_1,int param_2,uint param_3,int param_4)

{
  undefined4 *puVar1;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int in_r12;
  
  do {
    if (param_1 == param_2) {
      puVar1 = (undefined4 *)(in_r12 + (*(int *)(param_4 + unaff_r5 * 8 + 4) + unaff_r7) * 8 + 0xc0)
      ;
LAB_00812d54:
                    /* WARNING: Could not recover jumptable at 0x00812d68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar1)();
      return;
    }
    unaff_r6 = unaff_r6 + 1;
    if (param_3 <= (unaff_r6 & 0xffff)) {
      puVar1 = (undefined4 *)func_0x0076bdec();
      goto LAB_00812d54;
    }
    unaff_r5 = unaff_r6 & 0xffff;
    param_1 = *(int *)(param_4 + unaff_r5 * 8);
  } while( true );
}


