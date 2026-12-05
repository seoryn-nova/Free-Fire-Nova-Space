/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x880514
 * Type: Player
 * IL2CPP signature: public void OnKillCountChanged(byte l]jgxbG, byte TzzPYjI) { }
 * Ghidra function: FF1622_Player_public_void_OnKillCountChanged_00880514
 * Function entry: 00880514
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_OnKillCountChanged_00880514
               (undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 uStack0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 uStack0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  if (param_3 == **(int **)(param_2 + 0x88051c)) {
    *(undefined4 *)(unaff_r4 + 0x568) = param_1;
  }
  else {
    *(undefined4 *)(unaff_r4 + 0x568) = unaff_r5;
    func_0x0079f71c(0);
    param_1 = unaff_r5;
  }
  iVar1 = func_0x02812ee8(param_1,0);
  if (((*(byte *)(**(int **)(_UNK_008806ec + 0x8805ec) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008806ec + 0x8805ec) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfec(&uStack0000001c,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bcdff8(iVar1,uStack0000001c,in_stack_00000020,in_stack_00000024);
  iVar1 = *(int *)(unaff_r4 + 0x568);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x02812ee8(iVar1,0);
  if (((*(byte *)(**(int **)(_UNK_008806f0 + 0x88066c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008806f0 + 0x88066c) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfbc(&uStack0000000c,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce448(iVar1,uStack0000000c,in_stack_00000010,in_stack_00000014);
  return;
}


