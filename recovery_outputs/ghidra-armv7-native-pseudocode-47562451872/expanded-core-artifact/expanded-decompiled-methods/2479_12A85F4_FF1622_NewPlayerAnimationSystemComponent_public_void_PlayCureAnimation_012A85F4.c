/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A85F4
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public void PlayCureAnimation(bool VpPFSrR) { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_void_PlayCureAnimation_012A85F4
 * Function entry: 012a85f4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NewPlayerAnimationSystemComponent_public_void_PlayCureAnimation_012A85F4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 unaff_r5;
  int unaff_r7;
  int unaff_r11;
  undefined4 unaff_s16;
  undefined2 in_stack_00000034;
  
  uRam0000001c = *(undefined4 *)(unaff_r11 + 0x1c);
  func_0x0079f71c(0);
  iVar1 = _UNK_012a88c0;
  *(undefined1 *)(unaff_r7 + 0x20) = unaff_r5;
  if (((*(byte *)(**(int **)(iVar1 + 0x12a8618) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar1 + 0x12a8618) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011dc3e4(0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x01e7fd4c(iVar1,0);
  *(undefined4 *)(unaff_r7 + 0x24) = uVar2;
  iVar1 = *(int *)(unaff_r11 + 0x38);
  *(undefined4 *)(unaff_r7 + 0x28) = unaff_s16;
  if (iVar1 != 0) {
    *(int *)(unaff_r7 + 0x2c) = iVar1;
  }
  iVar1 = _UNK_012a88c4;
  *(undefined2 *)(unaff_r7 + 0x10) = in_stack_00000034;
  if (((*(byte *)(**(int **)(iVar1 + 0x12a8684) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar1 + 0x12a8684) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x011df0ac(0x107);
  return;
}


