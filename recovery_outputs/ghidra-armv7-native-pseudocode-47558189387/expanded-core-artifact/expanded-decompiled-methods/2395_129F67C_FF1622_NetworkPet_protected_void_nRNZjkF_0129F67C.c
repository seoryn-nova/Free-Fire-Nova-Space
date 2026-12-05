/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x129F67C
 * Type: NetworkPet
 * IL2CPP signature: protected void nRNZjkF() { }
 * Ghidra function: FF1622_NetworkPet_protected_void_nRNZjkF_0129F67C
 * Function entry: 0129f67c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkPet_protected_void_nRNZjkF_0129F67C(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  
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
    if (((*(byte *)(**(int **)(_UNK_0129f7f0 + 0x129f6e0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0129f7f0 + 0x129f6e0) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x0293210c(uVar2,0);
    *(undefined4 *)(unaff_r4 + 0x24c) = 0;
  }
  uVar2 = *(undefined4 *)(unaff_r4 + 0x224);
  if (((*(byte *)(**(int **)(_UNK_0129f7f4 + 0x129f71c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0129f7f4 + 0x129f71c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x02931360(uVar2,0);
  if (iVar1 == 1) {
    iVar1 = *(int *)(unaff_r4 + 0x224);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x02812ee8(iVar1,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a03394(iVar1,0,0);
    uVar2 = *(undefined4 *)(unaff_r4 + 0x224);
    if (((*(byte *)(**(int **)(_UNK_0129f7f8 + 0x129f7a4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0129f7f8 + 0x129f7a4) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x0293210c(uVar2,0);
    *(undefined4 *)(unaff_r4 + 0x224) = 0;
    *(undefined4 *)(unaff_r4 + 0x228) = 0;
  }
  return;
}


