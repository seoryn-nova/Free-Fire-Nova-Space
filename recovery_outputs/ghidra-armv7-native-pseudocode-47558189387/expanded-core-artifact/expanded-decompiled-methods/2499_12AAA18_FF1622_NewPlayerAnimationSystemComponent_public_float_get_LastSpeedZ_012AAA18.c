/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12AAA18
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public float get_LastSpeedZ() { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_float_get_LastSpeedZ_012AAA18
 * Function entry: 012aaa18
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NewPlayerAnimationSystemComponent_public_float_get_LastSpeedZ_012AAA18
               (int param_1,code param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  
  FF1622_NewPlayerAnimationSystemComponent_public_void_SetSpeed_012AAA20[param_1] = param_2;
  if (((*(byte *)(**(int **)(_UNK_012aab30 + 0x12aaa28) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_012aab30 + 0x12aaa28) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011e00d0(0,0);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(*(int *)(**(int **)(_UNK_012aab34 + 0x12aaa6c) + 0x5c) + 0x2e00);
    func_0x01f6d938(&uStack0000000c);
    func_0x012a31a0(in_stack_00000014,uVar2,uStack0000000c,in_stack_00000010);
  }
  func_0x012a5dd4();
  if (((*(byte *)(**(int **)(_UNK_012aab3c + 0x12aaad4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_012aab3c + 0x12aaad4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011dcbb0(0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00a09260(iVar1);
  return;
}


