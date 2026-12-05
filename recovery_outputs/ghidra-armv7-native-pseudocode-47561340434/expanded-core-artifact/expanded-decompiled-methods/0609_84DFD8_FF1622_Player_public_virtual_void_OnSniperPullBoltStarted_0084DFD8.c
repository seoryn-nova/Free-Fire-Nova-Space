/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x84DFD8
 * Type: Player
 * IL2CPP signature: public virtual void OnSniperPullBoltStarted(float ~BoGDTv) { }
 * Ghidra function: FF1622_Player_public_virtual_void_OnSniperPullBoltStarted_0084DFD8
 * Function entry: 0084dfd8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_virtual_void_OnSniperPullBoltStarted_0084DFD8(void)

{
  float fVar1;
  int iVar2;
  float *unaff_r5;
  int unaff_r6;
  undefined4 uStack00000060;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000068;
  
  func_0x00bce190();
  if (((*(byte *)(**(int **)(_UNK_0084e28c + 0x84dff0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0084e28c + 0x84dff0) + 0x70) == 0)) {
    func_0x00785150();
  }
  fVar1 = (float)func_0x00bce184();
  *unaff_r5 = fVar1;
  if (fVar1 < 6.0) {
    *unaff_r5 = 360.0;
  }
  iVar2 = *(int *)(unaff_r6 + 0x1d0);
  if (((*(byte *)(**(int **)(_UNK_0084e29c + 0x84e1d0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0084e29c + 0x84e1d0) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce058(&uStack00000060,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce394(iVar2,uStack00000060,in_stack_00000064,in_stack_00000068);
  return;
}


