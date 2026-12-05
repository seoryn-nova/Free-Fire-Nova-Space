/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x82CEE4
 * Type: Player
 * IL2CPP signature: protected void yqkykiX(aZ ulZdoC, uint IbUpEoU) { }
 * Ghidra function: FF1622_Player_protected_void_yqkykiX_0082CEE4
 * Function entry: 0082cee4
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_protected_void_yqkykiX_0082CEE4(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r7;
  
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0174501c();
  func_0x00822864();
  func_0x0082dbac();
  iVar1 = iRam0082d0b8;
  *(undefined4 *)(unaff_r4 + 0x3b4) = unaff_r7;
  if (((*(byte *)(**(int **)(iVar1 + 0x82cf4c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar1 + 0x82cf4c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011e16a8(0);
  if ((iVar1 == 1) && (iVar1 = func_0x00809b00(), iVar1 == 1)) {
    func_0x0082e11c();
  }
  func_0x0082e1bc();
  func_0x0082e448();
  iVar1 = *(int *)(unaff_r4 + 0x204);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00c6e8c8(iVar1,0);
  return;
}


