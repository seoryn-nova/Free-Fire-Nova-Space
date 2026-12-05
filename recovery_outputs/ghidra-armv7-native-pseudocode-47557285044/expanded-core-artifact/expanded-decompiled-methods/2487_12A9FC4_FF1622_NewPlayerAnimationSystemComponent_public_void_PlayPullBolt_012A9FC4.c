/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A9FC4
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public void PlayPullBolt(float SrVJrlr = 1) { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_void_PlayPullBolt_012A9FC4
 * Function entry: 012a9fc4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NewPlayerAnimationSystemComponent_public_void_PlayPullBolt_012A9FC4(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *unaff_r4;
  int unaff_r6;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  iVar2 = _UNK_012aa13c;
  unaff_r4[5] = unaff_r6;
  if ((**(int **)(iVar2 + 0x12a9fe8) != 0) &&
     (iVar2 = func_0x007ae0cc(**(int **)(iVar2 + 0x12a9fe8),*(undefined4 *)(*unaff_r4 + 0x20)),
     iVar2 == 0)) {
    uVar1 = func_0x007a0dd8();
    func_0x0079f670(uVar1,0,0);
  }
  iVar2 = **(int **)(_UNK_012aa140 + 0x12aa024);
  if ((uint)unaff_r4[3] < 3) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  iVar3 = _UNK_012aa144;
  unaff_r4[6] = iVar2;
  iVar2 = func_0x007add8c(**(undefined4 **)(iVar3 + 0x12aa054));
  if ((iVar2 != 0) && (iVar3 = func_0x007ae0cc(iVar2,*(undefined4 *)(*unaff_r4 + 0x20)), iVar3 == 0)
     ) {
    uVar1 = func_0x007a0dd8();
    func_0x0079f670(uVar1,0,0);
  }
  if ((uint)unaff_r4[3] < 4) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  iVar3 = _UNK_012aa148;
  unaff_r4[7] = iVar2;
  if (((*(byte *)(**(int **)(iVar3 + 0x12aa0b8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar3 + 0x12aa0b8) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x027b2fe0();
  if (((*(byte *)(**(int **)(_UNK_012aa14c + 0x12aa0f0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_012aa14c + 0x12aa0f0) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x0280c600(uVar1,0);
  return;
}


