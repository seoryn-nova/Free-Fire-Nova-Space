/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1292094
 * Type: NetworkAIPawn
 * IL2CPP signature: public void ClearCurModel() { }
 * Ghidra function: FF1622_NetworkAIPawn_public_void_ClearCurModel_01292094
 * Function entry: 01292094
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkAIPawn_public_void_ClearCurModel_01292094(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  int iVar2;
  int iVar3;
  bool in_ZR;
  undefined4 uStack0000000c;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  iVar3 = *(int *)(unaff_r4 + 0x20);
  iVar2 = *(int *)(unaff_r5 + 0x28);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  uStack0000000c = *(undefined4 *)(iVar3 + 0xc);
  uVar1 = func_0x007add8c(**(undefined4 **)(_UNK_012921c0 + 0x12920d0),&uStack0000000c);
  if (((*(byte *)(**(int **)(_UNK_012921c4 + 0x12920e4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_012921c4 + 0x12920e4) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x027b2a90(**(undefined4 **)(_UNK_012921c8 + 0x1292114),uVar1,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar2,uVar1,0);
  iVar2 = *(int *)(unaff_r4 + 0x28);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = *(int *)(unaff_r4 + 0x20);
  iVar2 = *(int *)(iVar2 + 0x14);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = *(int *)(iVar3 + 0xc);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar2,iVar3 == 5,0);
  return;
}


