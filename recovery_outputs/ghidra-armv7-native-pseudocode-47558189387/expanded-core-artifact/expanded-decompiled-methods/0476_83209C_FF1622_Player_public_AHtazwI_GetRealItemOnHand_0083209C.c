/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x83209C
 * Type: Player
 * IL2CPP signature: public AHtazwI GetRealItemOnHand() { }
 * Ghidra function: FF1622_Player_public_AHtazwI_GetRealItemOnHand_0083209C
 * Function entry: 0083209c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_AHtazwI_GetRealItemOnHand_0083209C(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int unaff_r5;
  int *unaff_r6;
  int in_stack_00000044;
  undefined1 uStack00000048;
  undefined1 uStack00000060;
  
  iVar1 = func_0x007add8c(**(undefined4 **)(param_1 + 0x8320a8),&uStack00000060);
  if ((iVar1 != 0) && (iVar2 = func_0x007ae0cc(iVar1,*(undefined4 *)(*unaff_r6 + 0x20)), iVar2 == 0)
     ) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)unaff_r6[3] < 2) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar2 = _UNK_00832f34;
  unaff_r6[5] = iVar1;
  if ((**(int **)(iVar2 + 0x83210c) != 0) &&
     (iVar1 = func_0x007ae0cc(**(int **)(iVar2 + 0x83210c),*(undefined4 *)(*unaff_r6 + 0x20)),
     iVar1 == 0)) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  iVar1 = **(int **)(_UNK_00833110 + 0x832148);
  if ((uint)unaff_r6[3] < 3) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  unaff_r6[6] = iVar1;
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  iVar1 = func_0x011c1d94(0);
  piVar4 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00833198 + 0x8321a8),1);
  uStack00000048 = 1;
  iVar2 = func_0x007add8c(**(undefined4 **)(_UNK_0083319c + 0x8321c4),&uStack00000048);
  if (piVar4 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar2 != 0) && (iVar5 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar4 + 0x20)), iVar5 == 0))
  {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if (piVar4[3] == 0) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  piVar4[4] = iVar2;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x473,piVar4,0);
  *(undefined4 *)(in_stack_00000044 + 0x26c) = 0x70;
  *(undefined4 *)(in_stack_00000044 + 0x270) = 1;
  return;
}


