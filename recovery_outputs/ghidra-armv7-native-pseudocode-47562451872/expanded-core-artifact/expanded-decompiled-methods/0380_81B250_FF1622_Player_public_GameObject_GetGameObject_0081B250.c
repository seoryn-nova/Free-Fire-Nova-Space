/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x81B250
 * Type: Player
 * IL2CPP signature: public GameObject GetGameObject() { }
 * Ghidra function: FF1622_Player_public_GameObject_GetGameObject_0081B250
 * Function entry: 0081b250
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_GameObject_GetGameObject_0081B250(void)

{
  float fVar1;
  int unaff_r4;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack00000010;
  undefined4 uStack00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 uStack00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  
  uStack00000010 = 0;
  fVar1 = (float)func_0x00bce5bc(uStack00000040,in_stack_00000044,in_stack_00000048,
                                 in_stack_0000004c);
  if (_UNK_0081b3e8 <= fVar1) {
    if ((fVar1 < *(float *)(unaff_r4 + 0x30)) && (*(float *)(unaff_r4 + 0x34) <= 0.0)) {
      return;
    }
    func_0x01f6db78(&uStack00000040);
    iVar2 = *(int *)(unaff_r4 + 0x28);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uVar3 = *(undefined4 *)(iVar2 + 0x40);
    if (((*(byte *)(**(int **)(_UNK_0081b3ec + 0x81b2e0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0081b3ec + 0x81b2e0) + 0x70) == 0)) {
      func_0x00785150();
    }
    uStack00000010 = uVar3;
    func_0x00bce5c8(&uStack00000030,uStack00000040,in_stack_00000044,in_stack_00000048);
    func_0x01f6dbb4();
  }
  return;
}


