/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1296EC8
 * Type: NetworkAIPawn
 * IL2CPP signature: protected virtual bool ZKvi`A(float }x[tOF, float OsUltaA) { }
 * Ghidra function: FF1622_NetworkAIPawn_protected_virtual_bool_ZKv_i_A_01296EC8
 * Function entry: 01296ec8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_NetworkAIPawn_protected_virtual_bool_ZKv_i_A_01296EC8
               (uint param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint unaff_r6;
  int unaff_r7;
  int in_r12;
  uint unaff_lr;
  undefined1 in_ZR;
  
  do {
    if ((bool)in_ZR) {
      iVar1 = in_r12 + (*(int *)(unaff_r7 + param_1 * 8 + 4) + param_3) * 8 + 0xc0;
LAB_01296fbc:
      puVar2 = (undefined4 *)func_0x00784e5c(*(undefined4 *)(iVar1 + 4));
                    /* WARNING: Could not recover jumptable at 0x01296ff8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar2)();
      return;
    }
    unaff_r6 = unaff_r6 + 1;
    if (unaff_lr <= (unaff_r6 & 0xffff)) {
      iVar1 = func_0x0076bdec();
      goto LAB_01296fbc;
    }
    param_1 = unaff_r6 & 0xffff;
    in_ZR = *(int *)(unaff_r7 + param_1 * 8) == param_2;
  } while( true );
}


