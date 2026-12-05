/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC33280
 * Type: PlayerAudioComponent
 * IL2CPP signature: public void PlayHitSound(ytMNhlw.Utan}] tbbEn~V, TNugLVg vxzthg, q{DSYX qbNWffM) { }
 * Ghidra function: FF1622_PlayerAudioComponent_public_void_PlayHitSound_00C33280
 * Function entry: 00c33280
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAudioComponent_public_void_PlayHitSound_00C33280(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  bool in_ZR;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00808b8c();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  if (1.0 < *(float *)(iVar1 + 0xc0)) {
    if (((*(byte *)(**(int **)(_UNK_00c334c0 + 0xc332cc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c334c0 + 0xc332cc) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011c1d94(0);
    piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00c334c4 + 0xc33304),1);
    if (piVar2 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((**(int **)(_UNK_00c334c8 + 0xc33328) != 0) &&
       (iVar3 = func_0x007ae0cc(**(int **)(_UNK_00c334c8 + 0xc33328),*(undefined4 *)(*piVar2 + 0x20)
                               ), iVar3 == 0)) {
      uVar4 = func_0x007a0dd8();
      func_0x0079f670(uVar4,0,0);
    }
    iVar3 = **(int **)(&UNK_00c33360 + _UNK_00c334cc);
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


