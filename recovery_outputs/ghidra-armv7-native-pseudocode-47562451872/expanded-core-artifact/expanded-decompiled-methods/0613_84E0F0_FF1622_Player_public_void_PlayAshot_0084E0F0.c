/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x84E0F0
 * Type: Player
 * IL2CPP signature: public void PlayAshot(ResourceID {NRRyd, bool wq[g~tk = True, float Ah^hMIX = 1, ResourceID YPSuWsy, bool JxflwfT = False, EAudioEngineType vdAqjUp = 0) { }
 * Ghidra function: FF1622_Player_public_void_PlayAshot_0084E0F0
 * Function entry: 0084e0f0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_PlayAshot_0084E0F0(void)

{
  float fVar1;
  float fVar2;
  float unaff_r4;
  int iVar3;
  float *unaff_r5;
  int unaff_r6;
  undefined4 uStack00000060;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000068;
  
  fVar2 = (float)func_0x00bce184();
  fVar1 = _UNK_0084e294;
  *unaff_r5 = fVar2;
  if (fVar1 - fVar2 < 6.0) {
    *unaff_r5 = unaff_r4;
  }
  iVar3 = *(int *)(unaff_r6 + 0x1d0);
  if (((*(byte *)(**(int **)(_UNK_0084e29c + 0x84e1d0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0084e29c + 0x84e1d0) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce058(&uStack00000060,0);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce394(iVar3,uStack00000060,in_stack_00000064,in_stack_00000068);
  return;
}


