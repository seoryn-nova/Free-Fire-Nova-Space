/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x860918
 * Type: Player
 * IL2CPP signature: private ResourceID [G}ZUQN() { }
 * Ghidra function: FF1622_Player_private_ResourceID_G_ZUQN_00860918
 * Function entry: 00860918
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_ResourceID_G_ZUQN_00860918(int param_1)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  
  if (((*(byte *)(param_1 + 0xbf) & 2) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdf38();
  if (iVar1 != 1) {
    return;
  }
  iVar1 = *(int *)(unaff_r4 + 0x3f8);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x02812ee8(iVar1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce694(iVar1,0,0);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x3f8);
  if (((*(byte *)(**(int **)(_UNK_00860a48 + 0x8609a0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00860a48 + 0x8609a0) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce424(uVar2,0);
  if (((*(byte *)(**(int **)(_UNK_00860a4c + 0x8609d4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00860a4c + 0x8609d4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_00860a50 + 0x8609fc));
  uVar2 = *(undefined4 *)(unaff_r4 + 0x3cc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f976b4(iVar1,uVar2,1,0);
  *(undefined4 *)(unaff_r4 + 0x3f8) = 0;
  return;
}


