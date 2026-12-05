/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12992FC
 * Type: NetworkAIPawn
 * IL2CPP signature: public void Stop3DLoopSFX(GameObject dZv{i) { }
 * Ghidra function: FF1622_NetworkAIPawn_public_void_Stop3DLoopSFX_012992FC
 * Function entry: 012992fc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkAIPawn_public_void_Stop3DLoopSFX_012992FC(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  float fVar4;
  float unaff_s16;
  undefined4 uStack00000040;
  undefined1 uStack00000044;
  
  _uStack00000044 = *(undefined4 *)(unaff_r8 + 0xc);
  iVar1 = func_0x007add8c(**(undefined4 **)(param_1 + 0x1299308),&uStack00000044);
  if ((iVar1 != 0) && (iVar2 = func_0x007ae0cc(iVar1,*(undefined4 *)(*unaff_r7 + 0x20)), iVar2 == 0)
     ) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)unaff_r7[3] < 4) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar2 = _UNK_01299508;
  unaff_r7[7] = iVar1;
  uStack00000040 = *(undefined4 *)(unaff_r8 + 0x2c);
  iVar1 = func_0x007add8c(**(undefined4 **)(iVar2 + 0x1299378),&uStack00000040);
  if ((iVar1 != 0) && (iVar2 = func_0x007ae0cc(iVar1,*(undefined4 *)(*unaff_r7 + 0x20)), iVar2 == 0)
     ) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)unaff_r7[3] < 5) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  unaff_r7[8] = iVar1;
  if (unaff_r9 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  if (*(char *)(unaff_r4 + 0x88) == '\0') {
    fVar4 = *(float *)(unaff_r4 + 0x60) - unaff_s16;
    *(float *)(unaff_r4 + 0x60) = fVar4;
    if (0.0 < fVar4) {
      return;
    }
  }
  else {
    *(undefined4 *)(unaff_r4 + 0x60) = 0;
  }
  func_0x00ff1558();
  if (((*(byte *)(**(int **)(_UNK_0129950c + 0x1299448) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0129950c + 0x1299448) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01731450(0);
  uVar3 = *(undefined4 *)(*(int *)(**(int **)(_UNK_01299510 + 0x1299488) + 0x5c) + 0x2994);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0174501c(iVar1,uVar3,0x3f800000,0);
  return;
}


