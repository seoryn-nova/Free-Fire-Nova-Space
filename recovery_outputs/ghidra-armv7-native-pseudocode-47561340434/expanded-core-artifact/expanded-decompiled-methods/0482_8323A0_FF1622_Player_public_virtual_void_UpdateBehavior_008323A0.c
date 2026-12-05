/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8323A0
 * Type: Player
 * IL2CPP signature: public virtual void UpdateBehavior(float }x[tOF, float OsUltaA) { }
 * Ghidra function: FF1622_Player_public_virtual_void_UpdateBehavior_008323A0
 * Function entry: 008323a0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_virtual_void_UpdateBehavior_008323A0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  undefined4 uStack00000048;
  undefined4 uStack00000060;
  
  if (unaff_r6 == 0) {
    func_0x0079f71c(0);
  }
  uStack00000060 = func_0x00d3ed8c();
  iVar1 = func_0x007add8c(**(undefined4 **)(_UNK_008331b4 + 0x8323cc),&uStack00000060);
  if (unaff_r5 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar1 != 0) && (iVar2 = func_0x007ae0cc(iVar1,*(undefined4 *)(*unaff_r5 + 0x20)), iVar2 == 0)
     ) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if (unaff_r5[3] == 0) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  unaff_r5[4] = iVar1;
  if (unaff_r6 == 0) {
    func_0x0079f71c(0);
  }
  uStack00000048 = func_0x00d3ee2c();
  iVar1 = func_0x007add8c(**(undefined4 **)(_UNK_008331b8 + 0x832468),&uStack00000048);
  if ((iVar1 != 0) && (iVar2 = func_0x007ae0cc(iVar1,*(undefined4 *)(*unaff_r5 + 0x20)), iVar2 == 0)
     ) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)unaff_r5[3] < 2) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  unaff_r5[5] = iVar1;
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  return;
}


