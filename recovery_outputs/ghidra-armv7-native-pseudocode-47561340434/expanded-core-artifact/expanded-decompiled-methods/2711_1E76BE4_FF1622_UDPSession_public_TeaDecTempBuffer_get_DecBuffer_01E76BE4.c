/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E76BE4
 * Type: UDPSession
 * IL2CPP signature: public TeaDecTempBuffer get_DecBuffer() { }
 * Ghidra function: FF1622_UDPSession_public_TeaDecTempBuffer_get_DecBuffer_01E76BE4
 * Function entry: 01e76be4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_UDPSession_public_TeaDecTempBuffer_get_DecBuffer_01E76BE4(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  if (*(char *)(_UNK_01e76d30 + 0x1e76c08) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01e76d34 + 0x1e76c1c));
    *(undefined1 *)(_UNK_01e76d38 + 0x1e76c30) = 1;
  }
  uVar4 = *(undefined4 *)(param_1 + 0x88);
  func_0x02c7abd8(uVar4,0);
  puVar2 = *(undefined4 **)(_UNK_01e76d3c + 0x1e76c48);
  puVar5 = *(undefined4 **)(_UNK_01e76d40 + 0x1e76c50);
  puVar6 = *(undefined4 **)(_UNK_01e76d44 + 0x1e76c58);
  while( true ) {
    iVar3 = *(int *)(param_1 + 0x88);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = func_0x02d70ffc(iVar3,*puVar2);
    if (iVar3 == 0) break;
    iVar3 = *(int *)(param_1 + 0x88);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    uVar1 = func_0x02d70be4(iVar3,*puVar5);
    if (param_2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02d70d88(param_2,uVar1,*puVar6);
  }
                    /* WARNING: Could not recover jumptable at 0x02ec4ae8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_02ec4af0 + _UNK_02ec4aec))(uVar4,0);
  return;
}


