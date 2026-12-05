/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A01FC
 * Type: NetworkPet
 * IL2CPP signature: protected void zrKr~sx() { }
 * Ghidra function: FF1622_NetworkPet_protected_void_zrKr_sx_012A01FC
 * Function entry: 012a01fc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FF1622_NetworkPet_protected_void_zrKr_sx_012A01FC(void)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  if (*(char *)(_UNK_012a032c + 0x12a0224) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_012a0330 + 0x12a0238));
    *(undefined1 *)(_UNK_012a0334 + 0x12a024c) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_012a0338 + 0x12a0254) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_012a0338 + 0x12a0254) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011dced4(0);
  if (((*(byte *)(**(int **)(_UNK_012a033c + 0x12a0288) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_012a033c + 0x12a0288) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x029326a4(iVar1,0,0);
  if (iVar2 == 1) {
    if (((*(byte *)(**(int **)(_UNK_012a0340 + 0x12a02c8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_012a0340 + 0x12a02c8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x011e1a38(0);
    bVar3 = true;
    if (iVar2 == 1) {
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x008212a0(iVar1,0);
      bVar3 = iVar1 != 0;
    }
  }
  else {
    bVar3 = false;
  }
  return bVar3;
}


