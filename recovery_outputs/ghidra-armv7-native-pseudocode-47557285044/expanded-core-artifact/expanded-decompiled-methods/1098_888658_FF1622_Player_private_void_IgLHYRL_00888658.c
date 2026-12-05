/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x888658
 * Type: Player
 * IL2CPP signature: private void IgLHYRL() { }
 * Ghidra function: FF1622_Player_private_void_IgLHYRL_00888658
 * Function entry: 00888658
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_IgLHYRL_00888658(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar4;
  undefined4 uVar3;
  int unaff_r4;
  int iVar5;
  undefined4 uStack00000010;
  undefined4 uStack0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 uStack00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 uStack00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  
  iVar1 = _UNK_00888870;
  if (param_1 == 0) {
    *(undefined1 *)(unaff_r4 + 0x724) = 1;
    iVar5 = *(int *)(unaff_r4 + 0x66c);
    if (((*(byte *)(**(int **)(iVar1 + 0x8887c8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar1 + 0x8887c8) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfec(&uStack00000034,0);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    *(undefined4 *)(iVar5 + 0x30) = uStack00000034;
    *(undefined4 *)(iVar5 + 0x34) = in_stack_00000038;
    *(undefined4 *)(iVar5 + 0x38) = in_stack_0000003c;
    iVar1 = func_0x0089c980();
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce0ac(&uStack00000028,iVar1,0);
    puVar4 = &uStack00000028;
  }
  else {
    iVar1 = func_0x0089c980();
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce0ac(&uStack00000034,iVar1,0);
    iVar1 = func_0x0089db68();
    if (iVar1 != 0) {
      func_0x0089deac();
    }
    iVar5 = *(int *)(unaff_r4 + 0x66c);
    iVar1 = func_0x0089c980();
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce0ac(&uStack00000034,iVar1,0);
    if (((*(byte *)(**(int **)(_UNK_0088886c + 0x888708) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0088886c + 0x888708) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bce5a4(&uStack00000028,uStack00000034,in_stack_00000038,in_stack_0000003c);
    func_0x00bceb50(&uStack0000001c,uStack00000028,in_stack_0000002c,in_stack_00000030);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    *(undefined4 *)(iVar5 + 0x30) = uStack0000001c;
    *(undefined4 *)(iVar5 + 0x34) = in_stack_00000020;
    *(undefined4 *)(iVar5 + 0x38) = in_stack_00000024;
    iVar1 = func_0x01f6d890();
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce0ac(&uStack00000010,iVar1,0);
    puVar4 = &uStack00000010;
  }
  uVar2 = puVar4[1];
  uVar3 = puVar4[2];
  *(undefined4 *)(unaff_r4 + 0x718) = *puVar4;
  *(undefined4 *)(unaff_r4 + 0x71c) = uVar2;
  *(undefined4 *)(unaff_r4 + 0x720) = uVar3;
  return;
}


