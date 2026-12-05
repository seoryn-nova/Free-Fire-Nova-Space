/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x855234
 * Type: Player
 * IL2CPP signature: public virtual Transform GetLeftAnkleTF() { }
 * Ghidra function: FF1622_Player_public_virtual_Transform_GetLeftAnkleTF_00855234
 * Function entry: 00855234
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_virtual_Transform_GetLeftAnkleTF_00855234(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r9;
  bool in_ZR;
  uint in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined8 uStack00000060;
  undefined4 in_stack_00000068;
  undefined1 uStack000000a0;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(unaff_r7 + 0x2c) = in_stack_00000040;
  *(undefined4 *)(unaff_r7 + 0x30) = in_stack_0000003c;
  *(uint *)(unaff_r7 + 0x34) = in_stack_00000038;
  iVar1 = _UNK_00855524;
  if (unaff_r6 == 0) {
    in_stack_00000038 = (uint)*(byte *)((int)unaff_r4 + 0x491);
  }
  if (unaff_r6 != 0 || in_stack_00000038 != 0) {
    *(char *)((int)unaff_r4 + 0x491) = (char)unaff_r6;
    if (((*(byte *)(**(int **)(iVar1 + 0x8552a4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar1 + 0x8552a4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011c1d94(0);
    piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00855528 + 0x8552dc),2);
    uStack000000a0 = (char)unaff_r6;
    iVar3 = func_0x007add8c(**(undefined4 **)(_UNK_0085552c + 0x8552f8),&uStack000000a0);
    if (piVar2 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar3 != 0) && (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar4 == 0)
       ) {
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
    if ((iVar3 != 0) && (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar4 == 0)
       ) {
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
  }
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


