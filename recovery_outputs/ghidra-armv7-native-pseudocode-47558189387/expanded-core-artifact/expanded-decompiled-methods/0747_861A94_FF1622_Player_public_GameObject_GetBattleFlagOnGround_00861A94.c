/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x861A94
 * Type: Player
 * IL2CPP signature: public GameObject GetBattleFlagOnGround() { }
 * Ghidra function: FF1622_Player_public_GameObject_GetBattleFlagOnGround_00861A94
 * Function entry: 00861a94
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_GameObject_GetBattleFlagOnGround_00861A94(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int iVar2;
  int unaff_r8;
  undefined8 uStack00000010;
  undefined8 in_stack_00000018;
  undefined1 uStack00000028;
  undefined4 in_stack_0000002c;
  undefined4 uStack00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000048;
  
  uVar1 = in_stack_00000048;
  if (((*(byte *)(**(int **)(_UNK_00861bb0 + 0x861aa4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00861bb0 + 0x861aa4) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce5ec(&uStack00000034,0,uVar1,0);
  func_0x01f6dbb4();
  func_0x00bce5e0(&uStack00000028,(undefined8 *)(unaff_r4 + 0x188),0);
  func_0x00bce5ec(&uStack00000010,0,in_stack_0000002c,0);
  iVar2 = *(int *)(unaff_r4 + 0x210);
  *(undefined8 *)(unaff_r4 + 0x188) = uStack00000010;
  *(undefined8 *)(unaff_r4 + 400) = in_stack_00000018;
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01006a6c(iVar2,0);
  *(undefined1 *)(unaff_r4 + 0x331) = 0;
  func_0x00820708();
  if (unaff_r8 == 1) {
    func_0x00823960();
  }
  func_0x00828e00();
  return;
}


