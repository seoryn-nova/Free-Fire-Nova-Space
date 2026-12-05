/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A1B44
 * Type: NetworkPet
 * IL2CPP signature: protected void FK`^smc(FcWjpy tuU}X, uint KIUvNc, EwBVsq zcNRK]k) { }
 * Ghidra function: FF1622_NetworkPet_protected_void_FK_smc_012A1B44
 * Function entry: 012a1b44
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkPet_protected_void_FK_smc_012A1B44(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  
  func_0x02fba2cc();
  iVar1 = _UNK_012a1c1c;
  *(undefined4 *)(unaff_r4 + 0xf0) = unaff_r5;
  uVar2 = func_0x007ade20(**(undefined4 **)(iVar1 + 0x12a1b64));
  func_0x011f11b8();
  iVar1 = _UNK_012a1c20;
  *(undefined4 *)(unaff_r4 + 0xf8) = uVar2;
  uVar2 = func_0x007ade20(**(undefined4 **)(iVar1 + 0x12a1b88));
  func_0x0139ab50(uVar2,**(undefined4 **)(_UNK_012a1c24 + 0x12a1b9c));
  iVar1 = _UNK_012a1c28;
  *(undefined4 *)(unaff_r4 + 0x100) = uVar2;
  uVar2 = func_0x007ade20(**(undefined4 **)(iVar1 + 0x12a1bb4));
  func_0x00cf0ae8(uVar2,0);
  *(undefined4 *)(unaff_r4 + 0xfc) = uVar2;
  return;
}


