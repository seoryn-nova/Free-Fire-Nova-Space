/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E76A7C
 * Type: UDPSession
 * IL2CPP signature: public byte[] get_ZipOutputBuffer() { }
 * Ghidra function: FF1622_UDPSession_public_byte_get_ZipOutputBuffer_01E76A7C
 * Function entry: 01e76a7c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_UDPSession_public_byte_get_ZipOutputBuffer_01E76A7C(int param_1,int param_2)

{
  undefined4 *puVar1;
  ushort uVar2;
  
  if (*(ushort *)(param_1 + 0xb6) != 0) {
    uVar2 = 0;
    do {
      if (*(int *)(*(int *)(param_1 + 0x58) + (uint)uVar2 * 8) == **(int **)(param_2 + 0x1e76a84)) {
        puVar1 = (undefined4 *)
                 (param_1 + *(int *)(*(int *)(param_1 + 0x58) + (uint)uVar2 * 8 + 4) * 8 + 200);
        goto LAB_01e76adc;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)(param_1 + 0xb6));
  }
  puVar1 = (undefined4 *)func_0x0076bdec();
LAB_01e76adc:
                    /* WARNING: Could not recover jumptable at 0x01e76af0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar1)();
  return;
}


