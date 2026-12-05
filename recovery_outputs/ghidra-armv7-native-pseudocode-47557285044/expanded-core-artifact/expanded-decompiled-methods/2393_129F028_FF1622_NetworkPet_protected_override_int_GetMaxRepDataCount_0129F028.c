/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x129F028
 * Type: NetworkPet
 * IL2CPP signature: protected override int GetMaxRepDataCount() { }
 * Ghidra function: FF1622_NetworkPet_protected_override_int_GetMaxRepDataCount_0129F028
 * Function entry: 0129f028
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkPet_protected_override_int_GetMaxRepDataCount_0129F028(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  undefined4 unaff_r6;
  
  func_0x0293205c();
  *(undefined4 *)(unaff_r4 + 0x24c) = unaff_r6;
  if (((*(byte *)(**(int **)(_UNK_0129f120 + 0x129f048) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0129f120 + 0x129f048) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01731450(0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01745bac(iVar1,0,0,0x3f800000);
  iVar1 = func_0x01731450(0);
  uVar2 = *(undefined4 *)(*(int *)(**(int **)(_UNK_0129f124 + 0x129f0bc) + 0x5c) + 0x232c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x017458c4(iVar1,uVar2,1,1);
  return;
}


