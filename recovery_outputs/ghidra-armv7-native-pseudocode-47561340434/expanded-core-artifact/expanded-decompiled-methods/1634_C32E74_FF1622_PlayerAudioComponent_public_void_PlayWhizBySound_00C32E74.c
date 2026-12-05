/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC32E74
 * Type: PlayerAudioComponent
 * IL2CPP signature: public void PlayWhizBySound(Vector3 s^QWk[V) { }
 * Ghidra function: FF1622_PlayerAudioComponent_public_void_PlayWhizBySound_00C32E74
 * Function entry: 00c32e74
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAudioComponent_public_void_PlayWhizBySound_00C32E74(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r5;
  
  func_0x0079f71c(0);
  iVar1 = func_0x00808b8c();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x012b72b8();
  iVar1 = *(int *)(unaff_r4 + 0xc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00808b8c(iVar1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  if (1.0 < *(float *)(iVar1 + 0xc0)) {
    if (((*(byte *)(**(int **)(_UNK_00c334a4 + 0xc32f14) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c334a4 + 0xc32f14) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011c1d94(0);
    piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00c334a8 + 0xc32f4c),1);
    if (piVar2 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((**(int **)(_UNK_00c334ac + 0xc32f70) != 0) &&
       (iVar3 = func_0x007ae0cc(**(int **)(_UNK_00c334ac + 0xc32f70),*(undefined4 *)(*piVar2 + 0x20)
                               ), iVar3 == 0)) {
      uVar4 = func_0x007a0dd8();
      func_0x0079f670(uVar4,0,0);
    }
    iVar3 = **(int **)(_UNK_00c334b0 + 0xc32fa8);
    if (piVar2[3] == 0) {
      uVar4 = func_0x007a068c();
      func_0x0079f670(uVar4,0,0);
    }
    piVar2[4] = iVar3;
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar1,0x49e,piVar2,0);
  }
  return;
}


