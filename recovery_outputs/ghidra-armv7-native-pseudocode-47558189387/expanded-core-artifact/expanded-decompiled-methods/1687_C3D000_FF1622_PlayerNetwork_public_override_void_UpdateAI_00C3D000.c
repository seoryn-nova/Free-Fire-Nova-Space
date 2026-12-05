/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC3D000
 * Type: PlayerNetwork
 * IL2CPP signature: public override void UpdateAI(float }x[tOF, float OsUltaA) { }
 * Ghidra function: FF1622_PlayerNetwork_public_override_void_UpdateAI_00C3D000
 * Function entry: 00c3d000
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_public_override_void_UpdateAI_00C3D000(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int unaff_r10;
  float unaff_s16;
  undefined4 uStack00000000;
  
  func_0x0085b8ac();
  if ((*(float *)(unaff_r10 + 0xc) <= unaff_s16) &&
     (*(float *)(unaff_r10 + 0x1c) < *(float *)(unaff_r10 + 0xc))) {
    iVar5 = *(int *)(unaff_r10 + 0x10);
    if (iVar5 == 7) {
      iVar6 = *(int *)(unaff_r10 + 0x18);
      piVar1 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00c3d30c + 0xc3d138),1);
      uStack00000000._3_1_ = 0;
      iVar5 = func_0x007add8c(**(undefined4 **)(_UNK_00c3d310 + 0xc3d158),(int)&uStack00000000 + 3);
      if (piVar1 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      if ((iVar5 != 0) &&
         (iVar2 = func_0x007ae0cc(iVar5,*(undefined4 *)(*piVar1 + 0x20)), iVar2 == 0)) {
        uVar4 = func_0x007a0dd8();
        func_0x0079f670(uVar4,0,0);
      }
      if (piVar1[3] == 0) {
        uVar4 = func_0x007a068c();
        func_0x0079f670(uVar4,0,0);
      }
      piVar1[4] = iVar5;
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      iVar5 = 7;
    }
    else if (iVar5 == 3) {
      iVar6 = *(int *)(unaff_r10 + 0x18);
      piVar1 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00c3d314 + 0xc3d1f0),1);
      uStack00000000._3_1_ = 0;
      iVar5 = func_0x007add8c(**(undefined4 **)(_UNK_00c3d318 + 0xc3d210),(int)&uStack00000000 + 3);
      if (piVar1 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      if ((iVar5 != 0) &&
         (iVar2 = func_0x007ae0cc(iVar5,*(undefined4 *)(*piVar1 + 0x20)), iVar2 == 0)) {
        uVar4 = func_0x007a0dd8();
        func_0x0079f670(uVar4,0,0);
      }
      if (piVar1[3] == 0) {
        uVar4 = func_0x007a068c();
        func_0x0079f670(uVar4,0,0);
      }
      piVar1[4] = iVar5;
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      iVar5 = 3;
    }
    else if (iVar5 == 2) {
      iVar5 = *(int *)(unaff_r10 + 0x18);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      iVar5 = func_0x00820ac4(iVar5,0);
      if (iVar5 != 0) goto LAB_00c3d2d8;
      iVar5 = *(int *)(unaff_r10 + 0x10);
      iVar6 = *(int *)(unaff_r10 + 0x18);
      piVar1 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00c3d31c + 0xc3d084),1);
      uStack00000000._3_1_ = 0;
      iVar2 = func_0x007add8c(**(undefined4 **)(_UNK_00c3d320 + 0xc3d0a0),(int)&uStack00000000 + 3);
      if (piVar1 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      if ((iVar2 != 0) &&
         (iVar3 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar1 + 0x20)), iVar3 == 0)) {
        uVar4 = func_0x007a0dd8();
        func_0x0079f670(uVar4,0,0);
      }
      if (piVar1[3] == 0) {
        uVar4 = func_0x007a068c();
        func_0x0079f670(uVar4,0,0);
      }
      piVar1[4] = iVar2;
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
    }
    else {
      iVar6 = *(int *)(unaff_r10 + 0x18);
      piVar1 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00c3d324 + 0xc3d2ac),0);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
    }
    func_0x0085b8ac(iVar6,iVar5,piVar1,0);
  }
LAB_00c3d2d8:
  *(float *)(unaff_r10 + 0x1c) = unaff_s16;
  return;
}


