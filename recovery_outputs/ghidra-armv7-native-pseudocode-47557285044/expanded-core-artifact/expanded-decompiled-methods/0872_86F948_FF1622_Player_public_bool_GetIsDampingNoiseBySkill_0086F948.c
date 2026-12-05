/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x86F948
 * Type: Player
 * IL2CPP signature: public bool GetIsDampingNoiseBySkill(int uAmVYpE, int uLsuekJ) { }
 * Ghidra function: FF1622_Player_public_bool_GetIsDampingNoiseBySkill_0086F948
 * Function entry: 0086f948
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_bool_GetIsDampingNoiseBySkill_0086F948(void)

{
  int *piVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  undefined4 uVar3;
  undefined4 uStack0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  
  func_0x0079f71c();
  func_0x00bce040(&uStack0000000c,unaff_r5 + 0x30,0);
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  piVar1 = *(int **)(_UNK_0086fa94 + 0x86f984);
  *(undefined4 *)(unaff_r5 + 0x1c) = uStack0000000c;
  *(undefined4 *)(unaff_r5 + 0x20) = in_stack_00000010;
  *(undefined4 *)(unaff_r5 + 0x24) = in_stack_00000014;
  uVar3 = *(undefined4 *)(unaff_r4 + 0x31c);
  if (((*(byte *)(*piVar1 + 0xbf) & 2) != 0) && (*(int *)(*piVar1 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x00bcdf38(uVar3,0,0);
  if (iVar2 == 1) {
    iVar2 = *(int *)(unaff_r4 + 0x31c);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0168c374(iVar2,0);
  }
  piVar1 = *(int **)(unaff_r4 + 0x208);
  iVar2 = **(int **)(_UNK_0086fa98 + 0x86f9f0);
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(_UNK_0086fa9c + 0x86fa18);
  }
  uVar3 = *(undefined4 *)(*(int *)(iVar2 + 0x5c) + 0x14);
  if (piVar1 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  (**(code **)(*piVar1 + 0xe8))(piVar1,uVar3,0,0);
  return;
}


