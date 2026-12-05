/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x875BBC
 * Type: Player
 * IL2CPP signature: public void ShowJetFlyEffect() { }
 * Ghidra function: FF1622_Player_public_void_ShowJetFlyEffect_00875BBC
 * Function entry: 00875bbc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_ShowJetFlyEffect_00875BBC(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  bool in_ZR;
  undefined1 uStack00000007;
  undefined4 uStack00000008;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  iVar1 = func_0x011c1d94(0);
  piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00875fc8 + 0x875bf8),2);
  uStack00000008 = 4;
  iVar3 = func_0x007add8c(**(undefined4 **)(_UNK_00875fcc + 0x875c18),&uStack00000008);
  if (piVar2 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar3 != 0) && (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar4 == 0))
  {
    uVar5 = func_0x007a0dd8();
    func_0x0079f670(uVar5,0,0);
  }
  if (piVar2[3] == 0) {
    uVar5 = func_0x007a068c();
    func_0x0079f670(uVar5,0,0);
  }
  iVar4 = _UNK_00875fd0;
  piVar2[4] = iVar3;
  uStack00000007 = 0;
  iVar3 = func_0x007add8c(**(undefined4 **)(iVar4 + 0x875c90),&uStack00000007);
  if ((iVar3 != 0) && (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar4 == 0))
  {
    uVar5 = func_0x007a0dd8();
    func_0x0079f670(uVar5,0,0);
  }
  if ((uint)piVar2[3] < 2) {
    uVar5 = func_0x007a068c();
    func_0x0079f670(uVar5,0,0);
  }
  piVar2[5] = iVar3;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x509,piVar2,0);
  return;
}


