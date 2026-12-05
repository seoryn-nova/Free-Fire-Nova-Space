/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x80E288
 * Type: Player
 * IL2CPP signature: public {QAb~u get_PlayerID() { }
 * Ghidra function: FF1622_Player_public_QAb_u_get_PlayerID_0080E288
 * Function entry: 0080e288
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_QAb_u_get_PlayerID_0080E288(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int *piVar4;
  undefined4 uVar5;
  bool in_ZR;
  
  if (in_ZR) {
    if (((*(byte *)(**(int **)(_UNK_0080e3b4 + 0x80e298) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0080e3b4 + 0x80e298) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_0080e3b8 + 0x80e2c0));
    piVar4 = *(int **)(unaff_r4 + 0x48);
    if (piVar4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    uVar2 = (**(code **)(*piVar4 + 0x1f0))(piVar4,*(undefined4 *)(*piVar4 + 500));
    uVar5 = *(undefined4 *)(unaff_r4 + 0x40);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f943a8(iVar1,uVar2,uVar5,1);
    iVar1 = *(int *)(unaff_r4 + 0x44);
    *(undefined4 *)(unaff_r4 + 0x40) = 0;
    if (iVar1 != 0) {
      iVar3 = **(int **)(_UNK_0080e3bc + 0x80e340);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150();
        iVar1 = *(int *)(unaff_r4 + 0x44);
        iVar3 = **(int **)(_UNK_0080e3c0 + 0x80e36c);
      }
      iVar3 = **(int **)(iVar3 + 0x5c);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f5967c(iVar3,iVar1,0);
      *(undefined4 *)(unaff_r4 + 0x44) = 0;
    }
  }
  return;
}


