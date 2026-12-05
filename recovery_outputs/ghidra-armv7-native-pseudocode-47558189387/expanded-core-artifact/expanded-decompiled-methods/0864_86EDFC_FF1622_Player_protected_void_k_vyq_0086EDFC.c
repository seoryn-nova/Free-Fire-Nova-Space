/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x86EDFC
 * Type: Player
 * IL2CPP signature: protected void k|}vyq() { }
 * Ghidra function: FF1622_Player_protected_void_k_vyq_0086EDFC
 * Function entry: 0086edfc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_void_k_vyq_0086EDFC(void)

{
  int *unaff_r4;
  int iVar1;
  undefined4 uStack00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  
  iVar1 = unaff_r4[0x19b];
  if (((*(byte *)(**(int **)(_UNK_0086eeb0 + 0x86ee0c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086eeb0 + 0x86ee0c) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfec(&uStack00000004,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar1 + 0x30) = uStack00000004;
  *(undefined4 *)(iVar1 + 0x34) = in_stack_00000008;
  *(undefined4 *)(iVar1 + 0x38) = in_stack_0000000c;
  (**(code **)(*unaff_r4 + 0x780))();
  (**(code **)(*unaff_r4 + 0x398))();
  func_0x008240e8();
  *(undefined1 *)(unaff_r4 + 0x3b) = 0;
  return;
}


