/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x19BB6EC
 * Type: NetworkCryptologyUtil
 * IL2CPP signature: private static void TeaDecryptECB(TeaDecTempBuffer decTempBuffer, byte[] pInBuf, int inBufIndex, byte[] pKey, byte[] pOutBuf, int outBufIndex) { }
 * Ghidra function: FF1622_NetworkCryptologyUtil_private_static_void_TeaDecryptECB_019BB6EC
 * Function entry: 019bb6ec
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FF1622_NetworkCryptologyUtil_private_static_void_TeaDecryptECB_019BB6EC(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 uVar3;
  ulonglong uVar4;
  undefined1 uStack00000007;
  
  if (((*(byte *)(**(int **)(_UNK_019bb808 + 0x19bb6fc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_019bb808 + 0x19bb6fc) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x02920b48(param_1,0,0);
  if (iVar1 == 1) {
    iVar1 = *(int *)(unaff_r4 + 0xc);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    return (ulonglong)*(uint *)(iVar1 + 0x13c);
  }
  if (((*(byte *)(**(int **)(_UNK_019bb80c + 0x19bb764) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_019bb80c + 0x19bb764) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_019bb810 + 0x19bb78c));
  if (param_1 == 0) {
    func_0x0079f71c(0);
  }
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  uVar2 = func_0x007b3b9c(**(undefined4 **)(_UNK_019bb814 + 0x19bb7bc),0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uStack00000007 = 0;
  uVar4 = func_0x019bd5a4(iVar1,uVar3,&uStack00000007,uVar2);
  return uVar4;
}


