/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8594F4
 * Type: Player
 * IL2CPP signature: protected void rcBDad() { }
 * Ghidra function: FF1622_Player_protected_void_rcBDad_008594F4
 * Function entry: 008594f4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_void_rcBDad_008594F4(void)

{
  int iVar1;
  int *unaff_r4;
  int *piVar2;
  int unaff_r5;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  
  func_0x00785150();
  func_0x00bcdfec(&uStack0000000c,0);
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(unaff_r5 + 0x10) = uStack0000000c;
  *(undefined4 *)(unaff_r5 + 0x14) = in_stack_00000010;
  *(undefined4 *)(unaff_r5 + 0x18) = in_stack_00000014;
  (**(code **)(*unaff_r4 + 0x778))();
  iVar3 = unaff_r4[0x82];
  iVar1 = **(int **)(_UNK_00859670 + 0x859550);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_00859674 + 0x859578);
  }
  uVar4 = *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 4);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0173cce8(iVar3,uVar4,0);
  iVar1 = unaff_r4[0x82];
  uVar4 = *(undefined4 *)(*(int *)(**(int **)(_UNK_00859678 + 0x8595b0) + 0x5c) + 8);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0173cce8(iVar1,uVar4,0);
  piVar2 = (int *)unaff_r4[0x82];
  iVar1 = **(int **)(_UNK_0085967c + 0x8595e8);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_00859680 + 0x859610);
  }
  uVar4 = *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0x154);
  if (piVar2 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  (**(code **)(*piVar2 + 0xe8))(piVar2,uVar4,0,0);
  return;
}


