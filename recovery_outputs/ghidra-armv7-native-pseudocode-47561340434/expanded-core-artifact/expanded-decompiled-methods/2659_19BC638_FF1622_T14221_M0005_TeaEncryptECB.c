/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x19BC638
 * Type: NetworkCryptologyUtil
 * IL2CPP signature: private static void TeaEncryptECB(TeaEncTempBuffer encTempBuffer, byte[] pInBuf, int inBufPos, byte[] pKey, byte[] pOutBuf, int outBufIndex) { }
 * Ghidra function: FF1622_T14221_M0005_TeaEncryptECB
 * Function entry: 019bc638
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_T14221_M0005_TeaEncryptECB(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_2 != 1) {
                    /* WARNING: Could not recover jumptable at 0x0058f048. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR____Zsbnsi_Wjxzrj_040f1094)(param_1);
    return;
  }
  puVar1 = (undefined4 *)func_0x0058f04c(param_1);
  iVar2 = func_0x007699d4(**(undefined4 **)(_UNK_019bc73c + 0x19bc68c),*(undefined4 *)*puVar1);
  if (iVar2 == 1) {
                    /* WARNING: Could not recover jumptable at 0x0058f060. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR_DAT_040f109c)();
    return;
  }
  puVar3 = (undefined4 *)func_0x0058f088(4);
  iVar2 = _UNK_019bc740;
  *puVar3 = *puVar1;
                    /* WARNING: Could not recover jumptable at 0x0058f09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_DAT_040f10b0)(puVar3,iVar2 + 0x19bc6c4,0);
  return;
}


