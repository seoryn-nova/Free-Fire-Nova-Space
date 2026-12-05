/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x88115C
 * Type: Player
 * IL2CPP signature: public void OnPlayerCurCoinChanged(ushort l]jgxbG, ushort TzzPYjI) { }
 * Ghidra function: FF1622_Player_public_void_OnPlayerCurCoinChanged_0088115C
 * Function entry: 0088115c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_OnPlayerCurCoinChanged_0088115C(void)

{
  int iVar1;
  int in_stack_0000002c;
  undefined4 uStack00000030;
  undefined4 uStack00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  
  uStack00000034 = in_stack_00000044;
  uStack00000030 = in_stack_00000048;
  if (((*(byte *)(**(int **)(_UNK_00881290 + 0x881170) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00881290 + 0x881170) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x008a5d58(in_stack_00000038,in_stack_0000003c,in_stack_00000040,uStack00000034);
  if (iVar1 != 0) {
    iVar1 = *(int *)(in_stack_0000002c + 0x570);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00d586a8(iVar1,in_stack_0000004c,in_stack_00000038,in_stack_0000003c);
  }
  return;
}


