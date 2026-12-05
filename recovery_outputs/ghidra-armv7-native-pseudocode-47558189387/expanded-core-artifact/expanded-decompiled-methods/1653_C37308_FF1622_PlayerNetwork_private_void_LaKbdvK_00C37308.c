/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC37308
 * Type: PlayerNetwork
 * IL2CPP signature: private void LaKbdvK(reRBSDv KBzHsf) { }
 * Ghidra function: FF1622_PlayerNetwork_private_void_LaKbdvK_00C37308
 * Function entry: 00c37308
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_private_void_LaKbdvK_00C37308(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  
  iVar1 = func_0x007ae0cc();
  if (iVar1 == 0) {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if (*(uint *)(unaff_r4 + 0xc) < 4) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  iVar1 = _UNK_00c373e8;
  *(undefined4 *)(unaff_r4 + 0x1c) = unaff_r5;
  if (((*(byte *)(**(int **)(iVar1 + 0xc37358) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar1 + 0xc37358) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar2 = func_0x027b2fe0();
  if (((*(byte *)(**(int **)(_UNK_00c373ec + 0xc37390) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c373ec + 0xc37390) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x013621f8(uVar2,0);
  return;
}


