/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12993E8
 * Type: NetworkAIPawn
 * IL2CPP signature: public override uint GetAttackableID() { }
 * Ghidra function: FF1622_NetworkAIPawn_public_override_uint_GetAttackableID_012993E8
 * Function entry: 012993e8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkAIPawn_public_override_uint_GetAttackableID_012993E8(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  float fVar3;
  float unaff_s16;
  
  func_0x01f6eac0();
  if (*(char *)(unaff_r4 + 0x88) == '\0') {
    fVar3 = *(float *)(unaff_r4 + 0x60) - unaff_s16;
    *(float *)(unaff_r4 + 0x60) = fVar3;
    if (0.0 < fVar3) {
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
  uVar2 = *(undefined4 *)(*(int *)(**(int **)(_UNK_01299510 + 0x1299488) + 0x5c) + 0x2994);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0174501c(iVar1,uVar2,0x3f800000,0);
  return;
}


