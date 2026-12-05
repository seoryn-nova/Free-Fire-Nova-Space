/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1296F30
 * Type: NetworkAIPawn
 * IL2CPP signature: protected virtual bool xnenUv() { }
 * Ghidra function: FF1622_NetworkAIPawn_protected_virtual_bool_xnen_Uv_01296F30
 * Function entry: 01296f30
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_NetworkAIPawn_protected_virtual_bool_xnen_Uv_01296F30(int param_1)

{
  undefined4 *puVar1;
  int unaff_r6;
  ushort uVar2;
  int in_r12;
  
  if (*(ushort *)(in_r12 + 0xb6) != 0) {
    uVar2 = 0;
    do {
      if (*(int *)(*(int *)(in_r12 + 0x58) + (uint)uVar2 * 8) == param_1) {
        puVar1 = (undefined4 *)
                 (in_r12 + (*(int *)(*(int *)(in_r12 + 0x58) + (uint)uVar2 * 8 + 4) + unaff_r6) * 8
                 + 0xc0);
        goto LAB_01296fe8;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)(in_r12 + 0xb6));
  }
  puVar1 = (undefined4 *)func_0x0076bdec();
LAB_01296fe8:
                    /* WARNING: Could not recover jumptable at 0x01296ff8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar1)();
  return;
}


