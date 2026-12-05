/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x83D32C
 * Type: Player
 * IL2CPP signature: protected void RNFHGK() { }
 * Ghidra function: FF1622_Player_protected_void_RNF_HGK_0083D32C
 * Function entry: 0083d32c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_void_RNF_HGK_0083D32C(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  
  func_0x0079f670();
  iVar1 = _UNK_0083d4d0;
  unaff_r5[4] = unaff_r6;
  uStack0000000c = 0;
  iVar1 = func_0x007add8c(**(undefined4 **)(iVar1 + 0x83d34c),&uStack0000000c);
  if ((iVar1 != 0) && (iVar2 = func_0x007ae0cc(iVar1,*(undefined4 *)(*unaff_r5 + 0x20)), iVar2 == 0)
     ) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)unaff_r5[3] < 2) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar2 = _UNK_0083d4d4;
  unaff_r5[5] = iVar1;
  uStack00000008 = 0;
  iVar1 = func_0x007add8c(**(undefined4 **)(iVar2 + 0x83d3bc),&uStack00000008);
  if ((iVar1 != 0) && (iVar2 = func_0x007ae0cc(iVar1,*(undefined4 *)(*unaff_r5 + 0x20)), iVar2 == 0)
     ) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)unaff_r5[3] < 3) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar2 = _UNK_0083d4d8;
  unaff_r5[6] = iVar1;
  uStack00000004 = 0;
  iVar1 = func_0x007add8c(**(undefined4 **)(iVar2 + 0x83d42c),&uStack00000004);
  if ((iVar1 != 0) && (iVar2 = func_0x007ae0cc(iVar1,*(undefined4 *)(*unaff_r5 + 0x20)), iVar2 == 0)
     ) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)unaff_r5[3] < 4) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  unaff_r5[7] = iVar1;
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  return;
}


