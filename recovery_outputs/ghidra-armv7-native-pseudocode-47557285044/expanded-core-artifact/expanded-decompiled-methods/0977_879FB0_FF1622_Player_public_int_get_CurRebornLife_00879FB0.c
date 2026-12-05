/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x879FB0
 * Type: Player
 * IL2CPP signature: public int get_CurRebornLife() { }
 * Ghidra function: FF1622_Player_public_int_get_CurRebornLife_00879FB0
 * Function entry: 00879fb0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_int_get_CurRebornLife_00879FB0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 unaff_r7;
  
  if (((*(byte *)(**(int **)(_UNK_0087a0f8 + 0x879fbc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0087a0f8 + 0x879fbc) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011df704(0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00d510a8(iVar1,0,1);
  if (((*(byte *)(**(int **)(_UNK_0087a0fc + 0x87a020) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0087a0fc + 0x87a020) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011c1d94(0);
  iVar2 = func_0x007b3b9c(**(undefined4 **)(_UNK_0087a100 + 0x87a058),1);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = func_0x007ae0cc();
  if (iVar3 == 0) {
    uVar4 = func_0x007a0dd8();
    func_0x0079f670(uVar4,0,0);
  }
  if (*(int *)(iVar2 + 0xc) == 0) {
    uVar4 = func_0x007a068c();
    func_0x0079f670(uVar4,0,0);
  }
  *(undefined4 *)(iVar2 + 0x10) = unaff_r7;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x3c,iVar2,0);
  return;
}


