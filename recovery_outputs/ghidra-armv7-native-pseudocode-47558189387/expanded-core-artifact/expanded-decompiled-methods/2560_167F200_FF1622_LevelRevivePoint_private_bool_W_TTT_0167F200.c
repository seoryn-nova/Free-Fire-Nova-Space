/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x167F200
 * Type: LevelRevivePoint
 * IL2CPP signature: private bool ~~WTTT() { }
 * Ghidra function: FF1622_LevelRevivePoint_private_bool_W_TTT_0167F200
 * Function entry: 0167f200
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_LevelRevivePoint_private_bool_W_TTT_0167F200(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  int unaff_r6;
  undefined4 uVar3;
  undefined4 uVar4;
  bool in_ZR;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uStack0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 uStack00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 uStack00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined8 uStack00000040;
  undefined8 in_stack_00000048;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  func_0x02a0257c(&uStack00000040);
  *(undefined8 *)(unaff_r4 + 0x90) = uStack00000040;
  *(undefined8 *)(unaff_r4 + 0x98) = in_stack_00000048;
  if (unaff_r6 == 1) {
    uVar3 = *(undefined4 *)(unaff_r4 + 0x60);
    uVar4 = *(undefined4 *)(unaff_r4 + 100);
    uVar2 = *(undefined4 *)(unaff_r4 + 0x68);
    if (((*(byte *)(**(int **)(_UNK_0167f3a4 + 0x167f248) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0167f3a4 + 0x167f248) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x02a074fc(&uStack00000034,uVar3,uVar4,uVar2);
    func_0x0293aa0c(&uStack00000028,unaff_r4 + 0x70,0);
    func_0x02a03844(&uStack0000001c,uStack00000034,in_stack_00000038,in_stack_0000003c);
    if (((*(byte *)(**(int **)(_UNK_0167f3a8 + 0x167f2d0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0167f3a8 + 0x167f2d0) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x0293ad50(&uStack00000040,uStack0000001c,in_stack_00000020,in_stack_00000024);
    uVar5 = uStack00000040;
    uVar6 = in_stack_00000048;
  }
  else {
    uVar5 = *(undefined8 *)(unaff_r4 + 0x70);
    uVar6 = *(undefined8 *)(unaff_r4 + 0x78);
  }
  iVar1 = _UNK_0167f3ac;
  *(undefined8 *)(unaff_r4 + 0x80) = uVar5;
  *(undefined8 *)(unaff_r4 + 0x88) = uVar6;
  uVar2 = *(undefined4 *)(unaff_r4 + 0xa4);
  if (((*(byte *)(**(int **)(iVar1 + 0x167f324) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar1 + 0x167f324) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x019c86a4(uVar2,0x3727c5ac,0);
  if (iVar1 == 1) {
    func_0x0167f3b0();
    func_0x0167f4dc();
  }
  else {
    *(undefined1 *)(unaff_r4 + 0x6c) = 1;
    func_0x0167f7e8();
  }
  return;
}


