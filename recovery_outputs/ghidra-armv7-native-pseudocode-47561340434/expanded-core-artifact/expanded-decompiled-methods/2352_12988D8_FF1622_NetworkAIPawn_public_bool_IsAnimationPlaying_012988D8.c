/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12988D8
 * Type: NetworkAIPawn
 * IL2CPP signature: public bool IsAnimationPlaying(int ^KbRzjR, string HphwID) { }
 * Ghidra function: FF1622_NetworkAIPawn_public_bool_IsAnimationPlaying_012988D8
 * Function entry: 012988d8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkAIPawn_public_bool_IsAnimationPlaying_012988D8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r5;
  int iVar4;
  int *piVar5;
  float unaff_s16;
  undefined4 uStack0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  
  uVar1 = *(undefined4 *)(unaff_r4 + 0x30);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x34);
  uVar3 = *(undefined4 *)(unaff_r4 + 0x38);
  iVar4 = *(int *)(unaff_r5 + 0x28);
  if (((*(byte *)(**(int **)(_UNK_01298b88 + 0x12988ec) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01298b88 + 0x12988ec) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x02939af0(&uStack0000002c,uVar1,uVar2,uVar3);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a02678(iVar4,uStack0000002c,in_stack_00000030,in_stack_00000034);
  if (*(float *)(unaff_r4 + 0x7c) < unaff_s16) {
    iVar4 = *(int *)(unaff_r4 + 0x50);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    iVar4 = *(int *)(iVar4 + 0x28);
    uVar2 = *(undefined4 *)(unaff_r4 + 0x40);
    uVar3 = *(undefined4 *)(unaff_r4 + 0x44);
    uVar1 = *(undefined4 *)(unaff_r4 + 0x48);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a02678(iVar4,uVar2,uVar3,uVar1);
    iVar4 = _UNK_01298b8c;
    *(undefined4 *)(unaff_r4 + 0x58) = 1;
    if (((*(byte *)(**(int **)(iVar4 + 0x12989f8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar4 + 0x12989f8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x01731450(0);
    piVar5 = *(int **)(_UNK_01298b90 + 0x1298a34);
    uVar2 = *(undefined4 *)(*(int *)(*piVar5 + 0x5c) + 0x2998);
    uVar1 = func_0x0280a17c();
    uVar3 = *(undefined4 *)(*(int *)(*piVar5 + 0x5c) + 0x218c);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x017447bc(iVar4,uVar2,uVar1,uVar3);
  }
  return;
}


