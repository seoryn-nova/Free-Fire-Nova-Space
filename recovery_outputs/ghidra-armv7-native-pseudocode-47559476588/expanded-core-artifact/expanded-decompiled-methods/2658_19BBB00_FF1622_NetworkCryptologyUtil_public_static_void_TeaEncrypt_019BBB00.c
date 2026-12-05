/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x19BBB00
 * Type: NetworkCryptologyUtil
 * IL2CPP signature: public static void TeaEncrypt(TeaEncTempBuffer encTempBuffer, byte[] pInBuf, int nInBufLen, byte[] pKey, byte[] pOutBuf, ref int pOutBufLen) { }
 * Ghidra function: FF1622_NetworkCryptologyUtil_public_static_void_TeaEncrypt_019BBB00
 * Function entry: 019bbb00
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkCryptologyUtil_public_static_void_TeaEncrypt_019BBB00(void)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  int iVar2;
  bool in_ZR;
  
  *(undefined4 *)(unaff_r4 + 0xc) = unaff_r5;
  if (in_ZR) {
    iVar2 = *(int *)(unaff_r4 + 8);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = *(int *)(iVar2 + 0xc);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x0348dee0(iVar2,**(undefined4 **)(_UNK_019bbbe0 + 0x19bbb3c));
    if (iVar2 < 1) {
      unaff_r5 = *(undefined4 *)(unaff_r4 + 0xc);
    }
    else {
      iVar2 = *(int *)(unaff_r4 + 8);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = *(int *)(iVar2 + 0xc);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      unaff_r5 = func_0x0348dee8(iVar2,0,**(undefined4 **)(_UNK_019bbbe4 + 0x19bbb84));
      *(undefined4 *)(unaff_r4 + 0xc) = unaff_r5;
    }
  }
  if (((*(byte *)(**(int **)(_UNK_019bbbe8 + 0x19bbba8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_019bbbe8 + 0x19bbba8) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x019b7f68(unaff_r5);
  *(undefined4 *)(unaff_r4 + 0x10) = uVar1;
  return;
}


