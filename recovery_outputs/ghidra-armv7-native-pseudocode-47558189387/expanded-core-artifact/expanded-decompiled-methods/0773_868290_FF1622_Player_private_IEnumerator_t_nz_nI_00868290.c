/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x868290
 * Type: Player
 * IL2CPP signature: private IEnumerator t[nz~nI() { }
 * Ghidra function: FF1622_Player_private_IEnumerator_t_nz_nI_00868290
 * Function entry: 00868290
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_IEnumerator_t_nz_nI_00868290(int param_1)

{
  int iVar1;
  int unaff_r7;
  float unaff_r8;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 uStack0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  if (((*(byte *)(**(int **)(param_1 + 0x868298) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(param_1 + 0x868298) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfec(&uStack0000001c,0);
  if (unaff_r7 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bcdff8();
  iVar1 = func_0x01606c48();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x02812ee8(iVar1,0);
  if (((*(byte *)(**(int **)(_UNK_00868594 + 0x868324) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00868594 + 0x868324) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfbc(&uStack00000008,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce004(iVar1,uStack00000008,in_stack_0000000c,in_stack_00000010);
  if (((*(byte *)(**(int **)(_UNK_00868598 + 0x868384) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00868598 + 0x868384) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x027a4704();
  if (iVar1 == 1) {
    iVar1 = func_0x01606c48();
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x02812ee8(iVar1,0);
    if (((*(byte *)(**(int **)(_UNK_008685a0 + 0x868400) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008685a0 + 0x868400) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcec28(&uStack00000008,0x43340000,0,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce004(iVar1,uStack00000008,in_stack_0000000c,in_stack_00000010);
    if (unaff_r8 == 0.0) {
      unaff_r8 = _UNK_008685a4;
    }
    iVar1 = func_0x01606c48();
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x02812ee8(iVar1,0);
    in_stack_0000000c = 0;
    uStack00000008 = 0;
    in_stack_00000010 = 0;
    func_0x00bce010(&uStack00000008,0,unaff_r8,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bcdff8(iVar1,uStack00000008,in_stack_0000000c,in_stack_00000010);
  }
  iVar1 = func_0x01606c48();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x02812ee8(iVar1,0);
  in_stack_0000000c = 0;
  uStack00000008 = 0;
  in_stack_00000010 = 0;
  func_0x00bce010(&uStack00000008,0x3f800000,0x3f800000,0x3f800000);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce178(iVar1,uStack00000008,in_stack_0000000c,in_stack_00000010);
  return;
}


