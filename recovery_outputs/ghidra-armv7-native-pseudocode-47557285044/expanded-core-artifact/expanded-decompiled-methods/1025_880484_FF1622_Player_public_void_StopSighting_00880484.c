/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x880484
 * Type: Player
 * IL2CPP signature: public void StopSighting() { }
 * Ghidra function: FF1622_Player_public_void_StopSighting_00880484
 * Function entry: 00880484
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_StopSighting_00880484(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int unaff_r4;
  undefined4 uVar4;
  bool in_ZR;
  undefined4 uStack0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 uStack0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  if (in_ZR) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdfc8();
  if (iVar1 != 1) {
    return;
  }
  uVar4 = *(undefined4 *)(*(int *)(**(int **)(_UNK_008806e0 + 0x8804b4) + 0x5c) + 0x2ef4);
  uVar2 = func_0x0082210c();
  if (((*(byte *)(**(int **)(_UNK_008806e4 + 0x8804d4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008806e4 + 0x8804d4) + 0x70) == 0)) {
    func_0x00785150();
  }
  piVar3 = (int *)func_0x01efa658(uVar4,uVar2,0);
  if ((piVar3 == (int *)0x0) || (*piVar3 != **(int **)(_UNK_008806e8 + 0x88051c))) {
    *(undefined4 *)(unaff_r4 + 0x568) = 0;
    func_0x0079f71c(0);
    piVar3 = (int *)0x0;
  }
  else {
    *(int **)(unaff_r4 + 0x568) = piVar3;
  }
  iVar1 = func_0x02812ee8(piVar3,0);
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


