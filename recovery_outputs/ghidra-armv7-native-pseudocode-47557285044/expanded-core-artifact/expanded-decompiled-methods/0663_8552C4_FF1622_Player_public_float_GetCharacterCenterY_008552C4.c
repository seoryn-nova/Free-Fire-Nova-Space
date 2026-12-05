/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8552C4
 * Type: Player
 * IL2CPP signature: public float GetCharacterCenterY() { }
 * Ghidra function: FF1622_Player_public_float_GetCharacterCenterY_008552C4
 * Function entry: 008552c4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_float_GetCharacterCenterY_008552C4(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r9;
  undefined8 uStack00000060;
  undefined4 in_stack_00000068;
  undefined1 uStack000000a0;
  
  iVar1 = func_0x011c1d94();
  piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00855528 + 0x8552dc),2);
  iVar3 = func_0x007add8c(**(undefined4 **)(_UNK_0085552c + 0x8552f8),&uStack000000a0);
  if (piVar2 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar3 != 0) && (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar4 == 0))
  {
    uVar5 = func_0x007a0dd8();
    func_0x0079f670(uVar5,0,0);
  }
  if (piVar2[3] == 0) {
    uVar5 = func_0x007a068c();
    func_0x0079f670(uVar5,0,0);
  }
  piVar2[4] = iVar3;
  iVar3 = *unaff_r9;
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  in_stack_00000068 = *(undefined4 *)(iVar3 + 0x1c);
  uStack00000060 = *(undefined8 *)(iVar3 + 0x14);
  iVar3 = func_0x007add8c(**(undefined4 **)(_UNK_00855530 + 0x855388),&uStack00000060);
  if ((iVar3 != 0) && (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar4 == 0))
  {
    uVar5 = func_0x007a0dd8();
    func_0x0079f670(uVar5,0,0);
  }
  if ((uint)piVar2[3] < 2) {
    uVar5 = func_0x007a068c();
    func_0x0079f670(uVar5,0,0);
  }
  piVar2[5] = iVar3;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x20f,piVar2,0);
  iVar1 = func_0x0082099c();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  if (*(char *)(iVar1 + 0x54) != '\0') {
    *(undefined1 *)(unaff_r4 + 0x124) = 1;
  }
  (**(code **)(*unaff_r5 + 0x3f8))();
  (**(code **)(*unaff_r4 + 0x398))();
  return;
}


