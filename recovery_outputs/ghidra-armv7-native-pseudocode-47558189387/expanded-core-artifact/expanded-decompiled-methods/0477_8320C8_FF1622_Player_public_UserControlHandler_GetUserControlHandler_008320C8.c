/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8320C8
 * Type: Player
 * IL2CPP signature: public UserControlHandler GetUserControlHandler() { }
 * Ghidra function: FF1622_Player_public_UserControlHandler_GetUserControlHandler_008320C8
 * Function entry: 008320c8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_UserControlHandler_GetUserControlHandler_008320C8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int in_stack_00000044;
  undefined1 uStack00000048;
  
  if (param_1 == 0) {
    uVar1 = func_0x007a0dd8();
    func_0x0079f670(uVar1,0,0);
  }
  if ((uint)unaff_r6[3] < 2) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  iVar2 = _UNK_00832f34;
  unaff_r6[5] = unaff_r4;
  if ((**(int **)(iVar2 + 0x83210c) != 0) &&
     (iVar2 = func_0x007ae0cc(**(int **)(iVar2 + 0x83210c),*(undefined4 *)(*unaff_r6 + 0x20)),
     iVar2 == 0)) {
    uVar1 = func_0x007a0dd8();
    func_0x0079f670(uVar1,0,0);
  }
  iVar2 = **(int **)(_UNK_00833110 + 0x832148);
  if ((uint)unaff_r6[3] < 3) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  unaff_r6[6] = iVar2;
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  iVar2 = func_0x011c1d94(0);
  piVar3 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00833198 + 0x8321a8),1);
  uStack00000048 = 1;
  iVar4 = func_0x007add8c(**(undefined4 **)(_UNK_0083319c + 0x8321c4),&uStack00000048);
  if (piVar3 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar4 != 0) && (iVar5 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0))
  {
    uVar1 = func_0x007a0dd8();
    func_0x0079f670(uVar1,0,0);
  }
  if (piVar3[3] == 0) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  piVar3[4] = iVar4;
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar2,0x473,piVar3,0);
  *(undefined4 *)(in_stack_00000044 + 0x26c) = 0x70;
  *(undefined4 *)(in_stack_00000044 + 0x270) = 1;
  return;
}


