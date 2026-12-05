/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A93F4
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public void PlayPreparationAnimation(bool VpPFSrR) { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_void_PlayPreparationAnimation_012A93F4
 * Function entry: 012a93f4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NewPlayerAnimationSystemComponent_public_void_PlayPreparationAnimation_012A93F4
               (int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (*(char *)(_UNK_012a9494 + 0x12a9404) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_012a9498 + 0x12a9418));
    *(undefined1 *)(_UNK_012a949c + 0x12a942c) = 1;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x48);
  uVar4 = *(undefined4 *)(param_1 + 0x4c);
  uVar1 = *(undefined4 *)(param_1 + 0x50);
  uVar2 = *(undefined4 *)(param_1 + 0x54);
  if (((*(byte *)(**(int **)(_UNK_012a94a0 + 0x12a943c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_012a94a0 + 0x12a943c) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x008a5ce4(uVar3,uVar4,uVar1,uVar2);
  return;
}


