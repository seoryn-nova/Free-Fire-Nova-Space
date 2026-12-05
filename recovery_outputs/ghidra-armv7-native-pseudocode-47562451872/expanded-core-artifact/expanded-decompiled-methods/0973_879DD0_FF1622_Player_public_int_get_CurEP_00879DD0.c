/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x879DD0
 * Type: Player
 * IL2CPP signature: public int get_CurEP() { }
 * Ghidra function: FF1622_Player_public_int_get_CurEP_00879DD0
 * Function entry: 00879dd0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_int_get_CurEP_00879DD0(void)

{
  int unaff_r4;
  int unaff_r5;
  int iVar1;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  
  func_0x0079f71c();
  *(undefined4 *)(unaff_r5 + 0x30) = in_stack_00000014;
  *(undefined4 *)(unaff_r5 + 0x34) = in_stack_00000018;
  *(undefined4 *)(unaff_r5 + 0x38) = in_stack_0000001c;
  iVar1 = *(int *)(unaff_r4 + 0x66c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  iVar1 = *(int *)(unaff_r4 + 0x66c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar1 + 0x28) = 0;
  return;
}


