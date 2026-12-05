/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x874B5C
 * Type: Player
 * IL2CPP signature: protected void JQALiSo(Vector3 }TN^ln) { }
 * Ghidra function: FF1622_Player_protected_void_JQALiSo_00874B5C
 * Function entry: 00874b5c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_void_JQALiSo_00874B5C(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  undefined1 uStack00000008;
  
  piVar1 = (int *)func_0x007b3b9c(**(undefined4 **)(param_1 + 0x874b68),1);
  iVar2 = func_0x007add8c(**(undefined4 **)(_UNK_00875a48 + 0x874b7c),&uStack00000008);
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
  return;
}


