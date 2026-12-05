/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1ED4104
 * Type: NetworkZipUtil
 * IL2CPP signature: public static void ZipXORHeader(byte[] data, int dataLen, byte[] secretKey) { }
 * Ghidra function: FF1622_NetworkZipUtil_public_static_void_ZipXORHeader_01ED4104
 * Function entry: 01ed4104
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4 FF1622_NetworkZipUtil_public_static_void_ZipXORHeader_01ED4104(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  ushort uVar5;
  int iVar6;
  int *unaff_r6;
  int unaff_r10;
  undefined4 uStack00000008;
  
  func_0x0076b2c8();
  if (unaff_r6 != (int *)0x0) {
    iVar1 = func_0x007ae0cc();
    if (iVar1 != 0) goto LAB_01ed4160;
    func_0x007d5514(&uStack00000008,*(undefined4 *)(*unaff_r6 + 0x20));
    uVar2 = func_0x007a0650(uStack00000008);
    func_0x0079f670(uVar2,0,0);
    func_0x007dba24(&uStack00000008);
  }
  func_0x0079f71c(0);
LAB_01ed4160:
  iVar6 = **(int **)(unaff_r10 + 0x18);
  uVar5 = *(ushort *)(iVar6 + 0xbe);
  iVar1 = iVar6;
  if ((uVar5 & 1) == 0) {
    func_0x0076b2c8(iVar6);
    iVar1 = **(int **)(unaff_r10 + 0x18);
    uVar5 = *(ushort *)(iVar1 + 0xbe);
  }
  if ((uVar5 & 1) == 0) {
    func_0x0076b2c8(iVar1);
  }
  piVar3 = (int *)func_0x007ae0cc();
  if (piVar3 == (int *)0x0) {
    func_0x007d5514(&uStack00000008,*(undefined4 *)(*unaff_r6 + 0x20),iVar1);
    uVar2 = func_0x007a0650(uStack00000008);
    func_0x0079f670(uVar2,0,0);
    uVar2 = func_0x007dba24(&uStack00000008);
    func_0x007dba24(&uStack00000008);
                    /* WARNING: Could not recover jumptable at 0x0058f048. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*(code *)PTR____Zsbnsi_Wjxzrj_040f1094)(uVar2);
    return uVar2;
  }
  iVar1 = *piVar3;
  if (*(ushort *)(iVar1 + 0xb6) != 0) {
    uVar5 = 0;
    do {
      if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar5 * 8) == iVar6) {
        puVar4 = (undefined4 *)
                 (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar5 * 8 + 4) * 8 + 200);
        goto LAB_01ed43e0;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(ushort *)(iVar1 + 0xb6));
  }
  puVar4 = (undefined4 *)func_0x0076bdec(piVar3,iVar6,1);
LAB_01ed43e0:
  (*(code *)*puVar4)(piVar3);
  uVar2 = func_0x027269dc();
  func_0x0272683c();
  return uVar2;
}


