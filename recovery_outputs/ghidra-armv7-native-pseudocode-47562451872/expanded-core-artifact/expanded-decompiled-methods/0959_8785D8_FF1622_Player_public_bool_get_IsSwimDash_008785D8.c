/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8785D8
 * Type: Player
 * IL2CPP signature: public bool get_IsSwimDash() { }
 * Ghidra function: FF1622_Player_public_bool_get_IsSwimDash_008785D8
 * Function entry: 008785d8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_bool_get_IsSwimDash_008785D8(int param_1,code param_2)

{
  int unaff_r4;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uStack00000003;
  undefined1 uStack00000004;
  undefined1 uStack00000005;
  undefined1 uStack00000006;
  undefined1 uStack00000007;
  
  FF1622_Player_private_bool_vmIgxXA_008785DC[param_1 + 4] = param_2;
  uVar1 = *(undefined4 *)(unaff_r4 + 0x338);
  uVar3 = *(undefined4 *)(unaff_r4 + 0xd8);
  if (((*(byte *)(**(int **)(_UNK_00878854 + 0x8785f0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00878854 + 0x8785f0) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x027ab8fc(uVar3,**(undefined4 **)(_UNK_00878858 + 0x878620),uVar1,0);
  if (((*(byte *)(**(int **)(_UNK_0087885c + 0x878638) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0087885c + 0x878638) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x013530f4(uVar1,0);
  iVar2 = *(int *)(unaff_r4 + 0x338);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uStack00000007 = func_0x01f59da4(iVar2,1,0);
  uVar1 = func_0x007add8c(**(undefined4 **)(_UNK_00878860 + 0x878694),&uStack00000007);
  uVar1 = func_0x027b2a90(**(undefined4 **)(_UNK_00878864 + 0x8786b4),uVar1,0);
  func_0x013530f4(uVar1,0);
  iVar2 = *(int *)(unaff_r4 + 0x338);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uStack00000006 = func_0x01f59da4(iVar2,2,0);
  uVar1 = func_0x007add8c(**(undefined4 **)(_UNK_00878868 + 0x8786f4),&uStack00000006);
  uVar1 = func_0x027b2a90(**(undefined4 **)(_UNK_0087886c + 0x878714),uVar1,0);
  func_0x013530f4(uVar1,0);
  iVar2 = *(int *)(unaff_r4 + 0x338);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uStack00000005 = func_0x01f59da4(iVar2,4,0);
  uVar1 = func_0x007add8c(**(undefined4 **)(_UNK_00878870 + 0x878754),&uStack00000005);
  uVar1 = func_0x027b2a90(**(undefined4 **)(_FF1622_Player_private_bool_iD_bJ_z_00878874 + 0x878774)
                          ,uVar1,0);
  func_0x013530f4(uVar1,0);
  iVar2 = *(int *)(unaff_r4 + 0x338);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uStack00000004 = func_0x01f59da4(iVar2,8,0);
  uVar1 = func_0x007add8c(**(undefined4 **)(_UNK_00878878 + 0x8787b4),&uStack00000004);
  uVar1 = func_0x027b2a90(**(undefined4 **)(_UNK_0087887c + 0x8787d4),uVar1,0);
  func_0x013530f4(uVar1,0);
  iVar2 = *(int *)(unaff_r4 + 0x338);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uStack00000003 = func_0x01f59da4(iVar2,0x10,0);
  uVar1 = func_0x007add8c(**(undefined4 **)(_UNK_00878880 + 0x878814),&uStack00000003);
  uVar1 = func_0x027b2a90(**(undefined4 **)(_UNK_00878884 + 0x878834),uVar1,0);
  func_0x013530f4(uVar1,0);
  return;
}


