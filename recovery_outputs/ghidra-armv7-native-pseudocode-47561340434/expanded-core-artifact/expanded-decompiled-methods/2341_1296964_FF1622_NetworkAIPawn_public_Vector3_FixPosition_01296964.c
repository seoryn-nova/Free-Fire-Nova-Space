/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1296964
 * Type: NetworkAIPawn
 * IL2CPP signature: public Vector3 FixPosition(Vector3 cC|iom) { }
 * Ghidra function: FF1622_NetworkAIPawn_public_Vector3_FixPosition_01296964
 * Function entry: 01296964
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkAIPawn_public_Vector3_FixPosition_01296964(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r6;
  int iVar4;
  int *piVar5;
  undefined4 unaff_r10;
  undefined4 uVar6;
  
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = *(int *)(unaff_r4 + 0x14);
  if (((*(byte *)(**(int **)(_UNK_01296b48 + 0x1296984) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01296b48 + 0x1296984) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_01296b4c + 0x12969ac));
  func_0x007b3b9c(**(undefined4 **)(_UNK_01296b50 + 0x12969c4),0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x019b9834(iVar1);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar4,uVar2,0);
  iVar4 = _UNK_01296b54;
  piVar5 = *(int **)(unaff_r6 + 0x28);
  *(undefined4 *)(unaff_r6 + 0x24) = unaff_r10;
  uVar2 = func_0x007ade20(**(undefined4 **)(iVar4 + 0x1296a28));
  func_0x01399c2c(uVar2);
  iVar4 = **(int **)(_UNK_01296b5c + 0x1296a58);
  if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
    func_0x00785150();
    iVar4 = **(int **)(_UNK_01296b60 + 0x1296a80);
  }
  uVar6 = **(undefined4 **)(iVar4 + 0x5c);
  iVar4 = func_0x027d5e2c(**(undefined4 **)(_UNK_01296b64 + 0x1296a90));
  func_0x007b3b9c(**(undefined4 **)(_UNK_01296b68 + 0x1296aac),0);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  uVar3 = func_0x019b9834(iVar4);
  if (piVar5 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  (**(code **)(*piVar5 + 0x1a0))(piVar5,uVar2,uVar6,uVar3);
  return;
}


