/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8820C4
 * Type: Player
 * IL2CPP signature: public void OnEscortTimeChanged(ushort l]jgxbG, ushort TzzPYjI) { }
 * Ghidra function: FF1622_Player_public_void_OnEscortTimeChanged_008820C4
 * Function entry: 008820c4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_void_OnEscortTimeChanged_008820C4(undefined4 param_1)

{
  int *unaff_r4;
  int iVar1;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  
  func_0x00d59130(param_1,0);
  (**(code **)(*unaff_r4 + 0x3f8))();
  unaff_r4[0x171] = 0;
  unaff_r4[0x15d] = 0;
  unaff_r4[0x15e] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  unaff_r4[0x15f] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  unaff_r4[0x160] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  (**(code **)(*unaff_r4 + 0x780))();
  iVar1 = unaff_r4[0x3a];
  in_stack_0000000c = 0;
  uStack00000008 = 0;
  in_stack_00000010 = 0;
  func_0x00bce010(&uStack00000008,0,0xbdcccccd,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce9dc(iVar1,uStack00000008,in_stack_0000000c,in_stack_00000010);
  return;
}


