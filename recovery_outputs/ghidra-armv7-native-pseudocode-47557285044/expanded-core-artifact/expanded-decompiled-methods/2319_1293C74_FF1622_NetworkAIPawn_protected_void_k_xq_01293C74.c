/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1293C74
 * Type: NetworkAIPawn
 * IL2CPP signature: protected void ~kxq[() { }
 * Ghidra function: FF1622_NetworkAIPawn_protected_void_k_xq_01293C74
 * Function entry: 01293c74
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkAIPawn_protected_void_k_xq_01293C74(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 *puVar3;
  bool in_ZR;
  undefined4 uStack00000004;
  
  if (in_ZR) {
    func_0x00775e50(**(undefined4 **)(_UNK_01293d5c + 0x1293c84));
    *(undefined1 *)(_UNK_01293d60 + 0x1293c98) = 1;
  }
  uStack00000004 = *(undefined4 *)(unaff_r4 + 0x50);
  puVar3 = *(undefined4 **)(_UNK_01293d64 + 0x1293cac);
  uVar1 = func_0x007add8c(*puVar3,&uStack00000004);
  uVar2 = func_0x007add8c(*puVar3);
  if (((*(byte *)(**(int **)(_UNK_01293d68 + 0x1293cd4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01293d68 + 0x1293cd4) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x027b1750(**(undefined4 **)(_UNK_01293d6c + 0x1293d08),uVar1,uVar2,0);
  if (((*(byte *)(**(int **)(_UNK_01293d70 + 0x1293d1c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01293d70 + 0x1293d1c) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x013530f4(uVar1,0);
  *(undefined4 *)(unaff_r4 + 0x50) = unaff_r5;
  func_0x01293d74();
  return;
}


