/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x853970
 * Type: Player
 * IL2CPP signature: private void ujypMqx() { }
 * Ghidra function: FF1622_Player_private_void_ujypMqx_00853970
 * Function entry: 00853970
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_private_void_ujypMqx_00853970(undefined4 param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int in_r12;
  
  if (param_3 != 0) {
    uVar2 = 0;
    do {
      if (*(int *)(*(int *)(in_r12 + 0x58) + (uVar2 & 0xffff) * 8) == param_2) {
        puVar1 = (undefined4 *)
                 (in_r12 + *(int *)(*(int *)(in_r12 + 0x58) + (uVar2 & 0xffff) * 8 + 4) * 8 + 0xc0);
        goto LAB_008539c0;
      }
      uVar2 = uVar2 + 1;
    } while ((uVar2 & 0xffff) < param_3);
  }
  puVar1 = (undefined4 *)func_0x0076bdec();
LAB_008539c0:
                    /* WARNING: Could not recover jumptable at 0x008539d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar1)();
  return;
}


