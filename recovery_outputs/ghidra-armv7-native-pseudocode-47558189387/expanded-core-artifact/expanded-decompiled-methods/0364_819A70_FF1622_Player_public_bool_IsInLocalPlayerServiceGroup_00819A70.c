/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x819A70
 * Type: Player
 * IL2CPP signature: public bool IsInLocalPlayerServiceGroup() { }
 * Ghidra function: FF1622_Player_public_bool_IsInLocalPlayerServiceGroup_00819A70
 * Function entry: 00819a70
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_bool_IsInLocalPlayerServiceGroup_00819A70
               (undefined4 param_1,int param_2,uint param_3,int param_4)

{
  undefined4 *puVar1;
  uint unaff_r7;
  int in_r12;
  
  do {
    unaff_r7 = unaff_r7 + 1;
    if (param_3 <= (unaff_r7 & 0xffff)) {
      puVar1 = (undefined4 *)func_0x0076bdec();
      goto LAB_00819aa0;
    }
  } while (*(int *)(param_4 + (unaff_r7 & 0xffff) * 8) != param_2);
  puVar1 = (undefined4 *)(in_r12 + *(int *)(param_4 + (unaff_r7 & 0xffff) * 8 + 4) * 8 + 0xd8);
LAB_00819aa0:
  (*(code *)*puVar1)();
  return;
}


