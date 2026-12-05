/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x129EF8C
 * Type: NetworkPet
 * IL2CPP signature: public List<uint> get_UnclockedActionIDs() { }
 * Ghidra function: FF1622_NetworkPet_public_List_uint_get_UnclockedActionIDs_0129EF8C
 * Function entry: 0129ef8c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkPet_public_List_uint_get_UnclockedActionIDs_0129EF8C(int param_1)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    func_0x00785150();
  }
  iVar1 = func_0x029326a4();
  if (iVar1 == 1) {
    iVar1 = *(int *)(unaff_r4 + 0x24c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x02812ee8(iVar1,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a03394(iVar1,0,0);
    uVar2 = *(undefined4 *)(unaff_r4 + 0x24c);
    if (((*(byte *)(**(int **)(_UNK_0129f11c + 0x129f00c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0129f11c + 0x129f00c) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x0293205c(uVar2,0x40000000,0);
    *(undefined4 *)(unaff_r4 + 0x24c) = 0;
  }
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


