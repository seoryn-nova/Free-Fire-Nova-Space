/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x85203C
 * Type: Player
 * IL2CPP signature: private void gDDJK() { }
 * Ghidra function: FF1622_Player_private_void_gDD_JK_0085203C
 * Function entry: 0085203c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_gDD_JK_0085203C(int param_1,uint param_2)

{
  uint uVar1;
  int unaff_r5;
  undefined4 *in_stack_00000014;
  undefined4 uStack00000054;
  uint in_stack_00000058;
  undefined4 in_stack_0000005c;
  
  if (((param_2 & 2) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfa4(&uStack00000054);
  uVar1 = in_stack_00000058 ^ 0x80000000;
  if (*(char *)(unaff_r5 + 0x32c) != '\0') {
    if (((*(byte *)(**(int **)(_UNK_00852198 + 0x8520ac) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00852198 + 0x8520ac) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfec(&uStack00000054,0);
    uVar1 = in_stack_00000058;
  }
  *in_stack_00000014 = uStack00000054;
  in_stack_00000014[1] = uVar1;
  in_stack_00000014[2] = in_stack_0000005c;
  return;
}


