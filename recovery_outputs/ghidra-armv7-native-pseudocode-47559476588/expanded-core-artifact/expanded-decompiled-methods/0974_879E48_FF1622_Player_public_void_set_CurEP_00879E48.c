/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x879E48
 * Type: Player
 * IL2CPP signature: public void set_CurEP(int IyxY|Aa) { }
 * Ghidra function: FF1622_Player_public_void_set_CurEP_00879E48
 * Function entry: 00879e48
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_set_CurEP_00879E48(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *unaff_r7;
  undefined8 uStack00000008;
  undefined4 in_stack_00000010;
  undefined8 uStack00000018;
  undefined4 in_stack_00000020;
  
  if (*(char *)(param_1 + 0x879e50) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0087a0e8 + 0x879e64));
    *(undefined1 *)(_UNK_0087a0ec + 0x879e78) = 1;
  }
  uStack00000018 = 0;
  in_stack_00000020 = 0;
  func_0x00ff1558();
  iVar5 = unaff_r7[0x82];
  *(undefined1 *)(unaff_r7 + 0x3f) = 0;
  *(undefined1 *)(unaff_r7 + 0x3d) = 0;
  *(undefined1 *)((int)unaff_r7 + 0xfd) = 0;
  *(undefined1 *)((int)unaff_r7 + 0xfe) = 0;
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x012b8530(iVar5,0);
  (**(code **)(*unaff_r7 + 0x530))();
  (**(code **)(*unaff_r7 + 0x528))();
  func_0x01f6d9c8(&uStack00000008);
  in_stack_00000020 = in_stack_00000010;
  uStack00000018 = uStack00000008;
  fVar1 = (float)func_0x00bce3a0(&uStack00000018,0);
  if (fVar1 < _UNK_0087a0f0) {
    if (((*(byte *)(**(int **)(_UNK_0087a0f4 + 0x879f68) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0087a0f4 + 0x879f68) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bce7e4(&uStack00000008,0);
    in_stack_00000020 = in_stack_00000010;
    uStack00000018 = uStack00000008;
  }
  iVar5 = func_0x00809b00();
  if (iVar5 == 1) {
    if (((*(byte *)(**(int **)(_UNK_0087a0f8 + 0x879fbc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0087a0f8 + 0x879fbc) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar5 = func_0x011df704(0);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00d510a8(iVar5,0,1);
  }
  if (((*(byte *)(**(int **)(_UNK_0087a0fc + 0x87a020) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0087a0fc + 0x87a020) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x011c1d94(0);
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
  *(int **)(iVar2 + 0x10) = unaff_r7;
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar5,0x3c,iVar2,0);
  return;
}


