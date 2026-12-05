/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2E348
 * Type: PlayerAttributes
 * IL2CPP signature: public void set_Owner(Player IyxY|Aa) { }
 * Ghidra function: FF1622_PlayerAttributes_public_void_set_Owner_00C2E348
 * Function entry: 00c2e348
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAttributes_public_void_set_Owner_00C2E348(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  undefined1 uStack00000005;
  
  piVar1 = (int *)func_0x007b3b9c();
  iVar2 = func_0x007add8c(**(undefined4 **)(_UNK_00c2e48c + 0xc2e364),&uStack00000005);
  if (piVar1 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar2 != 0) && (iVar3 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar1 + 0x20)), iVar3 == 0))
  {
    uVar4 = func_0x007a0dd8();
    func_0x0079f670(uVar4,0,0);
  }
  if (piVar1[3] == 0) {
    uVar4 = func_0x007a068c();
    func_0x0079f670(uVar4,0,0);
  }
  piVar1[4] = iVar2;
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  if (((*(byte *)(**(int **)(_UNK_00c2e490 + 0xc2e3fc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c2e490 + 0xc2e3fc) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x011c1d94(0);
  uVar4 = func_0x007b3b9c(**(undefined4 **)(_UNK_00c2e494 + 0xc2e434),0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar2,0x22d,uVar4,0);
  return;
}


