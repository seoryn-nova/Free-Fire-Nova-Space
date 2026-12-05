/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x879F38
 * Type: Player
 * IL2CPP signature: public int get_MaxAP() { }
 * Ghidra function: FF1622_Player_public_int_get_MaxAP_00879F38
 * Function entry: 00879f38
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_int_get_MaxAP_00879F38(void)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 unaff_r7;
  undefined8 uStack00000008;
  undefined4 in_stack_00000010;
  undefined1 uStack00000018;
  undefined4 in_stack_00000020;
  
  _uStack00000018 = uStack00000008;
  fVar1 = (float)func_0x00bce3a0(&uStack00000018);
  if (fVar1 < _UNK_0087a0f0) {
    if (((*(byte *)(**(int **)(_UNK_0087a0f4 + 0x879f68) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0087a0f4 + 0x879f68) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bce7e4(&uStack00000008,0);
    in_stack_00000020 = in_stack_00000010;
    _uStack00000018 = uStack00000008;
  }
  iVar2 = func_0x00809b00();
  if (iVar2 == 1) {
    if (((*(byte *)(**(int **)(_UNK_0087a0f8 + 0x879fbc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0087a0f8 + 0x879fbc) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x011df704(0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00d510a8(iVar2,0,1);
  }
  if (((*(byte *)(**(int **)(_UNK_0087a0fc + 0x87a020) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0087a0fc + 0x87a020) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x011c1d94(0);
  iVar3 = func_0x007b3b9c(**(undefined4 **)(_UNK_0087a100 + 0x87a058),1);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = func_0x007ae0cc();
  if (iVar4 == 0) {
    uVar5 = func_0x007a0dd8();
    func_0x0079f670(uVar5,0,0);
  }
  if (*(int *)(iVar3 + 0xc) == 0) {
    uVar5 = func_0x007a068c();
    func_0x0079f670(uVar5,0,0);
  }
  *(undefined4 *)(iVar3 + 0x10) = unaff_r7;
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar2,0x3c,iVar3,0);
  return;
}


