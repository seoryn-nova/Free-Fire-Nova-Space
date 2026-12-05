/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A8530
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public void SetDeadAnimation() { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_void_SetDeadAnimation_012A8530
 * Function entry: 012a8530
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NewPlayerAnimationSystemComponent_public_void_SetDeadAnimation_012A8530(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_r7;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int unaff_r11;
  undefined4 unaff_s16;
  uint in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined2 in_stack_00000034;
  undefined4 in_stack_00000038;
  
  func_0x00785150();
  uVar2 = func_0x008a5ce4();
  if (unaff_r7 == 0) {
    func_0x0079f71c(0);
    uRam0000000c = uVar2;
    func_0x0079f71c(0);
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
  }
  iVar5 = *(int *)(unaff_r11 + 0x18);
  *(uint *)(unaff_r7 + 0x14) = in_stack_0000002c | iVar5 << 0x18;
  uVar2 = func_0x008a5ce4(in_stack_00000030,in_stack_00000038,*(undefined4 *)(unaff_r11 + 8),
                          *(undefined4 *)(unaff_r11 + 0xc));
  if (unaff_r7 == 0) {
    func_0x0079f71c(0);
    uRam00000018 = uVar2;
    func_0x0079f71c(0);
    uRam0000001c = *(undefined4 *)(unaff_r11 + 0x1c);
    func_0x0079f71c(0);
  }
  else {
    uVar3 = *(undefined4 *)(unaff_r11 + 0x1c);
    *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar3;
  }
  iVar1 = _UNK_012a88d0;
  *(char *)(unaff_r7 + 0x24) = (char)iVar5;
  if (((*(byte *)(**(int **)(iVar1 + 0x12a875c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar1 + 0x12a875c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x011dc3e4(0);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  uVar8 = *(undefined4 *)(unaff_r11 + 0x30);
  uVar9 = *(undefined4 *)(unaff_r11 + 0x2c);
  uVar3 = *(undefined4 *)(unaff_r11 + 0x28);
  uVar6 = *(undefined4 *)(unaff_r11 + 0x24);
  uVar7 = *(undefined4 *)(unaff_r11 + 0x20);
  uVar2 = func_0x01e7fd4c(iVar5,0);
  *(undefined4 *)(unaff_r7 + 0x28) = uVar2;
  if (*(int *)(unaff_r11 + 0x38) != 0) {
    *(int *)(unaff_r7 + 0x34) = *(int *)(unaff_r11 + 0x38);
  }
  uVar2 = func_0x02021dfc(uVar7,uVar6,uVar3,0);
  uVar3 = *(undefined4 *)(unaff_r11 + 0x34);
  *(undefined4 *)(unaff_r7 + 0x2c) = uVar2;
  uVar2 = func_0x02021dfc(uVar9,uVar8,uVar3,0);
  iVar5 = _UNK_012a88d4;
  *(undefined4 *)(unaff_r7 + 0x30) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r11 + 0x3c);
  piVar4 = *(int **)(iVar5 + 0x12a880c);
  *(undefined2 *)(unaff_r7 + 0x10) = in_stack_00000034;
  *(undefined4 *)(unaff_r7 + 0x3c) = unaff_s16;
  if (((*(byte *)(*piVar4 + 0xbf) & 2) != 0) && (*(int *)(*piVar4 + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x011df0ac(0x6a);
  return;
}


