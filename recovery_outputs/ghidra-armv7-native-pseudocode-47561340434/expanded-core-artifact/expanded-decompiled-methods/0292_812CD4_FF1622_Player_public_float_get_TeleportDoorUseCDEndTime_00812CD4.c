/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x812CD4
 * Type: Player
 * IL2CPP signature: public float get_TeleportDoorUseCDEndTime() { }
 * Ghidra function: FF1622_Player_public_float_get_TeleportDoorUseCDEndTime_00812CD4
 * Function entry: 00812cd4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_float_get_TeleportDoorUseCDEndTime_00812CD4
               (undefined4 param_1,int param_2,uint param_3,int param_4)

{
  undefined4 *puVar1;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int in_r12;
  
  do {
    if (param_3 <= unaff_r5) {
      puVar1 = (undefined4 *)func_0x0076bdec();
LAB_00812d54:
                    /* WARNING: Could not recover jumptable at 0x00812d68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar1)();
      return;
    }
    if (*(int *)(param_4 + (unaff_r6 & 0xffff) * 8) == param_2) {
      puVar1 = (undefined4 *)
               (in_r12 + (*(int *)(param_4 + (unaff_r6 & 0xffff) * 8 + 4) + unaff_r7) * 8 + 0xc0);
      goto LAB_00812d54;
    }
    unaff_r6 = unaff_r6 + 1;
    unaff_r5 = unaff_r6 & 0xffff;
  } while( true );
}


