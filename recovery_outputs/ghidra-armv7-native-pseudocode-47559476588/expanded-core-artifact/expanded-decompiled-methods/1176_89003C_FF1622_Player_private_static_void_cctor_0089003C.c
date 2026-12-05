/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x89003C
 * Type: Player
 * IL2CPP signature: private static void .cctor() { }
 * Ghidra function: FF1622_Player_private_static_void_cctor_0089003C
 * Function entry: 0089003c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_private_static_void_cctor_0089003C
               (int param_1,int param_2,uint param_3,int param_4)

{
  undefined4 *puVar1;
  uint unaff_r7;
  
  do {
    if (*(int *)(param_4 + (unaff_r7 & 0xffff) * 8) == param_2) {
      puVar1 = (undefined4 *)(param_1 + *(int *)(param_4 + (unaff_r7 & 0xffff) * 8 + 4) * 8 + 0xd8);
      goto LAB_00890158;
    }
    unaff_r7 = unaff_r7 + 1;
  } while ((unaff_r7 & 0xffff) < param_3);
  puVar1 = (undefined4 *)func_0x0076bdec();
LAB_00890158:
  (*(code *)*puVar1)();
  return;
}


