/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xFD8B18
 * Type: ActionSkillPawn
 * IL2CPP signature: public void .ctor() { }
 * Ghidra function: FF1622_ActionSkillPawn_public_void_ctor_00FD8B18
 * Function entry: 00fd8b18
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_ActionSkillPawn_public_void_ctor_00FD8B18(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uStack00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  
  iVar2 = *(int *)(unaff_r5 + 0x28);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x020903f4(iVar2,**(undefined4 **)(_UNK_00fd8d48 + 0xfd8b38));
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar2 + 0x88) = 0;
  iVar3 = *(int *)(unaff_r4 + 0x20);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = *(int *)(iVar3 + 0x28);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  piVar4 = *(int **)(iVar3 + 0xc);
  if (piVar4 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  piVar4 = (int *)(**(code **)(*piVar4 + 0x1a8))(piVar4,*(undefined4 *)(*piVar4 + 0x1ac));
  if (piVar4 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  uVar1 = (**(code **)(*piVar4 + 0xf0))(piVar4,*(undefined4 *)(*piVar4 + 0xf4));
  func_0x0251fc40(iVar2,uVar1,0);
  iVar2 = func_0x0251ff60(iVar2,0);
  if (0x2c6 < iVar2) {
    iVar2 = *(int *)(unaff_r4 + 0x20);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = *(int *)(iVar2 + 0x24);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02804f24(iVar2,1,0);
    iVar2 = *(int *)(unaff_r4 + 0x20);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = *(int *)(iVar2 + 0x18);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar2,1,0);
  }
  iVar2 = *(int *)(unaff_r4 + 0x20);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x28);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x0280a17c(iVar2,0);
  if (((*(byte *)(**(int **)(_UNK_00fd8d4c + 0xfd8cb0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00fd8d4c + 0xfd8cb0) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x029f82d0(&uStack00000004,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a022bc(iVar2,uStack00000004,in_stack_00000008,in_stack_0000000c);
  iVar2 = *(int *)(unaff_r4 + 0x20);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x24);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02519368(iVar2,0);
  return;
}


