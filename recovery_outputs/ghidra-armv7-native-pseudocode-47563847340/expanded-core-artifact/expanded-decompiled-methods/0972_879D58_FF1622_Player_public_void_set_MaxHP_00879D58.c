/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x879D58
 * Type: Player
 * IL2CPP signature: public void set_MaxHP(int IyxY|Aa) { }
 * Ghidra function: FF1622_Player_public_void_set_MaxHP_00879D58
 * Function entry: 00879d58
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_void_set_MaxHP_00879D58(void)

{
  int *piVar1;
  int unaff_r4;
  int iVar2;
  undefined4 uStack00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined8 uStack00000020;
  undefined8 in_stack_00000028;
  
  func_0x01f6d974();
  func_0x01f6db78(&uStack00000020);
  piVar1 = *(int **)(iRam00879e30 + 0x879d94);
  *(undefined8 *)(unaff_r4 + 0x188) = uStack00000020;
  *(undefined8 *)(unaff_r4 + 400) = in_stack_00000028;
  iVar2 = *(int *)(unaff_r4 + 0x66c);
  if (((*(byte *)(*piVar1 + 0xbf) & 2) != 0) && (*(int *)(*piVar1 + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfec(&uStack00000014,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar2 + 0x30) = uStack00000014;
  *(undefined4 *)(iVar2 + 0x34) = in_stack_00000018;
  *(undefined4 *)(iVar2 + 0x38) = in_stack_0000001c;
  iVar2 = *(int *)(unaff_r4 + 0x66c);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar2 + 0x2c) = 0;
  iVar2 = *(int *)(unaff_r4 + 0x66c);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar2 + 0x28) = 0;
  return;
}


