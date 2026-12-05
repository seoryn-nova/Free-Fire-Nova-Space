/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1ED41B8
 * Type: NetworkZipUtil
 * IL2CPP signature: public static long Unzip(GZipInputStream gzipStream, byte[] data, int dataLen, byte[] secretKey, byte[] outputData, byte[] tmpBuffer) { }
 * Ghidra function: FF1622_NetworkZipUtil_public_static_long_Unzip_01ED41B8
 * Function entry: 01ed41b8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4 FF1622_NetworkZipUtil_public_static_long_Unzip_01ED41B8(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  ushort uVar3;
  int unaff_r5;
  int *unaff_r6;
  int iVar4;
  bool in_ZR;
  undefined4 uStack00000008;
  
  if (in_ZR) {
    func_0x007d5514(&uStack00000008,*(undefined4 *)(*param_2 + 0x20));
    uVar2 = func_0x007a0650(uStack00000008);
    func_0x0079f670(uVar2,0,0);
    uVar2 = func_0x007dba24(&uStack00000008);
    func_0x007dba24(&uStack00000008);
                    /* WARNING: Could not recover jumptable at 0x0058f048. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*(code *)PTR____Zsbnsi_Wjxzrj_040f1094)(uVar2);
    return uVar2;
  }
  iVar4 = *unaff_r6;
  if (*(ushort *)(iVar4 + 0xb6) != 0) {
    uVar3 = 0;
    do {
      if (*(int *)(*(int *)(iVar4 + 0x58) + (uint)uVar3 * 8) == unaff_r5) {
        puVar1 = (undefined4 *)
                 (iVar4 + *(int *)(*(int *)(iVar4 + 0x58) + (uint)uVar3 * 8 + 4) * 8 + 200);
        goto LAB_01ed43e0;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(iVar4 + 0xb6));
  }
  puVar1 = (undefined4 *)func_0x0076bdec();
LAB_01ed43e0:
  (*(code *)*puVar1)();
  uVar2 = func_0x027269dc();
  func_0x0272683c();
  return uVar2;
}


