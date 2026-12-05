/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xFE2A74
 * Type: AutoFireWeapon
 * IL2CPP signature: private void []zbNMO(Vector3 RvOJF{, Player {PljYZ{) { }
 * Ghidra function: FF1622_AutoFireWeapon_private_void_zbNMO_00FE2A74
 * Function entry: 00fe2a74
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_AutoFireWeapon_private_void_zbNMO_00FE2A74(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int iVar3;
  undefined4 *puVar4;
  int unaff_r9;
  undefined4 uStack00000004;
  
  iVar3 = *(int *)(unaff_r4 + 0x30);
  puVar4 = *(undefined4 **)(_UNK_00fe2b78 + 0xfe2a8c);
  uVar1 = func_0x007add8c(*puVar4,(int)register0x00000054 + 8);
  uVar2 = func_0x007add8c(*puVar4,&uStack00000004);
  if (((*(byte *)(**(int **)(_UNK_00fe2b7c + 0xfe2ab4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00fe2b7c + 0xfe2ab4) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x027b1750(**(undefined4 **)(_UNK_00fe2b80 + 0xfe2ae8),uVar1,uVar2,0);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar3,uVar1,0);
  iVar3 = *(int *)(unaff_r9 + 0x24);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = *(int *)(iVar3 + 0x2c);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar3,1,0);
  return;
}


