/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E76B30
 * Type: UDPSession
 * IL2CPP signature: public byte[] get_ZipWorkingBuffer() { }
 * Ghidra function: FF1622_UDPSession_public_byte_get_ZipWorkingBuffer_01E76B30
 * Function entry: 01e76b30
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_UDPSession_public_byte_get_ZipWorkingBuffer_01E76B30(void)

{
  int iVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int unaff_r5;
  int *piVar4;
  
  func_0x00775e50(**(undefined4 **)(_UNK_01e76bdc + 0x1e76b3c));
  *(undefined1 *)(_UNK_01e76be0 + 0x1e76b50) = 1;
  piVar4 = *(int **)(unaff_r5 + 0x18);
  if (piVar4 == (int *)0x0) {
    return;
  }
  iVar1 = *piVar4;
  if (*(ushort *)(iVar1 + 0xb6) != 0) {
    uVar3 = 0;
    do {
      if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar3 * 8) ==
          **(int **)(_FF1622_UDPSession_public_TeaDecTempBuffer_get_DecBuffer_01E76BE4 + 0x1e76b68))
      {
        puVar2 = (undefined4 *)
                 (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar3 * 8 + 4) * 8 + 0xd0);
        goto LAB_01e76bc0;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(iVar1 + 0xb6));
  }
  puVar2 = (undefined4 *)
           func_0x0076bdec(piVar4,**(int **)(
                                            _FF1622_UDPSession_public_TeaDecTempBuffer_get_DecBuffer_01E76BE4
                                            + 0x1e76b68),2);
LAB_01e76bc0:
                    /* WARNING: Could not recover jumptable at 0x01e76bd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(piVar4);
  return;
}


