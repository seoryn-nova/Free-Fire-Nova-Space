/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x84A990
 * Type: Player
 * IL2CPP signature: public void PlayUsePacemakerHeartBeatAudio() { }
 * Ghidra function: FF1622_Player_public_void_PlayUsePacemakerHeartBeatAudio_0084A990
 * Function entry: 0084a990
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_PlayUsePacemakerHeartBeatAudio_0084A990(void)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  int unaff_r10;
  int unaff_r11;
  
  iVar1 = func_0x00bcdf38();
  if (iVar1 == 1) {
    iVar1 = *(int *)(unaff_r10 + 0x62c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar2 = func_0x00bcea84(iVar1,0);
    fVar3 = (float)func_0x00bce04c(unaff_r11 + -0x110,0);
    if (((*(byte *)(**(int **)(_UNK_0084ab3c + 0x84a9dc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084ab3c + 0x84a9dc) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar4 = func_0x00bce9c4(fVar3 * _UNK_0084ab40,0x3dcccccd,0x3f800000,0);
    uVar2 = func_0x00bce184(uVar2,uVar4,0x3e99999a,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bcea90(iVar1,uVar2,0);
  }
  return;
}


