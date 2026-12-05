/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x875B8C
 * Type: Player
 * IL2CPP signature: public virtual bool RequestStopJetFly() { }
 * Ghidra function: FF1622_Player_public_virtual_bool_RequestStopJetFly_00875B8C
 * Function entry: 00875b8c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_virtual_bool_RequestStopJetFly_00875B8C(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined1 uStack00000007;
  undefined4 uStack00000008;
  
  func_0x0079f670(param_1,0,0);
  if (*(uint *)(unaff_r5 + 0xc) < 2) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  *(undefined4 *)(unaff_r5 + 0x14) = unaff_r6;
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  iVar2 = func_0x011c1d94(0);
  piVar3 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00875fc8 + 0x875bf8),2);
  uStack00000008 = 4;
  iVar4 = func_0x007add8c(**(undefined4 **)(_UNK_00875fcc + 0x875c18),&uStack00000008);
  if (piVar3 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar4 != 0) && (iVar5 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0))
  {
    uVar1 = func_0x007a0dd8();
    func_0x0079f670(uVar1,0,0);
  }
  if (piVar3[3] == 0) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  iVar5 = _UNK_00875fd0;
  piVar3[4] = iVar4;
  uStack00000007 = 0;
  iVar4 = func_0x007add8c(**(undefined4 **)(iVar5 + 0x875c90),&uStack00000007);
  if ((iVar4 != 0) && (iVar5 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0))
  {
    uVar1 = func_0x007a0dd8();
    func_0x0079f670(uVar1,0,0);
  }
  if ((uint)piVar3[3] < 2) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  piVar3[5] = iVar4;
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar2,0x509,piVar3,0);
  return;
}


