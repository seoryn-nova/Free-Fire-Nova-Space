/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x129EF2C
 * Type: NetworkPet
 * IL2CPP signature: public void .ctor() { }
 * Ghidra function: FF1622_NetworkPet_public_void_ctor_0129EF2C
 * Function entry: 0129ef2c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkPet_public_void_ctor_0129EF2C(char *param_1)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  
  if (*param_1 == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0129f110 + 0x129ef44));
    *(undefined1 *)(_UNK_0129f114 + 0x129ef58) = 1;
  }
  iVar1 = func_0x00c2166c();
  if (iVar1 == 1) {
    func_0x0129ec20(1,0);
    uVar2 = *(undefined4 *)(unaff_r4 + 0x24c);
    if (((*(byte *)(**(int **)(_UNK_0129f118 + 0x129ef80) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0129f118 + 0x129ef80) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x029326a4(uVar2,0,0);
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
  }
  return;
}


