/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x812CBC
 * Type: Player
 * IL2CPP signature: public virtual bool IsWatching() { }
 * Ghidra function: FF1622_Player_public_virtual_bool_IsWatching_00812CBC
 * Function entry: 00812cbc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_virtual_bool_IsWatching_00812CBC
               (undefined4 param_1,int param_2,uint param_3,int param_4)

{
  undefined4 *puVar1;
  uint unaff_r6;
  int unaff_r7;
  int in_r12;
  
  do {
    if (*(int *)(param_4 + (unaff_r6 & 0xffff) * 8) == param_2) {
      puVar1 = (undefined4 *)
               (in_r12 + (*(int *)(param_4 + (unaff_r6 & 0xffff) * 8 + 4) + unaff_r7) * 8 + 0xc0);
      goto LAB_00812d54;
    }
    unaff_r6 = unaff_r6 + 1;
  } while ((unaff_r6 & 0xffff) < param_3);
  puVar1 = (undefined4 *)func_0x0076bdec();
LAB_00812d54:
                    /* WARNING: Could not recover jumptable at 0x00812d68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar1)();
  return;
}


