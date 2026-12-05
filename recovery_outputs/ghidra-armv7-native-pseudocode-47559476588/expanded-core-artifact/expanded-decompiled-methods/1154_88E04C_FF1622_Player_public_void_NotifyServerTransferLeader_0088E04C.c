/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x88E04C
 * Type: Player
 * IL2CPP signature: public void NotifyServerTransferLeader({QAb~u mB[J}YY) { }
 * Ghidra function: FF1622_Player_public_void_NotifyServerTransferLeader_0088E04C
 * Function entry: 0088e04c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_NotifyServerTransferLeader_0088E04C(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  
  func_0x0079f670();
  iVar1 = _UNK_0088e108;
  unaff_r5[5] = unaff_r6;
  iVar1 = func_0x007add8c(**(undefined4 **)(iVar1 + 0x88e068));
  if ((iVar1 != 0) && (iVar2 = func_0x007ae0cc(iVar1,*(undefined4 *)(*unaff_r5 + 0x20)), iVar2 == 0)
     ) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)unaff_r5[3] < 3) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  unaff_r5[6] = iVar1;
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  return;
}


